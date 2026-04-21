/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::JCurve::init
 * Entry: 00609138
 * Naming: semantic
 */


/* dice::bf::ai::JCurve::init() */

void dice::bf::ai::JCurve::init(void)

{
  curveValues = operator_new__(0x194);
  *curveValues = 0.0;
  curveValues[1] = 1e-12;
  curveValues[2] = 6.4e-11;
  curveValues[3] = 7.29e-10;
  curveValues[4] = 4.096e-09;
  curveValues[5] = 1.5625e-08;
  curveValues[6] = 4.6656e-08;
  curveValues[7] = 1.17649e-07;
  curveValues[8] = 2.62144e-07;
  curveValues[9] = 5.31441e-07;
  curveValues[10] = 1e-06;
  curveValues[0xb] = 1.77156e-06;
  curveValues[0xc] = 2.98598e-06;
  curveValues[0xd] = 4.82681e-06;
  curveValues[0xe] = 7.52954e-06;
  curveValues[0xf] = 1.13906e-05;
  curveValues[0x10] = 1.67772e-05;
  curveValues[0x11] = 2.41376e-05;
  curveValues[0x12] = 3.40122e-05;
  curveValues[0x13] = 4.70459e-05;
  curveValues[0x14] = 6.4e-05;
  curveValues[0x15] = 8.57661e-05;
  curveValues[0x16] = 0.00011338;
  curveValues[0x17] = 0.000148036;
  curveValues[0x18] = 0.000191103;
  curveValues[0x19] = 0.000244141;
  curveValues[0x1a] = 0.000308916;
  curveValues[0x1b] = 0.00038742;
  curveValues[0x1c] = 0.00048189;
  curveValues[0x1d] = 0.000594823;
  curveValues[0x1e] = 0.000729;
  curveValues[0x1f] = 0.000887504;
  curveValues[0x20] = 0.00107374;
  curveValues[0x21] = 0.00129147;
  curveValues[0x22] = 0.0015448;
  curveValues[0x23] = 0.00183827;
  curveValues[0x24] = 0.00217678;
  curveValues[0x25] = 0.00256573;
  curveValues[0x26] = 0.00301094;
  curveValues[0x27] = 0.00351874;
  curveValues[0x28] = 0.004096;
  curveValues[0x29] = 0.0047501;
  curveValues[0x2a] = 0.00548903;
  curveValues[0x2b] = 0.00632136;
  curveValues[0x2c] = 0.00725631;
  curveValues[0x2d] = 0.00830377;
  curveValues[0x2e] = 0.0094743;
  curveValues[0x2f] = 0.0107792;
  curveValues[0x30] = 0.0122306;
  curveValues[0x31] = 0.0138413;
  curveValues[0x32] = 0.015625;
  curveValues[0x33] = 0.0175963;
  curveValues[0x34] = 0.0197706;
  curveValues[0x35] = 0.0221644;
  curveValues[0x36] = 0.0247949;
  curveValues[0x37] = 0.0276806;
  curveValues[0x38] = 0.030841;
  curveValues[0x39] = 0.0342964;
  curveValues[0x3a] = 0.0380687;
  curveValues[0x3b] = 0.0421805;
  curveValues[0x3c] = 0.046656;
  curveValues[0x3d] = 0.0515204;
  curveValues[0x3e] = 0.0568002;
  curveValues[0x3f] = 0.0625235;
  curveValues[0x40] = 0.0687195;
  curveValues[0x41] = 0.0754189;
  curveValues[0x42] = 0.082654;
  curveValues[0x43] = 0.0904584;
  curveValues[0x44] = 0.0988675;
  curveValues[0x45] = 0.107918;
  curveValues[0x46] = 0.117649;
  curveValues[0x47] = 0.1281;
  curveValues[0x48] = 0.139314;
  curveValues[0x49] = 0.151334;
  curveValues[0x4a] = 0.164206;
  curveValues[0x4b] = 0.177979;
  curveValues[0x4c] = 0.1927;
  curveValues[0x4d] = 0.208422;
  curveValues[0x4e] = 0.2252;
  curveValues[0x4f] = 0.243087;
  curveValues[0x50] = 0.262144;
  curveValues[0x51] = 0.28243;
  curveValues[0x52] = 0.304007;
  curveValues[0x53] = 0.32694;
  curveValues[0x54] = 0.351298;
  curveValues[0x55] = 0.37715;
  curveValues[0x56] = 0.404567;
  curveValues[0x57] = 0.433626;
  curveValues[0x58] = 0.464404;
  curveValues[0x59] = 0.496981;
  curveValues[0x5a] = 0.531441;
  curveValues[0x5b] = 0.567869;
  curveValues[0x5c] = 0.606355;
  curveValues[0x5d] = 0.64699;
  curveValues[0x5e] = 0.68987;
  curveValues[0x5f] = 0.735092;
  curveValues[0x60] = 0.782758;
  curveValues[0x61] = 0.832972;
  curveValues[0x62] = 0.885842;
  curveValues[99] = 0.94148;
  curveValues[100] = 1.0;
  return;
}


