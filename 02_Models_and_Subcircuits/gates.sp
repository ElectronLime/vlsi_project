* 4-bit hybrid Kogge-Stone CLA gate library.
* W/L is physical in the MOS cards. U and TG sizes are lambda counts.
* Junction approximation: AS=AD=5*lambda*W, PS=PD=10*lambda+2*W.
* Each CLA gate family uses one default width set.
* The inv primitive is also used inside the DFF and as an external test load.

.param LAMBDA=0.09u Lmin={2*LAMBDA}
.param FF_SCALE=1

.subckt inv a y vdd vss params: WN=6*LAMBDA WP=12*LAMBDA
Mn y a vss vss CMOSN W={WN} L={Lmin}
+ AS={5*(WN)*LAMBDA} PS={10*LAMBDA+2*(WN)}
+ AD={5*(WN)*LAMBDA} PD={10*LAMBDA+2*(WN)}
Mp y a vdd vdd CMOSP W={WP} L={Lmin}
+ AS={5*(WP)*LAMBDA} PS={10*LAMBDA+2*(WP)}
+ AD={5*(WP)*LAMBDA} PD={10*LAMBDA+2*(WP)}
.ends inv

.subckt ks_inv a y vdd vss params: U=4
M0 y a vss vss CMOSN W={U*LAMBDA} L={Lmin}
+ AD={5*(U*LAMBDA)*LAMBDA} PD={10*LAMBDA+2*(U*LAMBDA)}
+ AS={5*(U*LAMBDA)*LAMBDA} PS={10*LAMBDA+2*(U*LAMBDA)}
M1 y a vdd vdd CMOSP W={2*U*LAMBDA} L={Lmin}
+ AD={5*(2*U*LAMBDA)*LAMBDA} PD={10*LAMBDA+2*(2*U*LAMBDA)}
+ AS={5*(2*U*LAMBDA)*LAMBDA} PS={10*LAMBDA+2*(2*U*LAMBDA)}
.ends ks_inv

.subckt ks_nand a b y vdd vss params: U=5.5
M0 y a n vss CMOSN W={2*U*LAMBDA} L={Lmin}
+ AD={5*(2*U*LAMBDA)*LAMBDA} PD={10*LAMBDA+2*(2*U*LAMBDA)}
+ AS={5*(2*U*LAMBDA)*LAMBDA} PS={10*LAMBDA+2*(2*U*LAMBDA)}
M1 n b vss vss CMOSN W={2*U*LAMBDA} L={Lmin}
+ AD={5*(2*U*LAMBDA)*LAMBDA} PD={10*LAMBDA+2*(2*U*LAMBDA)}
+ AS={5*(2*U*LAMBDA)*LAMBDA} PS={10*LAMBDA+2*(2*U*LAMBDA)}
M2 y a vdd vdd CMOSP W={2*U*LAMBDA} L={Lmin}
+ AD={5*(2*U*LAMBDA)*LAMBDA} PD={10*LAMBDA+2*(2*U*LAMBDA)}
+ AS={5*(2*U*LAMBDA)*LAMBDA} PS={10*LAMBDA+2*(2*U*LAMBDA)}
M3 y b vdd vdd CMOSP W={2*U*LAMBDA} L={Lmin}
+ AD={5*(2*U*LAMBDA)*LAMBDA} PD={10*LAMBDA+2*(2*U*LAMBDA)}
+ AS={5*(2*U*LAMBDA)*LAMBDA} PS={10*LAMBDA+2*(2*U*LAMBDA)}
.ends ks_nand

.subckt ks_nor a b y vdd vss params: U=5.5
M0 y a vss vss CMOSN W={U*LAMBDA} L={Lmin}
+ AD={5*(U*LAMBDA)*LAMBDA} PD={10*LAMBDA+2*(U*LAMBDA)}
+ AS={5*(U*LAMBDA)*LAMBDA} PS={10*LAMBDA+2*(U*LAMBDA)}
M1 y b vss vss CMOSN W={U*LAMBDA} L={Lmin}
+ AD={5*(U*LAMBDA)*LAMBDA} PD={10*LAMBDA+2*(U*LAMBDA)}
+ AS={5*(U*LAMBDA)*LAMBDA} PS={10*LAMBDA+2*(U*LAMBDA)}
M2 y a p vdd CMOSP W={4*U*LAMBDA} L={Lmin}
+ AD={5*(4*U*LAMBDA)*LAMBDA} PD={10*LAMBDA+2*(4*U*LAMBDA)}
+ AS={5*(4*U*LAMBDA)*LAMBDA} PS={10*LAMBDA+2*(4*U*LAMBDA)}
M3 p b vdd vdd CMOSP W={4*U*LAMBDA} L={Lmin}
+ AD={5*(4*U*LAMBDA)*LAMBDA} PD={10*LAMBDA+2*(4*U*LAMBDA)}
+ AS={5*(4*U*LAMBDA)*LAMBDA} PS={10*LAMBDA+2*(4*U*LAMBDA)}
.ends ks_nor

.subckt ks_aoi ph gl gh y vdd vss params: U=4.5
M0 y ph n vss CMOSN W={2*U*LAMBDA} L={Lmin}
+ AD={5*(2*U*LAMBDA)*LAMBDA} PD={10*LAMBDA+2*(2*U*LAMBDA)}
+ AS={5*(2*U*LAMBDA)*LAMBDA} PS={10*LAMBDA+2*(2*U*LAMBDA)}
M1 n gl vss vss CMOSN W={2*U*LAMBDA} L={Lmin}
+ AD={5*(2*U*LAMBDA)*LAMBDA} PD={10*LAMBDA+2*(2*U*LAMBDA)}
+ AS={5*(2*U*LAMBDA)*LAMBDA} PS={10*LAMBDA+2*(2*U*LAMBDA)}
M2 y gh vss vss CMOSN W={U*LAMBDA} L={Lmin}
+ AD={5*(U*LAMBDA)*LAMBDA} PD={10*LAMBDA+2*(U*LAMBDA)}
+ AS={5*(U*LAMBDA)*LAMBDA} PS={10*LAMBDA+2*(U*LAMBDA)}
M3 y gh p vdd CMOSP W={4*U*LAMBDA} L={Lmin}
+ AD={5*(4*U*LAMBDA)*LAMBDA} PD={10*LAMBDA+2*(4*U*LAMBDA)}
+ AS={5*(4*U*LAMBDA)*LAMBDA} PS={10*LAMBDA+2*(4*U*LAMBDA)}
M4 p ph vdd vdd CMOSP W={4*U*LAMBDA} L={Lmin}
+ AD={5*(4*U*LAMBDA)*LAMBDA} PD={10*LAMBDA+2*(4*U*LAMBDA)}
+ AS={5*(4*U*LAMBDA)*LAMBDA} PS={10*LAMBDA+2*(4*U*LAMBDA)}
M5 p gl vdd vdd CMOSP W={4*U*LAMBDA} L={Lmin}
+ AD={5*(4*U*LAMBDA)*LAMBDA} PD={10*LAMBDA+2*(4*U*LAMBDA)}
+ AS={5*(4*U*LAMBDA)*LAMBDA} PS={10*LAMBDA+2*(4*U*LAMBDA)}
.ends ks_aoi

.subckt ks_oai ph gl gh y vdd vss params: U=4.5
M0 y gh n vss CMOSN W={2*U*LAMBDA} L={Lmin}
+ AD={5*(2*U*LAMBDA)*LAMBDA} PD={10*LAMBDA+2*(2*U*LAMBDA)}
+ AS={5*(2*U*LAMBDA)*LAMBDA} PS={10*LAMBDA+2*(2*U*LAMBDA)}
M1 n ph vss vss CMOSN W={2*U*LAMBDA} L={Lmin}
+ AD={5*(2*U*LAMBDA)*LAMBDA} PD={10*LAMBDA+2*(2*U*LAMBDA)}
+ AS={5*(2*U*LAMBDA)*LAMBDA} PS={10*LAMBDA+2*(2*U*LAMBDA)}
M2 n gl vss vss CMOSN W={2*U*LAMBDA} L={Lmin}
+ AD={5*(2*U*LAMBDA)*LAMBDA} PD={10*LAMBDA+2*(2*U*LAMBDA)}
+ AS={5*(2*U*LAMBDA)*LAMBDA} PS={10*LAMBDA+2*(2*U*LAMBDA)}
M3 y ph p vdd CMOSP W={4*U*LAMBDA} L={Lmin}
+ AD={5*(4*U*LAMBDA)*LAMBDA} PD={10*LAMBDA+2*(4*U*LAMBDA)}
+ AS={5*(4*U*LAMBDA)*LAMBDA} PS={10*LAMBDA+2*(4*U*LAMBDA)}
M4 p gl vdd vdd CMOSP W={4*U*LAMBDA} L={Lmin}
+ AD={5*(4*U*LAMBDA)*LAMBDA} PD={10*LAMBDA+2*(4*U*LAMBDA)}
+ AS={5*(4*U*LAMBDA)*LAMBDA} PS={10*LAMBDA+2*(4*U*LAMBDA)}
M5 y gh vdd vdd CMOSP W={2*U*LAMBDA} L={Lmin}
+ AD={5*(2*U*LAMBDA)*LAMBDA} PD={10*LAMBDA+2*(2*U*LAMBDA)}
+ AS={5*(2*U*LAMBDA)*LAMBDA} PS={10*LAMBDA+2*(2*U*LAMBDA)}
.ends ks_oai

.subckt ks_seed a b c y vdd vss params: U=9
M0 y a n0 vss CMOSN W={2*U*LAMBDA} L={Lmin}
+ AD={5*(2*U*LAMBDA)*LAMBDA} PD={10*LAMBDA+2*(2*U*LAMBDA)}
+ AS={5*(2*U*LAMBDA)*LAMBDA} PS={10*LAMBDA+2*(2*U*LAMBDA)}
M1 n0 b vss vss CMOSN W={2*U*LAMBDA} L={Lmin}
+ AD={5*(2*U*LAMBDA)*LAMBDA} PD={10*LAMBDA+2*(2*U*LAMBDA)}
+ AS={5*(2*U*LAMBDA)*LAMBDA} PS={10*LAMBDA+2*(2*U*LAMBDA)}
M2 y c n1 vss CMOSN W={2*U*LAMBDA} L={Lmin}
+ AD={5*(2*U*LAMBDA)*LAMBDA} PD={10*LAMBDA+2*(2*U*LAMBDA)}
+ AS={5*(2*U*LAMBDA)*LAMBDA} PS={10*LAMBDA+2*(2*U*LAMBDA)}
M3 n1 a vss vss CMOSN W={2*U*LAMBDA} L={Lmin}
+ AD={5*(2*U*LAMBDA)*LAMBDA} PD={10*LAMBDA+2*(2*U*LAMBDA)}
+ AS={5*(2*U*LAMBDA)*LAMBDA} PS={10*LAMBDA+2*(2*U*LAMBDA)}
M4 n1 b vss vss CMOSN W={2*U*LAMBDA} L={Lmin}
+ AD={5*(2*U*LAMBDA)*LAMBDA} PD={10*LAMBDA+2*(2*U*LAMBDA)}
+ AS={5*(2*U*LAMBDA)*LAMBDA} PS={10*LAMBDA+2*(2*U*LAMBDA)}
M5 vdd a p0 vdd CMOSP W={5*U*LAMBDA} L={Lmin}
+ AD={5*(5*U*LAMBDA)*LAMBDA} PD={10*LAMBDA+2*(5*U*LAMBDA)}
+ AS={5*(5*U*LAMBDA)*LAMBDA} PS={10*LAMBDA+2*(5*U*LAMBDA)}
M6 vdd b p0 vdd CMOSP W={5*U*LAMBDA} L={Lmin}
+ AD={5*(5*U*LAMBDA)*LAMBDA} PD={10*LAMBDA+2*(5*U*LAMBDA)}
+ AS={5*(5*U*LAMBDA)*LAMBDA} PS={10*LAMBDA+2*(5*U*LAMBDA)}
M7 p0 c y vdd CMOSP W={4*U*LAMBDA} L={Lmin}
+ AD={5*(4*U*LAMBDA)*LAMBDA} PD={10*LAMBDA+2*(4*U*LAMBDA)}
+ AS={5*(4*U*LAMBDA)*LAMBDA} PS={10*LAMBDA+2*(4*U*LAMBDA)}
M8 p0 a p1 vdd CMOSP W={6*U*LAMBDA} L={Lmin}
+ AD={5*(6*U*LAMBDA)*LAMBDA} PD={10*LAMBDA+2*(6*U*LAMBDA)}
+ AS={5*(6*U*LAMBDA)*LAMBDA} PS={10*LAMBDA+2*(6*U*LAMBDA)}
M9 p1 b y vdd CMOSP W={6*U*LAMBDA} L={Lmin}
+ AD={5*(6*U*LAMBDA)*LAMBDA} PD={10*LAMBDA+2*(6*U*LAMBDA)}
+ AS={5*(6*U*LAMBDA)*LAMBDA} PS={10*LAMBDA+2*(6*U*LAMBDA)}
.ends ks_seed

.subckt ks_oai31 a b c d y vdd vss params: U=4.5
M0 y d n vss CMOSN W={2*U*LAMBDA} L={Lmin}
+ AD={5*(2*U*LAMBDA)*LAMBDA} PD={10*LAMBDA+2*(2*U*LAMBDA)}
+ AS={5*(2*U*LAMBDA)*LAMBDA} PS={10*LAMBDA+2*(2*U*LAMBDA)}
M1 n a vss vss CMOSN W={2*U*LAMBDA} L={Lmin}
+ AD={5*(2*U*LAMBDA)*LAMBDA} PD={10*LAMBDA+2*(2*U*LAMBDA)}
+ AS={5*(2*U*LAMBDA)*LAMBDA} PS={10*LAMBDA+2*(2*U*LAMBDA)}
M2 n b vss vss CMOSN W={2*U*LAMBDA} L={Lmin}
+ AD={5*(2*U*LAMBDA)*LAMBDA} PD={10*LAMBDA+2*(2*U*LAMBDA)}
+ AS={5*(2*U*LAMBDA)*LAMBDA} PS={10*LAMBDA+2*(2*U*LAMBDA)}
M3 n c vss vss CMOSN W={2*U*LAMBDA} L={Lmin}
+ AD={5*(2*U*LAMBDA)*LAMBDA} PD={10*LAMBDA+2*(2*U*LAMBDA)}
+ AS={5*(2*U*LAMBDA)*LAMBDA} PS={10*LAMBDA+2*(2*U*LAMBDA)}
M4 y d vdd vdd CMOSP W={2*U*LAMBDA} L={Lmin}
+ AD={5*(2*U*LAMBDA)*LAMBDA} PD={10*LAMBDA+2*(2*U*LAMBDA)}
+ AS={5*(2*U*LAMBDA)*LAMBDA} PS={10*LAMBDA+2*(2*U*LAMBDA)}
M5 y c p0 vdd CMOSP W={6*U*LAMBDA} L={Lmin}
+ AD={5*(6*U*LAMBDA)*LAMBDA} PD={10*LAMBDA+2*(6*U*LAMBDA)}
+ AS={5*(6*U*LAMBDA)*LAMBDA} PS={10*LAMBDA+2*(6*U*LAMBDA)}
M6 p0 a p1 vdd CMOSP W={6*U*LAMBDA} L={Lmin}
+ AD={5*(6*U*LAMBDA)*LAMBDA} PD={10*LAMBDA+2*(6*U*LAMBDA)}
+ AS={5*(6*U*LAMBDA)*LAMBDA} PS={10*LAMBDA+2*(6*U*LAMBDA)}
M7 p1 b vdd vdd CMOSP W={6*U*LAMBDA} L={Lmin}
+ AD={5*(6*U*LAMBDA)*LAMBDA} PD={10*LAMBDA+2*(6*U*LAMBDA)}
+ AS={5*(6*U*LAMBDA)*LAMBDA} PS={10*LAMBDA+2*(6*U*LAMBDA)}
.ends ks_oai31

.subckt tx_switch x y ct cf vdd vss params: WN=6 WP=12
Mn y ct x vss CMOSN W={WN*LAMBDA} L={Lmin}
+ AD={5*(WN*LAMBDA)*LAMBDA} PD={10*LAMBDA+2*(WN*LAMBDA)}
+ AS={5*(WN*LAMBDA)*LAMBDA} PS={10*LAMBDA+2*(WN*LAMBDA)}
Mp y cf x vdd CMOSP W={WP*LAMBDA} L={Lmin}
+ AD={5*(WP*LAMBDA)*LAMBDA} PD={10*LAMBDA+2*(WP*LAMBDA)}
+ AS={5*(WP*LAMBDA)*LAMBDA} PS={10*LAMBDA+2*(WP*LAMBDA)}
.ends tx_switch

.subckt tx_xor a b y vdd vss params: W=5 C=3 D=6 O=7
Xab a ab vdd vss ks_inv U={C}
Xbb b bb vdd vss ks_inv U={D}
Xlo bb n ab a vdd vss tx_switch WN={W} WP={2*W}
Xhi b n a ab vdd vss tx_switch WN={W} WP={2*W}
Xout n y vdd vss ks_inv U={O}
.ends tx_xor

.subckt tx_xnor a b y vdd vss params: W=5 C=3 D=4 O=5
Xab a ab vdd vss ks_inv U={C}
Xbb b bb vdd vss ks_inv U={D}
Xlo b n ab a vdd vss tx_switch WN={W} WP={2*W}
Xhi bb n a ab vdd vss tx_switch WN={W} WP={2*W}
Xout n y vdd vss ks_inv U={O}
.ends tx_xnor
