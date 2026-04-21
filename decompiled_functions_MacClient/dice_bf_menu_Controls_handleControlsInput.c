/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::handleControlsInput
 * Entry: 0047aa0c
 * Naming: semantic
 */


/* dice::bf::menu::Controls::handleControlsInput() */

void dice::bf::menu::Controls::handleControlsInput(void)

{
  float fVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  Controls *this;
  int *piVar5;
  char cVar8;
  int *piVar6;
  int iVar7;
  Controls CVar9;
  undefined8 uVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined4 local_1870;
  undefined4 local_186c;
  undefined4 local_1840;
  undefined4 local_183c;
  undefined4 local_1814;
  undefined4 local_1810;
  undefined4 local_17fc;
  undefined4 local_17f8;
  wstring awStack_16c4 [12];
  string asStack_16b8 [12];
  string asStack_16ac [12];
  wstring awStack_16a0 [12];
  string asStack_1694 [12];
  string asStack_1688 [12];
  wstring awStack_167c [12];
  string asStack_1670 [12];
  string asStack_1664 [12];
  wstring awStack_1658 [12];
  string asStack_164c [12];
  string asStack_1640 [12];
  wstring awStack_1634 [12];
  string asStack_1628 [12];
  string asStack_161c [12];
  wstring awStack_1610 [12];
  string asStack_1604 [12];
  string asStack_15f8 [12];
  wstring awStack_15ec [12];
  string asStack_15e0 [12];
  string asStack_15d4 [12];
  wstring awStack_15c8 [12];
  string asStack_15bc [12];
  string asStack_15b0 [12];
  wstring awStack_15a4 [12];
  string asStack_1598 [12];
  string asStack_158c [12];
  wstring awStack_1580 [12];
  string asStack_1574 [12];
  string asStack_1568 [12];
  wstring awStack_155c [12];
  string asStack_1550 [12];
  string asStack_1544 [12];
  wstring awStack_1538 [12];
  string asStack_152c [12];
  string asStack_1520 [12];
  wstring awStack_1514 [12];
  string asStack_1508 [12];
  string asStack_14fc [12];
  wstring awStack_14f0 [12];
  string asStack_14e4 [12];
  string asStack_14d8 [12];
  wstring awStack_14cc [12];
  string asStack_14c0 [12];
  string asStack_14b4 [12];
  wstring awStack_14a8 [12];
  string asStack_149c [12];
  string asStack_1490 [12];
  wstring awStack_1484 [12];
  string asStack_1478 [12];
  string asStack_146c [12];
  wstring awStack_1460 [12];
  string asStack_1454 [12];
  string asStack_1448 [12];
  wstring awStack_143c [12];
  string asStack_1430 [12];
  string asStack_1424 [12];
  wstring awStack_1418 [12];
  string asStack_140c [12];
  string asStack_1400 [12];
  wstring awStack_13f4 [12];
  string asStack_13e8 [12];
  string asStack_13dc [12];
  wstring awStack_13d0 [12];
  string asStack_13c4 [12];
  string asStack_13b8 [12];
  wstring awStack_13ac [12];
  string asStack_13a0 [12];
  string asStack_1394 [12];
  wstring awStack_1388 [12];
  string asStack_137c [12];
  string asStack_1370 [12];
  wstring awStack_1364 [12];
  string asStack_1358 [12];
  string asStack_134c [12];
  wstring awStack_1340 [12];
  string asStack_1334 [12];
  string asStack_1328 [12];
  wstring awStack_131c [12];
  string asStack_1310 [12];
  string asStack_1304 [12];
  wstring awStack_12f8 [12];
  string asStack_12ec [12];
  string asStack_12e0 [12];
  wstring awStack_12d4 [12];
  string asStack_12c8 [12];
  string asStack_12bc [12];
  wstring awStack_12b0 [12];
  string asStack_12a4 [12];
  string asStack_1298 [12];
  wstring awStack_128c [12];
  string asStack_1280 [12];
  string asStack_1274 [12];
  wstring awStack_1268 [12];
  string asStack_125c [12];
  string asStack_1250 [12];
  wstring awStack_1244 [12];
  string asStack_1238 [12];
  string asStack_122c [12];
  wstring awStack_1220 [12];
  string asStack_1214 [12];
  string asStack_1208 [12];
  wstring awStack_11fc [12];
  string asStack_11f0 [12];
  string asStack_11e4 [12];
  wstring awStack_11d8 [12];
  string asStack_11cc [12];
  string asStack_11c0 [12];
  wstring awStack_11b4 [12];
  string asStack_11a8 [12];
  string asStack_119c [12];
  wstring awStack_1190 [12];
  string asStack_1184 [12];
  string asStack_1178 [12];
  wstring awStack_116c [12];
  string asStack_1160 [12];
  string asStack_1154 [12];
  wstring awStack_1148 [12];
  string asStack_113c [12];
  string asStack_1130 [12];
  wstring awStack_1124 [12];
  string asStack_1118 [12];
  string asStack_110c [12];
  wstring awStack_1100 [12];
  string asStack_10f4 [12];
  string asStack_10e8 [12];
  wstring awStack_10dc [12];
  string asStack_10d0 [12];
  string asStack_10c4 [12];
  wstring awStack_10b8 [12];
  string asStack_10ac [12];
  string asStack_10a0 [12];
  wstring awStack_1094 [12];
  string asStack_1088 [12];
  string asStack_107c [12];
  wstring awStack_1070 [12];
  string asStack_1064 [12];
  string asStack_1058 [12];
  wstring awStack_104c [12];
  string asStack_1040 [12];
  string asStack_1034 [12];
  wstring awStack_1028 [12];
  string asStack_101c [12];
  string asStack_1010 [12];
  wstring awStack_1004 [12];
  string asStack_ff8 [12];
  string asStack_fec [12];
  wstring awStack_fe0 [12];
  string asStack_fd4 [12];
  string asStack_fc8 [12];
  wstring awStack_fbc [12];
  string asStack_fb0 [12];
  string asStack_fa4 [12];
  wstring awStack_f98 [12];
  string asStack_f8c [12];
  string asStack_f80 [12];
  wstring awStack_f74 [12];
  string asStack_f68 [12];
  string asStack_f5c [12];
  wstring awStack_f50 [12];
  string asStack_f44 [12];
  string asStack_f38 [12];
  wstring awStack_f2c [12];
  string asStack_f20 [12];
  string asStack_f14 [12];
  wstring awStack_f08 [12];
  string asStack_efc [12];
  string asStack_ef0 [12];
  wstring awStack_ee4 [12];
  string asStack_ed8 [12];
  string asStack_ecc [12];
  wstring awStack_ec0 [12];
  string asStack_eb4 [12];
  string asStack_ea8 [12];
  wstring awStack_e9c [12];
  string asStack_e90 [12];
  string asStack_e84 [12];
  wstring awStack_e78 [12];
  string asStack_e6c [12];
  string asStack_e60 [12];
  wstring awStack_e54 [12];
  string asStack_e48 [12];
  string asStack_e3c [12];
  wstring awStack_e30 [12];
  string asStack_e24 [12];
  string asStack_e18 [12];
  wstring awStack_e0c [12];
  string asStack_e00 [12];
  string asStack_df4 [12];
  wstring awStack_de8 [12];
  string asStack_ddc [12];
  string asStack_dd0 [12];
  wstring awStack_dc4 [12];
  string asStack_db8 [12];
  string asStack_dac [12];
  wstring awStack_da0 [12];
  string asStack_d94 [12];
  string asStack_d88 [12];
  wstring awStack_d7c [12];
  string asStack_d70 [12];
  string asStack_d64 [12];
  wstring awStack_d58 [12];
  string asStack_d4c [12];
  string asStack_d40 [12];
  wstring awStack_d34 [12];
  string asStack_d28 [12];
  wstring awStack_d1c [12];
  string asStack_d10 [12];
  string asStack_d04 [12];
  string asStack_cf8 [12];
  wstring awStack_cec [12];
  string asStack_ce0 [12];
  string asStack_cd4 [12];
  wstring awStack_cc8 [12];
  string asStack_cbc [12];
  string asStack_cb0 [12];
  wstring awStack_ca4 [12];
  string asStack_c98 [12];
  string asStack_c8c [12];
  wstring awStack_c80 [12];
  string asStack_c74 [12];
  string asStack_c68 [12];
  wstring awStack_c5c [12];
  string asStack_c50 [12];
  string asStack_c44 [12];
  wstring awStack_c38 [12];
  string asStack_c2c [12];
  string asStack_c20 [12];
  wstring awStack_c14 [12];
  string asStack_c08 [12];
  string asStack_bfc [12];
  wstring awStack_bf0 [12];
  string asStack_be4 [12];
  string asStack_bd8 [12];
  wstring awStack_bcc [12];
  string asStack_bc0 [12];
  string asStack_bb4 [12];
  wstring awStack_ba8 [12];
  string asStack_b9c [12];
  string asStack_b90 [12];
  wstring awStack_b84 [12];
  string asStack_b78 [12];
  string asStack_b6c [12];
  wstring awStack_b60 [12];
  string asStack_b54 [12];
  string asStack_b48 [12];
  wstring awStack_b3c [12];
  string asStack_b30 [12];
  string asStack_b24 [12];
  wstring awStack_b18 [12];
  string asStack_b0c [12];
  string asStack_b00 [12];
  wstring awStack_af4 [12];
  string asStack_ae8 [12];
  string asStack_adc [12];
  wstring awStack_ad0 [12];
  string asStack_ac4 [12];
  string asStack_ab8 [12];
  wstring awStack_aac [12];
  string asStack_aa0 [12];
  string asStack_a94 [12];
  wstring awStack_a88 [12];
  string asStack_a7c [12];
  string asStack_a70 [12];
  wstring awStack_a64 [12];
  string asStack_a58 [12];
  string asStack_a4c [12];
  wstring awStack_a40 [12];
  string asStack_a34 [12];
  string asStack_a28 [12];
  wstring awStack_a1c [12];
  string asStack_a10 [12];
  string asStack_a04 [12];
  wstring awStack_9f8 [12];
  string asStack_9ec [12];
  string asStack_9e0 [12];
  wstring awStack_9d4 [12];
  string asStack_9c8 [12];
  string asStack_9bc [12];
  wstring awStack_9b0 [12];
  string asStack_9a4 [12];
  string asStack_998 [12];
  wstring awStack_98c [12];
  string asStack_980 [12];
  string asStack_974 [12];
  wstring awStack_968 [12];
  string asStack_95c [12];
  string asStack_950 [12];
  wstring awStack_944 [12];
  string asStack_938 [12];
  string asStack_92c [12];
  wstring awStack_920 [12];
  string asStack_914 [12];
  string asStack_908 [12];
  wstring awStack_8fc [12];
  string asStack_8f0 [12];
  string asStack_8e4 [12];
  wstring awStack_8d8 [12];
  string asStack_8cc [12];
  string asStack_8c0 [12];
  wstring awStack_8b4 [12];
  string asStack_8a8 [12];
  string asStack_89c [12];
  wstring awStack_890 [12];
  string asStack_884 [12];
  string asStack_878 [12];
  wstring awStack_86c [12];
  string asStack_860 [12];
  string asStack_854 [12];
  wstring awStack_848 [12];
  string asStack_83c [12];
  string asStack_830 [12];
  wstring awStack_824 [12];
  string asStack_818 [12];
  string asStack_80c [12];
  wstring awStack_800 [12];
  string asStack_7f4 [12];
  string asStack_7e8 [12];
  wstring awStack_7dc [12];
  string asStack_7d0 [12];
  string asStack_7c4 [12];
  wstring awStack_7b8 [12];
  string asStack_7ac [12];
  string asStack_7a0 [12];
  wstring awStack_794 [12];
  string asStack_788 [12];
  string asStack_77c [12];
  wstring awStack_770 [12];
  string asStack_764 [12];
  string asStack_758 [12];
  wstring awStack_74c [12];
  string asStack_740 [12];
  string asStack_734 [12];
  wstring awStack_728 [12];
  string asStack_71c [12];
  string asStack_710 [12];
  wstring awStack_704 [12];
  string asStack_6f8 [12];
  string asStack_6ec [12];
  wstring awStack_6e0 [12];
  string asStack_6d4 [12];
  string asStack_6c8 [12];
  wstring awStack_6bc [12];
  string asStack_6b0 [12];
  string asStack_6a4 [12];
  wstring awStack_698 [12];
  string asStack_68c [12];
  string asStack_680 [12];
  wstring awStack_674 [12];
  string asStack_668 [12];
  string asStack_65c [12];
  wstring awStack_650 [12];
  string asStack_644 [12];
  string asStack_638 [12];
  wstring awStack_62c [12];
  string asStack_620 [12];
  string asStack_614 [12];
  wstring awStack_608 [12];
  string asStack_5fc [12];
  string asStack_5f0 [12];
  wstring awStack_5e4 [12];
  string asStack_5d8 [12];
  string asStack_5cc [12];
  wstring awStack_5c0 [12];
  string asStack_5b4 [12];
  string asStack_5a8 [12];
  wstring awStack_59c [12];
  string asStack_590 [12];
  string asStack_584 [12];
  wstring awStack_578 [12];
  string asStack_56c [12];
  string asStack_560 [12];
  wstring awStack_554 [12];
  string asStack_548 [12];
  string asStack_53c [12];
  wstring awStack_530 [12];
  string asStack_524 [12];
  string asStack_518 [12];
  wstring awStack_50c [12];
  string asStack_500 [12];
  string asStack_4f4 [12];
  wstring awStack_4e8 [12];
  string asStack_4dc [12];
  string asStack_4d0 [12];
  wstring awStack_4c4 [12];
  string asStack_4b8 [12];
  string asStack_4ac [12];
  wstring awStack_4a0 [12];
  string asStack_494 [12];
  string asStack_488 [12];
  wstring awStack_47c [12];
  string asStack_470 [12];
  string asStack_464 [12];
  wstring awStack_458 [12];
  string asStack_44c [12];
  string asStack_440 [12];
  wstring awStack_434 [12];
  string asStack_428 [12];
  string asStack_41c [12];
  wstring awStack_410 [12];
  string asStack_404 [12];
  string asStack_3f8 [12];
  wstring awStack_3ec [12];
  string asStack_3e0 [12];
  string asStack_3d4 [12];
  wstring awStack_3c8 [12];
  string asStack_3bc [12];
  string asStack_3b0 [12];
  wstring awStack_3a4 [12];
  string asStack_398 [12];
  string asStack_38c [12];
  wstring awStack_380 [12];
  string asStack_374 [12];
  string asStack_368 [12];
  wstring awStack_35c [12];
  string asStack_350 [12];
  string asStack_344 [12];
  wstring awStack_338 [12];
  string asStack_32c [12];
  string asStack_320 [12];
  wstring awStack_314 [12];
  string asStack_308 [12];
  string asStack_2fc [12];
  wstring awStack_2f0 [12];
  string asStack_2e4 [12];
  string asStack_2d8 [12];
  wstring awStack_2cc [12];
  string asStack_2c0 [12];
  string asStack_2b4 [12];
  wstring awStack_2a8 [12];
  string asStack_29c [12];
  string asStack_290 [12];
  wstring awStack_284 [12];
  string asStack_278 [12];
  string asStack_26c [12];
  wstring awStack_260 [12];
  string asStack_254 [12];
  string asStack_248 [12];
  wstring awStack_23c [12];
  string asStack_230 [12];
  string asStack_224 [12];
  wstring awStack_218 [12];
  string asStack_20c [12];
  string asStack_200 [12];
  wstring awStack_1f4 [12];
  string asStack_1e8 [12];
  string asStack_1dc [12];
  wstring awStack_1d0 [12];
  string asStack_1c4 [12];
  string asStack_1b8 [12];
  wstring awStack_1ac [12];
  string asStack_1a0 [12];
  string asStack_194 [12];
  wstring awStack_188 [12];
  string asStack_17c [12];
  string asStack_170 [12];
  wstring awStack_164 [12];
  string asStack_158 [12];
  string asStack_14c [12];
  wstring awStack_140 [12];
  string asStack_134 [12];
  string asStack_128 [12];
  wstring awStack_11c [12];
  string asStack_110 [12];
  string asStack_104 [12];
  wstring awStack_f8 [12];
  string asStack_ec [12];
  string asStack_e0 [12];
  wstring awStack_d4 [12];
  string asStack_c8 [200];
  
  this = (Controls *)FUN_007a44a4();
  uVar10 = 0;
  piVar5 = (int *)(**(code **)(*ref2::io::inputDeviceManager + 0x10))
                            (ref2::io::inputDeviceManager,2);
  if (piVar5 != (int *)0x0) {
    cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,0x29);
    if (cVar8 == '\0') {
      cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,1);
      if (cVar8 == '\0') {
        cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,0xcb);
        if (cVar8 == '\0') {
          cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,0xcd);
          if (cVar8 == '\0') {
            cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,200);
            if (cVar8 == '\0') {
              cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,0xd0);
              if (cVar8 == '\0') {
                cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,0x38);
                if (cVar8 == '\0') {
                  cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,0xb8);
                  if (cVar8 == '\0') {
                    cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,0x2a);
                    if (cVar8 == '\0') {
                      cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,0x36);
                      if (cVar8 == '\0') {
                        cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,0x1d);
                        if (cVar8 == '\0') {
                          cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,0x9d);
                          if (cVar8 == '\0') {
                            cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,0x3b);
                            if (cVar8 == '\0') {
                              cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,0x3c);
                              if (cVar8 == '\0') {
                                cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,0x3d);
                                if (cVar8 == '\0') {
                                  cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,0x3e);
                                  if (cVar8 == '\0') {
                                    cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,0x3f);
                                    if (cVar8 == '\0') {
                                      cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,0x40);
                                      if (cVar8 == '\0') {
                                        cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,0x41);
                                        if (cVar8 == '\0') {
                                          cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,0x42);
                                          if (cVar8 == '\0') {
                                            cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,0x43);
                                            if (cVar8 == '\0') {
                                              cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,0x44);
                                              if (cVar8 == '\0') {
                                                cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,0x57);
                                                if (cVar8 == '\0') {
                                                  cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,0x58)
                                                  ;
                                                  if (cVar8 == '\0') {
                                                    cVar8 = (**(code **)(*piVar5 + 0x28))
                                                                      (piVar5,0xf);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = (**(code **)(*piVar5 + 0x28))
                                                                        (piVar5,0xc9);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = (**(code **)(*piVar5 + 0x28))
                                                                          (piVar5,0xd1);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = (**(code **)(*piVar5 + 0x28))
                                                                            (piVar5,0xd2);
                                                          if (cVar8 == '\0') {
                                                            cVar8 = (**(code **)(*piVar5 + 0x28))
                                                                              (piVar5,0xd3);
                                                            if (cVar8 == '\0') {
                                                              cVar8 = (**(code **)(*piVar5 + 0x28))
                                                                                (piVar5,199);
                                                              if (cVar8 == '\0') {
                                                                cVar8 = (**(code **)(*piVar5 + 0x28)
                                                                        )(piVar5,0xcf);
                                                                if (cVar8 == '\0') {
                                                                  cVar8 = (**(code **)(*piVar5 +
                                                                                      0x28))(piVar5,
                                                  0x52);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = (**(code **)(*piVar5 + 0x28))
                                                                      (piVar5,0x4f);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = (**(code **)(*piVar5 + 0x28))
                                                                        (piVar5,0x50);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = (**(code **)(*piVar5 + 0x28))
                                                                          (piVar5,0x51);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = (**(code **)(*piVar5 + 0x28))
                                                                            (piVar5,0x4b);
                                                          if (cVar8 == '\0') {
                                                            cVar8 = (**(code **)(*piVar5 + 0x28))
                                                                              (piVar5,0x4c);
                                                            if (cVar8 == '\0') {
                                                              cVar8 = (**(code **)(*piVar5 + 0x28))
                                                                                (piVar5,0x4d);
                                                              if (cVar8 == '\0') {
                                                                cVar8 = (**(code **)(*piVar5 + 0x28)
                                                                        )(piVar5,0x47);
                                                                if (cVar8 == '\0') {
                                                                  cVar8 = (**(code **)(*piVar5 +
                                                                                      0x28))(piVar5,
                                                  0x48);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = (**(code **)(*piVar5 + 0x28))
                                                                      (piVar5,0x49);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = (**(code **)(*piVar5 + 0x28))
                                                                        (piVar5,0x37);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = (**(code **)(*piVar5 + 0x28))
                                                                          (piVar5,0x4e);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = (**(code **)(*piVar5 + 0x28))
                                                                            (piVar5,0x4a);
                                                          if (cVar8 == '\0') {
                                                            cVar8 = (**(code **)(*piVar5 + 0x28))
                                                                              (piVar5,0xb5);
                                                            if (cVar8 == '\0') {
                                                              cVar8 = (**(code **)(*piVar5 + 0x28))
                                                                                (piVar5,0xb3);
                                                              if (cVar8 == '\0') {
                                                                cVar8 = (**(code **)(*piVar5 + 0x28)
                                                                        )(piVar5,0x9c);
                                                                if (cVar8 == '\0') {
                                                                  cVar8 = (**(code **)(*piVar5 +
                                                                                      0x28))(piVar5,
                                                  0x1c);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = (**(code **)(*piVar5 + 0x28))
                                                                      (piVar5,0x39);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = (**(code **)(*piVar5 + 0x28))
                                                                        (piVar5,0xc5);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = (**(code **)(*piVar5 + 0x28))
                                                                          (piVar5,0xe);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = (**(code **)(*piVar5 + 0x28))
                                                                            (piVar5,0xb7);
                                                          if (cVar8 == '\0') {
                                                            cVar8 = (**(code **)(*piVar5 + 0x28))
                                                                              (piVar5,0x33);
                                                            if (cVar8 == '\0') {
                                                              cVar8 = (**(code **)(*piVar5 + 0x28))
                                                                                (piVar5,0x34);
                                                              if (cVar8 == '\0') {
                                                                cVar8 = (**(code **)(*piVar5 + 0x28)
                                                                        )(piVar5,0x35);
                                                                if (cVar8 == '\0') {
                                                                  cVar8 = (**(code **)(*piVar5 +
                                                                                      0x28))(piVar5,
                                                  0x2b);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = (**(code **)(*piVar5 + 0x28))
                                                                      (piVar5,0xd);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = (**(code **)(*piVar5 + 0x28))
                                                                        (piVar5,0x1a);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = (**(code **)(*piVar5 + 0x28))
                                                                          (piVar5,0x1b);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = (**(code **)(*piVar5 + 0x28))
                                                                            (piVar5,0x27);
                                                          if (cVar8 == '\0') {
                                                            cVar8 = (**(code **)(*piVar5 + 0x28))
                                                                              (piVar5,0xd);
                                                            if (cVar8 == '\0') {
                                                              cVar8 = (**(code **)(*piVar5 + 0x28))
                                                                                (piVar5,0xc);
                                                              if (cVar8 == '\0') {
                                                                cVar8 = (**(code **)(*piVar5 + 0x28)
                                                                        )(piVar5,0x28);
                                                                if (cVar8 == '\0') {
                                                                  cVar8 = (**(code **)(*piVar5 +
                                                                                      0x28))(piVar5,
                                                  0x53);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = (**(code **)(*piVar5 + 0x28))
                                                                      (piVar5,0x56);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = (**(code **)(*piVar5 + 0x28))
                                                                        (piVar5,0x3a);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = (**(code **)(*piVar5 + 0x28))
                                                                          (piVar5,0x28);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = (**(code **)(*piVar5 + 0x28))
                                                                            (piVar5,0x45);
                                                          if (cVar8 == '\0') {
                                                            cVar8 = (**(code **)(*piVar5 + 0x28))
                                                                              (piVar5,0x46);
                                                            if (cVar8 == '\0') {
                                                              cVar8 = (**(code **)(*piVar5 + 0x28))
                                                                                (piVar5,0xff);
                                                              if (cVar8 != '\0') {
                                                                std::wstring::wstring
                                                                          (awStack_d1c,L"");
                                                                std::string::string(asStack_d10,"");
                                                                setKey(this,awStack_d1c,asStack_d10,
                                                                       0);
                                                                std::string::~string(asStack_d10);
                                                                std::wstring::~wstring(awStack_d1c);
                                                                uVar10 = 1;
                                                                std::string::string(asStack_d04,
                                                                                                                                                                        
                                                  "CONFIRMATION_ILLEGAL_BUTTON_ERROR");
                                                  BfMenu::showErrorDialog(bfMenu);
                                                  std::string::~string(asStack_d04);
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_d40,
                                                                        "IDKey_ScrollLock");
                                                    getKeyString(awStack_d34,this,asStack_d40,0);
                                                    std::string::string(asStack_d28,
                                                                        "IDKey_ScrollLock");
                                                    setKey(this,awStack_d34,asStack_d28,0);
                                                    std::string::~string(asStack_d28);
                                                    std::wstring::~wstring(awStack_d34);
                                                    std::string::~string(asStack_d40);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_d64,"IDKey_Numlock")
                                                    ;
                                                    getKeyString(awStack_d58,this,asStack_d64,0);
                                                    std::string::string(asStack_d4c,"IDKey_Numlock")
                                                    ;
                                                    setKey(this,awStack_d58,asStack_d4c,0);
                                                    std::string::~string(asStack_d4c);
                                                    std::wstring::~wstring(awStack_d58);
                                                    std::string::~string(asStack_d64);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_d88,
                                                                        "IDKey_Apostrophe");
                                                    getKeyString(awStack_d7c,this,asStack_d88,0);
                                                    std::string::string(asStack_d70,
                                                                        "IDKey_Apostrophe");
                                                    setKey(this,awStack_d7c,asStack_d70,0);
                                                    std::string::~string(asStack_d70);
                                                    std::wstring::~wstring(awStack_d7c);
                                                    std::string::~string(asStack_d88);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_dac,"IDKey_Capital")
                                                    ;
                                                    getKeyString(awStack_da0,this,asStack_dac,0);
                                                    std::string::string(asStack_d94,"IDKey_Capital")
                                                    ;
                                                    setKey(this,awStack_da0,asStack_d94,0);
                                                    std::string::~string(asStack_d94);
                                                    std::wstring::~wstring(awStack_da0);
                                                    std::string::~string(asStack_dac);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_dd0,"IDKey_OEM_102")
                                                    ;
                                                    getKeyString(awStack_dc4,this,asStack_dd0,0);
                                                    std::string::string(asStack_db8,"IDKey_OEM_102")
                                                    ;
                                                    setKey(this,awStack_dc4,asStack_db8,0);
                                                    std::string::~string(asStack_db8);
                                                    std::wstring::~wstring(awStack_dc4);
                                                    std::string::~string(asStack_dd0);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_df4,"IDKey_Decimal")
                                                    ;
                                                    getKeyString(awStack_de8,this,asStack_df4,0);
                                                    std::string::string(asStack_ddc,"IDKey_Decimal")
                                                    ;
                                                    setKey(this,awStack_de8,asStack_ddc,0);
                                                    std::string::~string(asStack_ddc);
                                                    std::wstring::~wstring(awStack_de8);
                                                    std::string::~string(asStack_df4);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_e18,
                                                                        "IDKey_Apostrophe");
                                                    getKeyString(awStack_e0c,this,asStack_e18,0);
                                                    std::string::string(asStack_e00,
                                                                        "IDKey_Apostrophe");
                                                    setKey(this,awStack_e0c,asStack_e00,0);
                                                    std::string::~string(asStack_e00);
                                                    std::wstring::~wstring(awStack_e0c);
                                                    std::string::~string(asStack_e18);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_e3c,"IDKey_Minus");
                                                    getKeyString(awStack_e30,this,asStack_e3c,0);
                                                    std::string::string(asStack_e24,"IDKey_Minus");
                                                    setKey(this,awStack_e30,asStack_e24,0);
                                                    std::string::~string(asStack_e24);
                                                    std::wstring::~wstring(awStack_e30);
                                                    std::string::~string(asStack_e3c);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_e60,"IDKey_Equals");
                                                    getKeyString(awStack_e54,this,asStack_e60,0);
                                                    std::string::string(asStack_e48,"IDKey_Equals");
                                                    setKey(this,awStack_e54,asStack_e48,0);
                                                    std::string::~string(asStack_e48);
                                                    std::wstring::~wstring(awStack_e54);
                                                    std::string::~string(asStack_e60);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_e84,
                                                                        "IDKey_Semicolon");
                                                    getKeyString(awStack_e78,this,asStack_e84,0);
                                                    std::string::string(asStack_e6c,
                                                                        "IDKey_Semicolon");
                                                    setKey(this,awStack_e78,asStack_e6c,0);
                                                    std::string::~string(asStack_e6c);
                                                    std::wstring::~wstring(awStack_e78);
                                                    std::string::~string(asStack_e84);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_ea8,
                                                                        "IDKey_RightBracket");
                                                    getKeyString(awStack_e9c,this,asStack_ea8,0);
                                                    std::string::string(asStack_e90,
                                                                        "IDKey_RightBracket");
                                                    setKey(this,awStack_e9c,asStack_e90,0);
                                                    std::string::~string(asStack_e90);
                                                    std::wstring::~wstring(awStack_e9c);
                                                    std::string::~string(asStack_ea8);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_ecc,
                                                                        "IDKey_LeftBracket");
                                                    getKeyString(awStack_ec0,this,asStack_ecc,0);
                                                    std::string::string(asStack_eb4,
                                                                        "IDKey_LeftBracket");
                                                    setKey(this,awStack_ec0,asStack_eb4,0);
                                                    std::string::~string(asStack_eb4);
                                                    std::wstring::~wstring(awStack_ec0);
                                                    std::string::~string(asStack_ecc);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_ef0,"IDKey_Equals");
                                                    getKeyString(awStack_ee4,this,asStack_ef0,0);
                                                    std::string::string(asStack_ed8,"IDKey_Equals");
                                                    setKey(this,awStack_ee4,asStack_ed8,0);
                                                    std::string::~string(asStack_ed8);
                                                    std::wstring::~wstring(awStack_ee4);
                                                    std::string::~string(asStack_ef0);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_f14,
                                                                        "IDKey_Backslash");
                                                    getKeyString(awStack_f08,this,asStack_f14,0);
                                                    std::string::string(asStack_efc,
                                                                        "IDKey_Backslash");
                                                    setKey(this,awStack_f08,asStack_efc,0);
                                                    std::string::~string(asStack_efc);
                                                    std::wstring::~wstring(awStack_f08);
                                                    std::string::~string(asStack_f14);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_f38,"IDKey_Slash");
                                                    getKeyString(awStack_f2c,this,asStack_f38,0);
                                                    std::string::string(asStack_f20,"IDKey_Slash");
                                                    setKey(this,awStack_f2c,asStack_f20,0);
                                                    std::string::~string(asStack_f20);
                                                    std::wstring::~wstring(awStack_f2c);
                                                    std::string::~string(asStack_f38);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_f5c,"IDKey_Period");
                                                    getKeyString(awStack_f50,this,asStack_f5c,0);
                                                    std::string::string(asStack_f44,"IDKey_Period");
                                                    setKey(this,awStack_f50,asStack_f44,0);
                                                    std::string::~string(asStack_f44);
                                                    std::wstring::~wstring(awStack_f50);
                                                    std::string::~string(asStack_f5c);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_f80,"IDKey_Comma");
                                                    getKeyString(awStack_f74,this,asStack_f80,0);
                                                    std::string::string(asStack_f68,"IDKey_Comma");
                                                    setKey(this,awStack_f74,asStack_f68,0);
                                                    std::string::~string(asStack_f68);
                                                    std::wstring::~wstring(awStack_f74);
                                                    std::string::~string(asStack_f80);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_fa4,
                                                                        "IDKey_PrintScreen");
                                                    getKeyString(awStack_f98,this,asStack_fa4,0);
                                                    std::string::string(asStack_f8c,
                                                                        "IDKey_PrintScreen");
                                                    setKey(this,awStack_f98,asStack_f8c,0);
                                                    std::string::~string(asStack_f8c);
                                                    std::wstring::~wstring(awStack_f98);
                                                    std::string::~string(asStack_fa4);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_fc8,
                                                                        "IDKey_Backspace");
                                                    getKeyString(awStack_fbc,this,asStack_fc8,0);
                                                    std::string::string(asStack_fb0,
                                                                        "IDKey_Backspace");
                                                    setKey(this,awStack_fbc,asStack_fb0,0);
                                                    std::string::~string(asStack_fb0);
                                                    std::wstring::~wstring(awStack_fbc);
                                                    std::string::~string(asStack_fc8);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_fec,"IDKey_Pause");
                                                    getKeyString(awStack_fe0,this,asStack_fec,0);
                                                    std::string::string(asStack_fd4,"IDKey_Pause");
                                                    setKey(this,awStack_fe0,asStack_fd4,0);
                                                    std::string::~string(asStack_fd4);
                                                    std::wstring::~wstring(awStack_fe0);
                                                    std::string::~string(asStack_fec);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_1010,"IDKey_Space");
                                                    getKeyString(awStack_1004,this,asStack_1010,0);
                                                    std::string::string(asStack_ff8,"IDKey_Space");
                                                    setKey(this,awStack_1004,asStack_ff8,0);
                                                    std::string::~string(asStack_ff8);
                                                    std::wstring::~wstring(awStack_1004);
                                                    std::string::~string(asStack_1010);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_1034,"IDKey_Enter");
                                                    getKeyString(awStack_1028,this,asStack_1034,0);
                                                    std::string::string(asStack_101c,"IDKey_Enter");
                                                    setKey(this,awStack_1028,asStack_101c,0);
                                                    std::string::~string(asStack_101c);
                                                    std::wstring::~wstring(awStack_1028);
                                                    std::string::~string(asStack_1034);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_1058,
                                                                        "IDKey_NumpadEnter");
                                                    getKeyString(awStack_104c,this,asStack_1058,0);
                                                    std::string::string(asStack_1040,
                                                                        "IDKey_NumpadEnter");
                                                    setKey(this,awStack_104c,asStack_1040,0);
                                                    std::string::~string(asStack_1040);
                                                    std::wstring::~wstring(awStack_104c);
                                                    std::string::~string(asStack_1058);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_107c,
                                                                        "IDKey_NumpadComma");
                                                    getKeyString(awStack_1070,this,asStack_107c,0);
                                                    std::string::string(asStack_1064,
                                                                        "IDKey_NumpadComma");
                                                    setKey(this,awStack_1070,asStack_1064,0);
                                                    std::string::~string(asStack_1064);
                                                    std::wstring::~wstring(awStack_1070);
                                                    std::string::~string(asStack_107c);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_10a0,"IDKey_Divide")
                                                    ;
                                                    getKeyString(awStack_1094,this,asStack_10a0,0);
                                                    std::string::string(asStack_1088,"IDKey_Divide")
                                                    ;
                                                    setKey(this,awStack_1094,asStack_1088,0);
                                                    std::string::~string(asStack_1088);
                                                    std::wstring::~wstring(awStack_1094);
                                                    std::string::~string(asStack_10a0);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_10c4,
                                                                        "IDKey_Subtract");
                                                    getKeyString(awStack_10b8,this,asStack_10c4,0);
                                                    std::string::string(asStack_10ac,
                                                                        "IDKey_Subtract");
                                                    setKey(this,awStack_10b8,asStack_10ac,0);
                                                    std::string::~string(asStack_10ac);
                                                    std::wstring::~wstring(awStack_10b8);
                                                    std::string::~string(asStack_10c4);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_10e8,"IDKey_Add");
                                                    getKeyString(awStack_10dc,this,asStack_10e8,0);
                                                    std::string::string(asStack_10d0,"IDKey_Add");
                                                    setKey(this,awStack_10dc,asStack_10d0,0);
                                                    std::string::~string(asStack_10d0);
                                                    std::wstring::~wstring(awStack_10dc);
                                                    std::string::~string(asStack_10e8);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_110c,
                                                                        "IDKey_Multiply");
                                                    getKeyString(awStack_1100,this,asStack_110c,0);
                                                    std::string::string(asStack_10f4,
                                                                        "IDKey_Multiply");
                                                    setKey(this,awStack_1100,asStack_10f4,0);
                                                    std::string::~string(asStack_10f4);
                                                    std::wstring::~wstring(awStack_1100);
                                                    std::string::~string(asStack_110c);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_1130,"IDKey_Numpad9"
                                                                       );
                                                    getKeyString(awStack_1124,this,asStack_1130,0);
                                                    std::string::string(asStack_1118,"IDKey_Numpad9"
                                                                       );
                                                    setKey(this,awStack_1124,asStack_1118,0);
                                                    std::string::~string(asStack_1118);
                                                    std::wstring::~wstring(awStack_1124);
                                                    std::string::~string(asStack_1130);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_1154,"IDKey_Numpad8"
                                                                       );
                                                    getKeyString(awStack_1148,this,asStack_1154,0);
                                                    std::string::string(asStack_113c,"IDKey_Numpad8"
                                                                       );
                                                    setKey(this,awStack_1148,asStack_113c,0);
                                                    std::string::~string(asStack_113c);
                                                    std::wstring::~wstring(awStack_1148);
                                                    std::string::~string(asStack_1154);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_1178,"IDKey_Numpad7"
                                                                       );
                                                    getKeyString(awStack_116c,this,asStack_1178,0);
                                                    std::string::string(asStack_1160,"IDKey_Numpad7"
                                                                       );
                                                    setKey(this,awStack_116c,asStack_1160,0);
                                                    std::string::~string(asStack_1160);
                                                    std::wstring::~wstring(awStack_116c);
                                                    std::string::~string(asStack_1178);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_119c,"IDKey_Numpad6"
                                                                       );
                                                    getKeyString(awStack_1190,this,asStack_119c,0);
                                                    std::string::string(asStack_1184,"IDKey_Numpad6"
                                                                       );
                                                    setKey(this,awStack_1190,asStack_1184,0);
                                                    std::string::~string(asStack_1184);
                                                    std::wstring::~wstring(awStack_1190);
                                                    std::string::~string(asStack_119c);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_11c0,"IDKey_Numpad5"
                                                                       );
                                                    getKeyString(awStack_11b4,this,asStack_11c0,0);
                                                    std::string::string(asStack_11a8,"IDKey_Numpad5"
                                                                       );
                                                    setKey(this,awStack_11b4,asStack_11a8,0);
                                                    std::string::~string(asStack_11a8);
                                                    std::wstring::~wstring(awStack_11b4);
                                                    std::string::~string(asStack_11c0);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_11e4,"IDKey_Numpad4"
                                                                       );
                                                    getKeyString(awStack_11d8,this,asStack_11e4,0);
                                                    std::string::string(asStack_11cc,"IDKey_Numpad4"
                                                                       );
                                                    setKey(this,awStack_11d8,asStack_11cc,0);
                                                    std::string::~string(asStack_11cc);
                                                    std::wstring::~wstring(awStack_11d8);
                                                    std::string::~string(asStack_11e4);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_1208,"IDKey_Numpad3"
                                                                       );
                                                    getKeyString(awStack_11fc,this,asStack_1208,0);
                                                    std::string::string(asStack_11f0,"IDKey_Numpad3"
                                                                       );
                                                    setKey(this,awStack_11fc,asStack_11f0,0);
                                                    std::string::~string(asStack_11f0);
                                                    std::wstring::~wstring(awStack_11fc);
                                                    std::string::~string(asStack_1208);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_122c,"IDKey_Numpad2"
                                                                       );
                                                    getKeyString(awStack_1220,this,asStack_122c,0);
                                                    std::string::string(asStack_1214,"IDKey_Numpad2"
                                                                       );
                                                    setKey(this,awStack_1220,asStack_1214,0);
                                                    std::string::~string(asStack_1214);
                                                    std::wstring::~wstring(awStack_1220);
                                                    std::string::~string(asStack_122c);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_1250,"IDKey_Numpad1"
                                                                       );
                                                    getKeyString(awStack_1244,this,asStack_1250,0);
                                                    std::string::string(asStack_1238,"IDKey_Numpad1"
                                                                       );
                                                    setKey(this,awStack_1244,asStack_1238,0);
                                                    std::string::~string(asStack_1238);
                                                    std::wstring::~wstring(awStack_1244);
                                                    std::string::~string(asStack_1250);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_1274,"IDKey_Numpad0"
                                                                       );
                                                    getKeyString(awStack_1268,this,asStack_1274,0);
                                                    std::string::string(asStack_125c,"IDKey_Numpad0"
                                                                       );
                                                    setKey(this,awStack_1268,asStack_125c,0);
                                                    std::string::~string(asStack_125c);
                                                    std::wstring::~wstring(awStack_1268);
                                                    std::string::~string(asStack_1274);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_1298,"IDKey_End");
                                                    getKeyString(awStack_128c,this,asStack_1298,0);
                                                    std::string::string(asStack_1280,"IDKey_End");
                                                    setKey(this,awStack_128c,asStack_1280,0);
                                                    std::string::~string(asStack_1280);
                                                    std::wstring::~wstring(awStack_128c);
                                                    std::string::~string(asStack_1298);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_12bc,"IDKey_Home");
                                                    getKeyString(awStack_12b0,this,asStack_12bc,0);
                                                    std::string::string(asStack_12a4,"IDKey_Home");
                                                    setKey(this,awStack_12b0,asStack_12a4,0);
                                                    std::string::~string(asStack_12a4);
                                                    std::wstring::~wstring(awStack_12b0);
                                                    std::string::~string(asStack_12bc);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_12e0,"IDKey_Delete")
                                                    ;
                                                    getKeyString(awStack_12d4,this,asStack_12e0,0);
                                                    std::string::string(asStack_12c8,"IDKey_Delete")
                                                    ;
                                                    setKey(this,awStack_12d4,asStack_12c8,0);
                                                    std::string::~string(asStack_12c8);
                                                    std::wstring::~wstring(awStack_12d4);
                                                    std::string::~string(asStack_12e0);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_1304,"IDKey_Insert")
                                                    ;
                                                    getKeyString(awStack_12f8,this,asStack_1304,0);
                                                    std::string::string(asStack_12ec,"IDKey_Insert")
                                                    ;
                                                    setKey(this,awStack_12f8,asStack_12ec,0);
                                                    std::string::~string(asStack_12ec);
                                                    std::wstring::~wstring(awStack_12f8);
                                                    std::string::~string(asStack_1304);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_1328,
                                                                        "IDKey_PageDown");
                                                    getKeyString(awStack_131c,this,asStack_1328,0);
                                                    std::string::string(asStack_1310,
                                                                        "IDKey_PageDown");
                                                    setKey(this,awStack_131c,asStack_1310,0);
                                                    std::string::~string(asStack_1310);
                                                    std::wstring::~wstring(awStack_131c);
                                                    std::string::~string(asStack_1328);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_134c,"IDKey_PageUp")
                                                    ;
                                                    getKeyString(awStack_1340,this,asStack_134c,0);
                                                    std::string::string(asStack_1334,"IDKey_PageUp")
                                                    ;
                                                    setKey(this,awStack_1340,asStack_1334,0);
                                                    std::string::~string(asStack_1334);
                                                    std::wstring::~wstring(awStack_1340);
                                                    std::string::~string(asStack_134c);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_1370,"IDKey_Tab");
                                                    getKeyString(awStack_1364,this,asStack_1370,0);
                                                    std::string::string(asStack_1358,"IDKey_Tab");
                                                    setKey(this,awStack_1364,asStack_1358,0);
                                                    std::string::~string(asStack_1358);
                                                    std::wstring::~wstring(awStack_1364);
                                                    std::string::~string(asStack_1370);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_1394,"IDKey_F12");
                                                    getKeyString(awStack_1388,this,asStack_1394,0);
                                                    std::string::string(asStack_137c,"IDKey_F12");
                                                    setKey(this,awStack_1388,asStack_137c,0);
                                                    std::string::~string(asStack_137c);
                                                    std::wstring::~wstring(awStack_1388);
                                                    std::string::~string(asStack_1394);
                                                    uVar10 = 1;
                                                  }
                                                }
                                                else {
                                                  std::string::string(asStack_13b8,"IDKey_F11");
                                                  getKeyString(awStack_13ac,this,asStack_13b8,0);
                                                  std::string::string(asStack_13a0,"IDKey_F11");
                                                  setKey(this,awStack_13ac,asStack_13a0,0);
                                                  std::string::~string(asStack_13a0);
                                                  std::wstring::~wstring(awStack_13ac);
                                                  std::string::~string(asStack_13b8);
                                                  uVar10 = 1;
                                                }
                                              }
                                              else {
                                                std::string::string(asStack_13dc,"IDKey_F10");
                                                getKeyString(awStack_13d0,this,asStack_13dc,0);
                                                std::string::string(asStack_13c4,"IDKey_F10");
                                                setKey(this,awStack_13d0,asStack_13c4,0);
                                                std::string::~string(asStack_13c4);
                                                std::wstring::~wstring(awStack_13d0);
                                                std::string::~string(asStack_13dc);
                                                uVar10 = 1;
                                              }
                                            }
                                            else {
                                              std::string::string(asStack_1400,"IDKey_F9");
                                              getKeyString(awStack_13f4,this,asStack_1400,0);
                                              std::string::string(asStack_13e8,"IDKey_F9");
                                              setKey(this,awStack_13f4,asStack_13e8,0);
                                              std::string::~string(asStack_13e8);
                                              std::wstring::~wstring(awStack_13f4);
                                              std::string::~string(asStack_1400);
                                              uVar10 = 1;
                                            }
                                          }
                                          else {
                                            std::string::string(asStack_1424,"IDKey_F8");
                                            getKeyString(awStack_1418,this,asStack_1424,0);
                                            std::string::string(asStack_140c,"IDKey_F8");
                                            setKey(this,awStack_1418,asStack_140c,0);
                                            std::string::~string(asStack_140c);
                                            std::wstring::~wstring(awStack_1418);
                                            std::string::~string(asStack_1424);
                                            uVar10 = 1;
                                          }
                                        }
                                        else {
                                          std::string::string(asStack_1448,"IDKey_F7");
                                          getKeyString(awStack_143c,this,asStack_1448,0);
                                          std::string::string(asStack_1430,"IDKey_F7");
                                          setKey(this,awStack_143c,asStack_1430,0);
                                          std::string::~string(asStack_1430);
                                          std::wstring::~wstring(awStack_143c);
                                          std::string::~string(asStack_1448);
                                          uVar10 = 1;
                                        }
                                      }
                                      else {
                                        std::string::string(asStack_146c,"IDKey_F6");
                                        getKeyString(awStack_1460,this,asStack_146c,0);
                                        std::string::string(asStack_1454,"IDKey_F6");
                                        setKey(this,awStack_1460,asStack_1454,0);
                                        std::string::~string(asStack_1454);
                                        std::wstring::~wstring(awStack_1460);
                                        std::string::~string(asStack_146c);
                                        uVar10 = 1;
                                      }
                                    }
                                    else {
                                      std::string::string(asStack_1490,"IDKey_F5");
                                      getKeyString(awStack_1484,this,asStack_1490,0);
                                      std::string::string(asStack_1478,"IDKey_F5");
                                      setKey(this,awStack_1484,asStack_1478,0);
                                      std::string::~string(asStack_1478);
                                      std::wstring::~wstring(awStack_1484);
                                      std::string::~string(asStack_1490);
                                      uVar10 = 1;
                                    }
                                  }
                                  else {
                                    std::string::string(asStack_14b4,"IDKey_F4");
                                    getKeyString(awStack_14a8,this,asStack_14b4,0);
                                    std::string::string(asStack_149c,"IDKey_F4");
                                    setKey(this,awStack_14a8,asStack_149c,0);
                                    std::string::~string(asStack_149c);
                                    std::wstring::~wstring(awStack_14a8);
                                    std::string::~string(asStack_14b4);
                                    uVar10 = 1;
                                  }
                                }
                                else {
                                  std::string::string(asStack_14d8,"IDKey_F3");
                                  getKeyString(awStack_14cc,this,asStack_14d8,0);
                                  std::string::string(asStack_14c0,"IDKey_F3");
                                  setKey(this,awStack_14cc,asStack_14c0,0);
                                  std::string::~string(asStack_14c0);
                                  std::wstring::~wstring(awStack_14cc);
                                  std::string::~string(asStack_14d8);
                                  uVar10 = 1;
                                }
                              }
                              else {
                                std::string::string(asStack_14fc,"IDKey_F2");
                                getKeyString(awStack_14f0,this,asStack_14fc,0);
                                std::string::string(asStack_14e4,"IDKey_F2");
                                setKey(this,awStack_14f0,asStack_14e4,0);
                                std::string::~string(asStack_14e4);
                                std::wstring::~wstring(awStack_14f0);
                                std::string::~string(asStack_14fc);
                                uVar10 = 1;
                              }
                            }
                            else {
                              std::string::string(asStack_1520,"IDKey_F1");
                              getKeyString(awStack_1514,this,asStack_1520,0);
                              std::string::string(asStack_1508,"IDKey_F1");
                              setKey(this,awStack_1514,asStack_1508,0);
                              std::string::~string(asStack_1508);
                              std::wstring::~wstring(awStack_1514);
                              std::string::~string(asStack_1520);
                              uVar10 = 1;
                            }
                          }
                          else {
                            std::string::string(asStack_1544,"IDKey_RightCtrl");
                            getKeyString(awStack_1538,this,asStack_1544,0);
                            std::string::string(asStack_152c,"IDKey_RightCtrl");
                            setKey(this,awStack_1538,asStack_152c,0);
                            std::string::~string(asStack_152c);
                            std::wstring::~wstring(awStack_1538);
                            std::string::~string(asStack_1544);
                            uVar10 = 1;
                          }
                        }
                        else {
                          std::string::string(asStack_1568,"IDKey_LeftCtrl");
                          getKeyString(awStack_155c,this,asStack_1568,0);
                          std::string::string(asStack_1550,"IDKey_LeftCtrl");
                          setKey(this,awStack_155c,asStack_1550,0);
                          std::string::~string(asStack_1550);
                          std::wstring::~wstring(awStack_155c);
                          std::string::~string(asStack_1568);
                          uVar10 = 1;
                        }
                      }
                      else {
                        std::string::string(asStack_158c,"IDKey_RightShift");
                        getKeyString(awStack_1580,this,asStack_158c,0);
                        std::string::string(asStack_1574,"IDKey_RightShift");
                        setKey(this,awStack_1580,asStack_1574,0);
                        std::string::~string(asStack_1574);
                        std::wstring::~wstring(awStack_1580);
                        std::string::~string(asStack_158c);
                        uVar10 = 1;
                      }
                    }
                    else {
                      std::string::string(asStack_15b0,"IDKey_LeftShift");
                      getKeyString(awStack_15a4,this,asStack_15b0,0);
                      std::string::string(asStack_1598,"IDKey_LeftShift");
                      setKey(this,awStack_15a4,asStack_1598,0);
                      std::string::~string(asStack_1598);
                      std::wstring::~wstring(awStack_15a4);
                      std::string::~string(asStack_15b0);
                      uVar10 = 1;
                    }
                  }
                  else {
                    std::string::string(asStack_15d4,"IDKey_RightAlt");
                    getKeyString(awStack_15c8,this,asStack_15d4,0);
                    std::string::string(asStack_15bc,"IDKey_RightAlt");
                    setKey(this,awStack_15c8,asStack_15bc,0);
                    std::string::~string(asStack_15bc);
                    std::wstring::~wstring(awStack_15c8);
                    std::string::~string(asStack_15d4);
                    uVar10 = 1;
                  }
                }
                else {
                  std::string::string(asStack_15f8,"IDKey_LeftAlt");
                  getKeyString(awStack_15ec,this,asStack_15f8,0);
                  std::string::string(asStack_15e0,"IDKey_LeftAlt");
                  setKey(this,awStack_15ec,asStack_15e0,0);
                  std::string::~string(asStack_15e0);
                  std::wstring::~wstring(awStack_15ec);
                  std::string::~string(asStack_15f8);
                  uVar10 = 1;
                }
              }
              else {
                std::string::string(asStack_161c,"IDKey_ArrowDown");
                getKeyString(awStack_1610,this,asStack_161c,0);
                std::string::string(asStack_1604,"IDKey_ArrowDown");
                setKey(this,awStack_1610,asStack_1604,0);
                std::string::~string(asStack_1604);
                std::wstring::~wstring(awStack_1610);
                std::string::~string(asStack_161c);
                uVar10 = 1;
              }
            }
            else {
              std::string::string(asStack_1640,"IDKey_ArrowUp");
              getKeyString(awStack_1634,this,asStack_1640,0);
              std::string::string(asStack_1628,"IDKey_ArrowUp");
              setKey(this,awStack_1634,asStack_1628,0);
              std::string::~string(asStack_1628);
              std::wstring::~wstring(awStack_1634);
              std::string::~string(asStack_1640);
              uVar10 = 1;
            }
          }
          else {
            std::string::string(asStack_1664,"IDKey_ArrowRight");
            getKeyString(awStack_1658,this,asStack_1664,0);
            std::string::string(asStack_164c,"IDKey_ArrowRight");
            setKey(this,awStack_1658,asStack_164c,0);
            std::string::~string(asStack_164c);
            std::wstring::~wstring(awStack_1658);
            std::string::~string(asStack_1664);
            uVar10 = 1;
          }
        }
        else {
          std::string::string(asStack_1688,"IDKey_ArrowLeft");
          getKeyString(awStack_167c,this,asStack_1688,0);
          std::string::string(asStack_1670,"IDKey_ArrowLeft");
          setKey(this,awStack_167c,asStack_1670,0);
          std::string::~string(asStack_1670);
          std::wstring::~wstring(awStack_167c);
          std::string::~string(asStack_1688);
          uVar10 = 1;
        }
      }
      else {
        std::wstring::wstring(awStack_16a0,L"");
        std::string::string(asStack_1694,"");
        setKey(this,awStack_16a0,asStack_1694,0);
        std::string::~string(asStack_1694);
        std::wstring::~wstring(awStack_16a0);
        uVar10 = 1;
      }
    }
    else {
      std::wstring::wstring(awStack_16c4,L"");
      std::string::string(asStack_16b8,"");
      setKey(this,awStack_16c4,asStack_16b8,0);
      std::string::~string(asStack_16b8);
      std::wstring::~wstring(awStack_16c4);
      uVar10 = 1;
      std::string::string(asStack_16ac,"CONFIRMATION_ILLEGAL_BUTTON_ERROR");
      BfMenu::showErrorDialog(bfMenu);
      std::string::~string(asStack_16ac);
    }
  }
  piVar6 = (int *)(**(code **)(*ref2::io::inputDeviceManager + 0x10))
                            (ref2::io::inputDeviceManager,1);
  if (piVar6 != (int *)0x0) {
    dVar11 = (double)(**(code **)(*piVar6 + 0x2c))(piVar6,0,1);
    dVar12 = (double)(**(code **)(*piVar6 + 0x2c))(piVar6,1,1);
    dVar13 = (double)(**(code **)(*piVar6 + 0x2c))(piVar6,2,1);
    cVar8 = (**(code **)(*piVar6 + 0x4c))(piVar6,2);
    if (cVar8 == '\0') {
      cVar8 = (**(code **)(*piVar6 + 0x4c))(piVar6,4);
      if (cVar8 == '\0') {
        cVar8 = (**(code **)(*piVar6 + 0x4c))(piVar6,8);
        if (cVar8 == '\0') {
          cVar8 = (**(code **)(*piVar6 + 0x4c))(piVar6,0x10);
          if (cVar8 == '\0') {
            cVar8 = (**(code **)(*piVar6 + 0x4c))(piVar6,0x20);
            if (cVar8 == '\0') {
              if ((0.20000000298023224 < dVar11) || (dVar11 < -0.20000000298023224)) {
                dVar14 = (double)_fabs(dVar12);
                dVar15 = (double)_fabs(dVar11);
                if ((float)dVar14 < (float)dVar15) {
                  std::string::string(asStack_c44,"IDAxis_0");
                  getKeyString(awStack_c38,this,asStack_c44,0);
                  std::string::string(asStack_c2c,"Mouse_IDAxis_0");
                  setKey(this,awStack_c38,asStack_c2c,0);
                  std::string::~string(asStack_c2c);
                  std::wstring::~wstring(awStack_c38);
                  std::string::~string(asStack_c44);
                  iVar7 = getNextAxisIndex(this,*(int *)(this + 0x1c));
                  if (this[0x20] == (Controls)0x0) {
                    (this + *(int *)(this + 0x1c))[0x12c0] = (Controls)0x0;
                    (this + iVar7)[0x12c0] = (Controls)0x0;
                  }
                  else {
                    (this + *(int *)(this + 0x1c))[0x1313] = (Controls)0x0;
                    (this + iVar7)[0x1313] = (Controls)0x0;
                  }
                  if (iVar7 != 0) {
                    uVar2 = *(undefined4 *)(this + 0x1c);
                    *(int *)(this + 0x1c) = iVar7;
                    std::string::string(asStack_c20,"IDAxis_0");
                    getKeyString(awStack_c14,this,asStack_c20,0);
                    std::string::string(asStack_c08,"Mouse_IDAxis_0");
                    setKey(this,awStack_c14,asStack_c08,0);
                    std::string::~string(asStack_c08);
                    std::wstring::~wstring(awStack_c14);
                    std::string::~string(asStack_c20);
                    *(undefined4 *)(this + 0x1c) = uVar2;
                  }
                  uVar10 = 1;
                  goto LAB_0047da34;
                }
              }
              if ((0.20000000298023224 < dVar12) || (dVar12 < -0.20000000298023224)) {
                dVar11 = (double)_fabs(dVar11);
                dVar12 = (double)_fabs(dVar12);
                if ((float)dVar11 < (float)dVar12) {
                  std::string::string(asStack_bfc,"IDAxis_1");
                  getKeyString(awStack_bf0,this,asStack_bfc,0);
                  std::string::string(asStack_be4,"Mouse_IDAxis_1");
                  setKey(this,awStack_bf0,asStack_be4,0);
                  std::string::~string(asStack_be4);
                  std::wstring::~wstring(awStack_bf0);
                  std::string::~string(asStack_bfc);
                  iVar7 = getNextAxisIndex(this,*(int *)(this + 0x1c));
                  if (this[0x20] == (Controls)0x0) {
                    (this + *(int *)(this + 0x1c))[0x12c0] = (Controls)0x0;
                    (this + iVar7)[0x12c0] = (Controls)0x0;
                  }
                  else {
                    (this + *(int *)(this + 0x1c))[0x1313] = (Controls)0x0;
                    (this + iVar7)[0x1313] = (Controls)0x0;
                  }
                  if (iVar7 != 0) {
                    uVar2 = *(undefined4 *)(this + 0x1c);
                    *(int *)(this + 0x1c) = iVar7;
                    std::string::string(asStack_bd8,"IDAxis_1");
                    getKeyString(awStack_bcc,this,asStack_bd8,0);
                    std::string::string(asStack_bc0,"Mouse_IDAxis_1");
                    setKey(this,awStack_bcc,asStack_bc0,0);
                    std::string::~string(asStack_bc0);
                    std::wstring::~wstring(awStack_bcc);
                    std::string::~string(asStack_bd8);
                    *(undefined4 *)(this + 0x1c) = uVar2;
                  }
                  uVar10 = 1;
                  goto LAB_0047da34;
                }
              }
              if (dVar13 <= 1.0) {
                if (dVar13 < -1.0) {
                  if (this[0x20] == (Controls)0x0) {
                    (this + *(int *)(this + 0x1c))[0x12c0] = (Controls)0x0;
                  }
                  else {
                    (this + *(int *)(this + 0x1c))[0x1313] = (Controls)0x0;
                  }
                  std::string::string(asStack_b90,"MWheelDown");
                  getKeyString(awStack_b84,this,asStack_b90,0);
                  std::string::string(asStack_b78,"MWheelDown");
                  setKey(this,awStack_b84,asStack_b78,0);
                  std::string::~string(asStack_b78);
                  std::wstring::~wstring(awStack_b84);
                  std::string::~string(asStack_b90);
                  uVar10 = 1;
                }
              }
              else {
                if (this[0x20] == (Controls)0x0) {
                  (this + *(int *)(this + 0x1c))[0x12c0] = (Controls)0x0;
                }
                else {
                  (this + *(int *)(this + 0x1c))[0x1313] = (Controls)0x0;
                }
                std::string::string(asStack_bb4,"MWheelUp");
                getKeyString(awStack_ba8,this,asStack_bb4,0);
                std::string::string(asStack_b9c,"MWheelUp");
                setKey(this,awStack_ba8,asStack_b9c,0);
                std::string::~string(asStack_b9c);
                std::wstring::~wstring(awStack_ba8);
                std::string::~string(asStack_bb4);
                uVar10 = 1;
              }
            }
            else {
              std::string::string(asStack_c68,"IDButton_5");
              getKeyString(awStack_c5c,this,asStack_c68,0);
              std::string::string(asStack_c50,"Mouse_IDButton_5");
              setKey(this,awStack_c5c,asStack_c50,0);
              std::string::~string(asStack_c50);
              std::wstring::~wstring(awStack_c5c);
              std::string::~string(asStack_c68);
              uVar10 = 1;
            }
          }
          else {
            std::string::string(asStack_c8c,"IDButton_4");
            getKeyString(awStack_c80,this,asStack_c8c,0);
            std::string::string(asStack_c74,"Mouse_IDButton_4");
            setKey(this,awStack_c80,asStack_c74,0);
            std::string::~string(asStack_c74);
            std::wstring::~wstring(awStack_c80);
            std::string::~string(asStack_c8c);
            uVar10 = 1;
          }
        }
        else {
          std::string::string(asStack_cb0,"IDButton_3");
          getKeyString(awStack_ca4,this,asStack_cb0,0);
          std::string::string(asStack_c98,"Mouse_IDButton_3");
          setKey(this,awStack_ca4,asStack_c98,0);
          std::string::~string(asStack_c98);
          std::wstring::~wstring(awStack_ca4);
          std::string::~string(asStack_cb0);
          uVar10 = 1;
        }
      }
      else {
        std::string::string(asStack_cd4,"IDButton_2");
        getKeyString(awStack_cc8,this,asStack_cd4,0);
        std::string::string(asStack_cbc,"Mouse_IDButton_2");
        setKey(this,awStack_cc8,asStack_cbc,0);
        std::string::~string(asStack_cbc);
        std::wstring::~wstring(awStack_cc8);
        std::string::~string(asStack_cd4);
        uVar10 = 1;
      }
    }
    else {
      std::string::string(asStack_cf8,"IDButton_1");
      getKeyString(awStack_cec,this,asStack_cf8,0);
      std::string::string(asStack_ce0,"Mouse_IDButton_1");
      setKey(this,awStack_cec,asStack_ce0,0);
      std::string::~string(asStack_ce0);
      std::wstring::~wstring(awStack_cec);
      std::string::~string(asStack_cf8);
      uVar10 = 1;
    }
  }
LAB_0047da34:
  piVar6 = (int *)(**(code **)(*ref2::io::inputDeviceManager + 0x10))
                            (ref2::io::inputDeviceManager,4);
  if (piVar6 != (int *)0x0) {
    dVar11 = (double)(**(code **)(*piVar6 + 0x2c))(piVar6,0,1);
    dVar12 = (double)(**(code **)(*piVar6 + 0x2c))(piVar6,1,1);
    dVar13 = (double)(**(code **)(*piVar6 + 0x2c))(piVar6,2,1);
    dVar14 = (double)(**(code **)(*piVar6 + 0x2c))(piVar6,3,1);
    if (*(float *)(this + 0x68) == 0.0) {
      *(float *)(this + 0x68) = (float)dVar11;
      fVar1 = 0.0;
    }
    else {
      fVar1 = (float)((double)*(float *)(this + 0x68) - dVar11);
    }
    dVar11 = (double)fVar1;
    if (*(float *)(this + 0x6c) == 0.0) {
      *(float *)(this + 0x6c) = (float)dVar12;
      fVar1 = 0.0;
    }
    else {
      fVar1 = (float)((double)*(float *)(this + 0x6c) - dVar12);
    }
    dVar12 = (double)fVar1;
    if (*(float *)(this + 0x70) == 0.0) {
      *(float *)(this + 0x70) = (float)dVar13;
      fVar1 = 0.0;
    }
    else {
      fVar1 = (float)((double)*(float *)(this + 0x70) - dVar13);
    }
    dVar13 = (double)fVar1;
    if (*(float *)(this + 0x74) == 0.0) {
      *(float *)(this + 0x74) = (float)dVar14;
      fVar1 = 0.0;
    }
    else {
      fVar1 = (float)((double)*(float *)(this + 0x74) - dVar14);
    }
    dVar14 = (double)fVar1;
    cVar8 = (**(code **)(*piVar6 + 0x4c))(piVar6,1);
    if (cVar8 == '\0') {
      cVar8 = (**(code **)(*piVar6 + 0x4c))(piVar6,2);
      if (cVar8 == '\0') {
        cVar8 = (**(code **)(*piVar6 + 0x4c))(piVar6,4);
        if (cVar8 == '\0') {
          cVar8 = (**(code **)(*piVar6 + 0x4c))(piVar6,8);
          if (cVar8 == '\0') {
            cVar8 = (**(code **)(*piVar6 + 0x4c))(piVar6,0x10);
            if (cVar8 == '\0') {
              cVar8 = (**(code **)(*piVar6 + 0x4c))(piVar6,0x20);
              if (cVar8 == '\0') {
                cVar8 = (**(code **)(*piVar6 + 0x4c))(piVar6,0x40);
                if (cVar8 == '\0') {
                  cVar8 = (**(code **)(*piVar6 + 0x4c))(piVar6,0x80);
                  if (cVar8 == '\0') {
                    cVar8 = (**(code **)(*piVar6 + 0x4c))(piVar6,0x100);
                    if (cVar8 == '\0') {
                      cVar8 = (**(code **)(*piVar6 + 0x4c))(piVar6,0x200);
                      if (cVar8 == '\0') {
                        cVar8 = (**(code **)(*piVar6 + 0x4c))(piVar6,0x400);
                        if (cVar8 == '\0') {
                          cVar8 = (**(code **)(*piVar6 + 0x4c))(piVar6,0x800);
                          if (cVar8 == '\0') {
                            cVar8 = (**(code **)(*piVar6 + 0x4c))(piVar6,0x1000);
                            if (cVar8 == '\0') {
                              cVar8 = (**(code **)(*piVar6 + 0x4c))(piVar6,0x2000);
                              if (cVar8 == '\0') {
                                cVar8 = (**(code **)(*piVar6 + 0x4c))(piVar6,0x4000);
                                if (cVar8 == '\0') {
                                  cVar8 = (**(code **)(*piVar6 + 0x4c))(piVar6,0x8000);
                                  if (cVar8 == '\0') {
                                    cVar8 = (**(code **)(*piVar6 + 0x4c))(piVar6,0x10000);
                                    if (cVar8 == '\0') {
                                      cVar8 = (**(code **)(*piVar6 + 0x4c))(piVar6,0x20000);
                                      if (cVar8 == '\0') {
                                        cVar8 = (**(code **)(*piVar6 + 0x4c))(piVar6,0x40000);
                                        if (cVar8 == '\0') {
                                          cVar8 = (**(code **)(*piVar6 + 0x4c))(piVar6,0x80000);
                                          if (cVar8 == '\0') {
                                            cVar8 = (**(code **)(*piVar6 + 0x4c))(piVar6,0x100000);
                                            if (cVar8 == '\0') {
                                              cVar8 = (**(code **)(*piVar6 + 0x4c))(piVar6,0x200000)
                                              ;
                                              if (cVar8 == '\0') {
                                                cVar8 = (**(code **)(*piVar6 + 0x4c))
                                                                  (piVar6,0x400000);
                                                if (cVar8 == '\0') {
                                                  cVar8 = (**(code **)(*piVar6 + 0x4c))
                                                                    (piVar6,0x800000);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = (**(code **)(*piVar6 + 0x4c))
                                                                      (piVar6,0x1000000);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = (**(code **)(*piVar6 + 0x4c))
                                                                        (piVar6,0x2000000);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = (**(code **)(*piVar6 + 0x4c))
                                                                          (piVar6,0x4000000);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = (**(code **)(*piVar6 + 0x4c))
                                                                            (piVar6,0x8000000);
                                                          if (cVar8 == '\0') {
                                                            cVar8 = (**(code **)(*piVar6 + 0x4c))
                                                                              (piVar6,0x10000000);
                                                            if (cVar8 == '\0') {
                                                              cVar8 = (**(code **)(*piVar6 + 0x4c))
                                                                                (piVar6,0x20000000);
                                                              if (cVar8 == '\0') {
                                                                cVar8 = (**(code **)(*piVar6 + 0x4c)
                                                                        )(piVar6,0x40000000);
                                                                if (cVar8 == '\0') {
                                                                  cVar8 = (**(code **)(*piVar6 +
                                                                                      0x4c))(piVar6,
                                                  0xffffffff80000000);
                                                  if (cVar8 == '\0') {
                                                    if ((0.20000000298023224 < dVar11) ||
                                                       (dVar11 < -0.20000000298023224)) {
                                                      dVar15 = (double)_fabs(dVar12);
                                                      dVar16 = (double)_fabs(dVar11);
                                                      if ((float)dVar15 < (float)dVar16) {
                                                        dVar15 = (double)_fabs(dVar13);
                                                        dVar16 = (double)_fabs(dVar11);
                                                        if ((float)dVar15 < (float)dVar16) {
                                                          dVar15 = (double)_fabs(dVar14);
                                                          dVar16 = (double)_fabs(dVar11);
                                                          if ((float)dVar15 < (float)dVar16) {
                                                            uVar3 = (uint)(byte)((
                                                  0.20000000298023224 < dVar11) << 2) << 0x1c;
                                                  uVar4 = uVar3 >> 0x1e;
                                                  if (uVar4 == 0) {
                                                    local_1870 = 1;
                                                    local_186c = 2;
                                                  }
                                                  else {
                                                    local_1870 = 2;
                                                    local_186c = 1;
                                                  }
                                                  std::string::string(asStack_6ec,"IDAxis_0");
                                                  getKeyString(awStack_6e0,this,asStack_6ec,
                                                               local_1870);
                                                  std::string::string(asStack_6d4,
                                                                      "Joystick_IDAxis_0");
                                                  setKey(this,awStack_6e0,asStack_6d4,0);
                                                  std::string::~string(asStack_6d4);
                                                  std::wstring::~wstring(awStack_6e0);
                                                  std::string::~string(asStack_6ec);
                                                  iVar7 = getNextAxisIndex(this,*(int *)(this + 0x1c
                                                                                        ));
                                                  CVar9 = SUB41(uVar3 >> 0x1e,0);
                                                  if (this[0x20] == (Controls)0x0) {
                                                    (this + *(int *)(this + 0x1c))[0x12c0] =
                                                         SUB81((ulonglong)(LZCOUNT(uVar4) << 0x20)
                                                               >> 0x25,0);
                                                    (this + iVar7)[0x12c0] = CVar9;
                                                  }
                                                  else {
                                                    (this + *(int *)(this + 0x1c))[0x1313] =
                                                         SUB81((ulonglong)(LZCOUNT(uVar4) << 0x20)
                                                               >> 0x25,0);
                                                    (this + iVar7)[0x1313] = CVar9;
                                                  }
                                                  if (iVar7 != 0) {
                                                    uVar2 = *(undefined4 *)(this + 0x1c);
                                                    *(int *)(this + 0x1c) = iVar7;
                                                    std::string::string(asStack_6c8,"IDAxis_0");
                                                    getKeyString(awStack_6bc,this,asStack_6c8,
                                                                 local_186c);
                                                    std::string::string(asStack_6b0,
                                                                        "Joystick_IDAxis_0");
                                                    setKey(this,awStack_6bc,asStack_6b0,0);
                                                    std::string::~string(asStack_6b0);
                                                    std::wstring::~wstring(awStack_6bc);
                                                    std::string::~string(asStack_6c8);
                                                    *(undefined4 *)(this + 0x1c) = uVar2;
                                                  }
                                                  uVar10 = 1;
                                                  goto LAB_0047f74c;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  if ((0.20000000298023224 < dVar12) ||
                                                     (dVar12 < -0.20000000298023224)) {
                                                    dVar15 = (double)_fabs(dVar11);
                                                    dVar16 = (double)_fabs(dVar12);
                                                    if ((float)dVar15 < (float)dVar16) {
                                                      dVar15 = (double)_fabs(dVar13);
                                                      dVar16 = (double)_fabs(dVar12);
                                                      if ((float)dVar15 < (float)dVar16) {
                                                        dVar15 = (double)_fabs(dVar14);
                                                        dVar16 = (double)_fabs(dVar12);
                                                        if ((float)dVar15 < (float)dVar16) {
                                                          uVar3 = (uint)(byte)((0.20000000298023224
                                                                               < dVar12) << 2) <<
                                                                  0x1c;
                                                          uVar4 = uVar3 >> 0x1e;
                                                          if (uVar4 == 0) {
                                                            local_1840 = 2;
                                                            local_183c = 1;
                                                          }
                                                          else {
                                                            local_1840 = 1;
                                                            local_183c = 2;
                                                          }
                                                          std::string::string(asStack_6a4,"IDAxis_1"
                                                                             );
                                                          getKeyString(awStack_698,this,asStack_6a4,
                                                                       local_1840);
                                                          std::string::string(asStack_68c,
                                                                              "Joystick_IDAxis_1");
                                                          setKey(this,awStack_698,asStack_68c,0);
                                                          std::string::~string(asStack_68c);
                                                          std::wstring::~wstring(awStack_698);
                                                          std::string::~string(asStack_6a4);
                                                          iVar7 = getNextAxisIndex(this,*(int *)(
                                                  this + 0x1c));
                                                  CVar9 = SUB41(uVar3 >> 0x1e,0);
                                                  if (this[0x20] == (Controls)0x0) {
                                                    (this + *(int *)(this + 0x1c))[0x12c0] = CVar9;
                                                    (this + iVar7)[0x12c0] =
                                                         SUB81((ulonglong)(LZCOUNT(uVar4) << 0x20)
                                                               >> 0x25,0);
                                                  }
                                                  else {
                                                    (this + *(int *)(this + 0x1c))[0x1313] = CVar9;
                                                    (this + iVar7)[0x1313] =
                                                         SUB81((ulonglong)(LZCOUNT(uVar4) << 0x20)
                                                               >> 0x25,0);
                                                  }
                                                  if (iVar7 != 0) {
                                                    uVar2 = *(undefined4 *)(this + 0x1c);
                                                    *(int *)(this + 0x1c) = iVar7;
                                                    std::string::string(asStack_680,"IDAxis_1");
                                                    getKeyString(awStack_674,this,asStack_680,
                                                                 local_183c);
                                                    std::string::string(asStack_668,
                                                                        "Joystick_IDAxis_1");
                                                    setKey(this,awStack_674,asStack_668,0);
                                                    std::string::~string(asStack_668);
                                                    std::wstring::~wstring(awStack_674);
                                                    std::string::~string(asStack_680);
                                                    *(undefined4 *)(this + 0x1c) = uVar2;
                                                  }
                                                  uVar10 = 1;
                                                  goto LAB_0047f74c;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  if ((0.20000000298023224 < dVar13) ||
                                                     (dVar13 < -0.20000000298023224)) {
                                                    dVar15 = (double)_fabs(dVar11);
                                                    dVar16 = (double)_fabs(dVar13);
                                                    if ((float)dVar15 < (float)dVar16) {
                                                      dVar15 = (double)_fabs(dVar12);
                                                      dVar16 = (double)_fabs(dVar13);
                                                      if ((float)dVar15 < (float)dVar16) {
                                                        dVar15 = (double)_fabs(dVar14);
                                                        dVar16 = (double)_fabs(dVar13);
                                                        if ((float)dVar15 < (float)dVar16) {
                                                          uVar3 = (uint)(byte)((0.20000000298023224
                                                                               < dVar13) << 2) <<
                                                                  0x1c;
                                                          uVar4 = uVar3 >> 0x1e;
                                                          if (uVar4 == 0) {
                                                            local_1814 = 2;
                                                            local_1810 = 1;
                                                          }
                                                          else {
                                                            local_1814 = 1;
                                                            local_1810 = 2;
                                                          }
                                                          std::string::string(asStack_65c,"IDAxis_2"
                                                                             );
                                                          getKeyString(awStack_650,this,asStack_65c,
                                                                       local_1814);
                                                          std::string::string(asStack_644,
                                                                              "Joystick_IDAxis_2");
                                                          setKey(this,awStack_650,asStack_644,0);
                                                          std::string::~string(asStack_644);
                                                          std::wstring::~wstring(awStack_650);
                                                          std::string::~string(asStack_65c);
                                                          iVar7 = getNextAxisIndex(this,*(int *)(
                                                  this + 0x1c));
                                                  CVar9 = SUB41(uVar3 >> 0x1e,0);
                                                  if (this[0x20] == (Controls)0x0) {
                                                    (this + *(int *)(this + 0x1c))[0x12c0] = CVar9;
                                                    (this + iVar7)[0x12c0] =
                                                         SUB81((ulonglong)(LZCOUNT(uVar4) << 0x20)
                                                               >> 0x25,0);
                                                  }
                                                  else {
                                                    (this + *(int *)(this + 0x1c))[0x1313] = CVar9;
                                                    (this + iVar7)[0x1313] =
                                                         SUB81((ulonglong)(LZCOUNT(uVar4) << 0x20)
                                                               >> 0x25,0);
                                                  }
                                                  if (iVar7 != 0) {
                                                    uVar2 = *(undefined4 *)(this + 0x1c);
                                                    *(int *)(this + 0x1c) = iVar7;
                                                    std::string::string(asStack_638,"IDAxis_2");
                                                    getKeyString(awStack_62c,this,asStack_638,
                                                                 local_1810);
                                                    std::string::string(asStack_620,
                                                                        "Joystick_IDAxis_2");
                                                    setKey(this,awStack_62c,asStack_620,0);
                                                    std::string::~string(asStack_620);
                                                    std::wstring::~wstring(awStack_62c);
                                                    std::string::~string(asStack_638);
                                                    *(undefined4 *)(this + 0x1c) = uVar2;
                                                  }
                                                  uVar10 = 1;
                                                  *(float *)(this + 0x70) = 0.0;
                                                  goto LAB_0047f74c;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  if ((0.20000000298023224 < dVar14) ||
                                                     (dVar14 < -0.20000000298023224)) {
                                                    dVar11 = (double)_fabs(dVar11);
                                                    dVar15 = (double)(float)dVar11;
                                                    dVar11 = (double)_fabs(dVar14);
                                                    if (dVar15 < (double)(float)dVar11) {
                                                      dVar11 = (double)_fabs(dVar12);
                                                      dVar12 = (double)(float)dVar11;
                                                      dVar11 = (double)_fabs(dVar14);
                                                      if (dVar12 < (double)(float)dVar11) {
                                                        dVar11 = (double)_fabs(dVar13);
                                                        dVar12 = (double)(float)dVar11;
                                                        dVar11 = (double)_fabs(dVar14);
                                                        if (dVar12 < (double)(float)dVar11) {
                                                          uVar3 = (uint)(byte)((0.20000000298023224
                                                                               < dVar14) << 2) <<
                                                                  0x1c;
                                                          uVar4 = uVar3 >> 0x1e;
                                                          if (uVar4 == 0) {
                                                            local_17fc = 1;
                                                            local_17f8 = 2;
                                                          }
                                                          else {
                                                            local_17fc = 2;
                                                            local_17f8 = 1;
                                                          }
                                                          std::string::string(asStack_614,"IDAxis_3"
                                                                             );
                                                          getKeyString(awStack_608,this,asStack_614,
                                                                       local_17fc);
                                                          std::string::string(asStack_5fc,
                                                                              "Joystick_IDAxis_3");
                                                          setKey(this,awStack_608,asStack_5fc,0);
                                                          std::string::~string(asStack_5fc);
                                                          std::wstring::~wstring(awStack_608);
                                                          std::string::~string(asStack_614);
                                                          iVar7 = getNextAxisIndex(this,*(int *)(
                                                  this + 0x1c));
                                                  CVar9 = SUB41(uVar3 >> 0x1e,0);
                                                  if (this[0x20] == (Controls)0x0) {
                                                    (this + *(int *)(this + 0x1c))[0x12c0] =
                                                         SUB81((ulonglong)(LZCOUNT(uVar4) << 0x20)
                                                               >> 0x25,0);
                                                    (this + iVar7)[0x12c0] = CVar9;
                                                  }
                                                  else {
                                                    (this + *(int *)(this + 0x1c))[0x1313] =
                                                         SUB81((ulonglong)(LZCOUNT(uVar4) << 0x20)
                                                               >> 0x25,0);
                                                    (this + iVar7)[0x1313] = CVar9;
                                                  }
                                                  if (iVar7 != 0) {
                                                    uVar2 = *(undefined4 *)(this + 0x1c);
                                                    *(int *)(this + 0x1c) = iVar7;
                                                    std::string::string(asStack_5f0,"IDAxis_3");
                                                    getKeyString(awStack_5e4,this,asStack_5f0,
                                                                 local_17f8);
                                                    std::string::string(asStack_5d8,
                                                                        "Joystick_IDAxis_3");
                                                    setKey(this,awStack_5e4,asStack_5d8,0);
                                                    std::string::~string(asStack_5d8);
                                                    std::wstring::~wstring(awStack_5e4);
                                                    std::string::~string(asStack_5f0);
                                                    *(undefined4 *)(this + 0x1c) = uVar2;
                                                  }
                                                  uVar10 = 1;
                                                  *(float *)(this + 0x74) = 0.0;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_710,"IDButton_31");
                                                    getKeyString(awStack_704,this,asStack_710,1);
                                                    std::string::string(asStack_6f8,
                                                                        "Joystick_IDButton_31");
                                                    setKey(this,awStack_704,asStack_6f8,0);
                                                    std::string::~string(asStack_6f8);
                                                    std::wstring::~wstring(awStack_704);
                                                    std::string::~string(asStack_710);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_734,"IDButton_30");
                                                    getKeyString(awStack_728,this,asStack_734,1);
                                                    std::string::string(asStack_71c,
                                                                        "Joystick_IDButton_30");
                                                    setKey(this,awStack_728,asStack_71c,0);
                                                    std::string::~string(asStack_71c);
                                                    std::wstring::~wstring(awStack_728);
                                                    std::string::~string(asStack_734);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_758,"IDButton_29");
                                                    getKeyString(awStack_74c,this,asStack_758,1);
                                                    std::string::string(asStack_740,
                                                                        "Joystick_IDButton_29");
                                                    setKey(this,awStack_74c,asStack_740,0);
                                                    std::string::~string(asStack_740);
                                                    std::wstring::~wstring(awStack_74c);
                                                    std::string::~string(asStack_758);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_77c,"IDButton_28");
                                                    getKeyString(awStack_770,this,asStack_77c,1);
                                                    std::string::string(asStack_764,
                                                                        "Joystick_IDButton_28");
                                                    setKey(this,awStack_770,asStack_764,0);
                                                    std::string::~string(asStack_764);
                                                    std::wstring::~wstring(awStack_770);
                                                    std::string::~string(asStack_77c);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_7a0,"IDButton_27");
                                                    getKeyString(awStack_794,this,asStack_7a0,1);
                                                    std::string::string(asStack_788,
                                                                        "Joystick_IDButton_27");
                                                    setKey(this,awStack_794,asStack_788,0);
                                                    std::string::~string(asStack_788);
                                                    std::wstring::~wstring(awStack_794);
                                                    std::string::~string(asStack_7a0);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_7c4,"IDButton_26");
                                                    getKeyString(awStack_7b8,this,asStack_7c4,1);
                                                    std::string::string(asStack_7ac,
                                                                        "Joystick_IDButton_26");
                                                    setKey(this,awStack_7b8,asStack_7ac,0);
                                                    std::string::~string(asStack_7ac);
                                                    std::wstring::~wstring(awStack_7b8);
                                                    std::string::~string(asStack_7c4);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_7e8,"IDButton_25");
                                                    getKeyString(awStack_7dc,this,asStack_7e8,1);
                                                    std::string::string(asStack_7d0,
                                                                        "Joystick_IDButton_25");
                                                    setKey(this,awStack_7dc,asStack_7d0,0);
                                                    std::string::~string(asStack_7d0);
                                                    std::wstring::~wstring(awStack_7dc);
                                                    std::string::~string(asStack_7e8);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_80c,"IDButton_24");
                                                    getKeyString(awStack_800,this,asStack_80c,1);
                                                    std::string::string(asStack_7f4,
                                                                        "Joystick_IDButton_24");
                                                    setKey(this,awStack_800,asStack_7f4,0);
                                                    std::string::~string(asStack_7f4);
                                                    std::wstring::~wstring(awStack_800);
                                                    std::string::~string(asStack_80c);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_830,"IDButton_23");
                                                    getKeyString(awStack_824,this,asStack_830,1);
                                                    std::string::string(asStack_818,
                                                                        "Joystick_IDButton_23");
                                                    setKey(this,awStack_824,asStack_818,0);
                                                    std::string::~string(asStack_818);
                                                    std::wstring::~wstring(awStack_824);
                                                    std::string::~string(asStack_830);
                                                    uVar10 = 1;
                                                  }
                                                }
                                                else {
                                                  std::string::string(asStack_854,"IDButton_22");
                                                  getKeyString(awStack_848,this,asStack_854,1);
                                                  std::string::string(asStack_83c,
                                                                      "Joystick_IDButton_22");
                                                  setKey(this,awStack_848,asStack_83c,0);
                                                  std::string::~string(asStack_83c);
                                                  std::wstring::~wstring(awStack_848);
                                                  std::string::~string(asStack_854);
                                                  uVar10 = 1;
                                                }
                                              }
                                              else {
                                                std::string::string(asStack_878,"IDButton_21");
                                                getKeyString(awStack_86c,this,asStack_878,1);
                                                std::string::string(asStack_860,
                                                                    "Joystick_IDButton_21");
                                                setKey(this,awStack_86c,asStack_860,0);
                                                std::string::~string(asStack_860);
                                                std::wstring::~wstring(awStack_86c);
                                                std::string::~string(asStack_878);
                                                uVar10 = 1;
                                              }
                                            }
                                            else {
                                              std::string::string(asStack_89c,"IDButton_20");
                                              getKeyString(awStack_890,this,asStack_89c,1);
                                              std::string::string(asStack_884,"Joystick_IDButton_20"
                                                                 );
                                              setKey(this,awStack_890,asStack_884,0);
                                              std::string::~string(asStack_884);
                                              std::wstring::~wstring(awStack_890);
                                              std::string::~string(asStack_89c);
                                              uVar10 = 1;
                                            }
                                          }
                                          else {
                                            std::string::string(asStack_8c0,"IDButton_19");
                                            getKeyString(awStack_8b4,this,asStack_8c0,1);
                                            std::string::string(asStack_8a8,"Joystick_IDButton_19");
                                            setKey(this,awStack_8b4,asStack_8a8,0);
                                            std::string::~string(asStack_8a8);
                                            std::wstring::~wstring(awStack_8b4);
                                            std::string::~string(asStack_8c0);
                                            uVar10 = 1;
                                          }
                                        }
                                        else {
                                          std::string::string(asStack_8e4,"IDButton_18");
                                          getKeyString(awStack_8d8,this,asStack_8e4,1);
                                          std::string::string(asStack_8cc,"Joystick_IDButton_18");
                                          setKey(this,awStack_8d8,asStack_8cc,0);
                                          std::string::~string(asStack_8cc);
                                          std::wstring::~wstring(awStack_8d8);
                                          std::string::~string(asStack_8e4);
                                          uVar10 = 1;
                                        }
                                      }
                                      else {
                                        std::string::string(asStack_908,"IDButton_17");
                                        getKeyString(awStack_8fc,this,asStack_908,1);
                                        std::string::string(asStack_8f0,"Joystick_IDButton_17");
                                        setKey(this,awStack_8fc,asStack_8f0,0);
                                        std::string::~string(asStack_8f0);
                                        std::wstring::~wstring(awStack_8fc);
                                        std::string::~string(asStack_908);
                                        uVar10 = 1;
                                      }
                                    }
                                    else {
                                      std::string::string(asStack_92c,"IDButton_16");
                                      getKeyString(awStack_920,this,asStack_92c,1);
                                      std::string::string(asStack_914,"Joystick_IDButton_16");
                                      setKey(this,awStack_920,asStack_914,0);
                                      std::string::~string(asStack_914);
                                      std::wstring::~wstring(awStack_920);
                                      std::string::~string(asStack_92c);
                                      uVar10 = 1;
                                    }
                                  }
                                  else {
                                    std::string::string(asStack_950,"IDButton_15");
                                    getKeyString(awStack_944,this,asStack_950,1);
                                    std::string::string(asStack_938,"Joystick_IDButton_15");
                                    setKey(this,awStack_944,asStack_938,0);
                                    std::string::~string(asStack_938);
                                    std::wstring::~wstring(awStack_944);
                                    std::string::~string(asStack_950);
                                    uVar10 = 1;
                                  }
                                }
                                else {
                                  std::string::string(asStack_974,"IDButton_14");
                                  getKeyString(awStack_968,this,asStack_974,1);
                                  std::string::string(asStack_95c,"Joystick_IDButton_14");
                                  setKey(this,awStack_968,asStack_95c,0);
                                  std::string::~string(asStack_95c);
                                  std::wstring::~wstring(awStack_968);
                                  std::string::~string(asStack_974);
                                  uVar10 = 1;
                                }
                              }
                              else {
                                std::string::string(asStack_998,"IDButton_13");
                                getKeyString(awStack_98c,this,asStack_998,1);
                                std::string::string(asStack_980,"Joystick_IDButton_13");
                                setKey(this,awStack_98c,asStack_980,0);
                                std::string::~string(asStack_980);
                                std::wstring::~wstring(awStack_98c);
                                std::string::~string(asStack_998);
                                uVar10 = 1;
                              }
                            }
                            else {
                              std::string::string(asStack_9bc,"IDButton_12");
                              getKeyString(awStack_9b0,this,asStack_9bc,1);
                              std::string::string(asStack_9a4,"Joystick_IDButton_12");
                              setKey(this,awStack_9b0,asStack_9a4,0);
                              std::string::~string(asStack_9a4);
                              std::wstring::~wstring(awStack_9b0);
                              std::string::~string(asStack_9bc);
                              uVar10 = 1;
                            }
                          }
                          else {
                            std::string::string(asStack_9e0,"IDButton_11");
                            getKeyString(awStack_9d4,this,asStack_9e0,1);
                            std::string::string(asStack_9c8,"Joystick_IDButton_11");
                            setKey(this,awStack_9d4,asStack_9c8,0);
                            std::string::~string(asStack_9c8);
                            std::wstring::~wstring(awStack_9d4);
                            std::string::~string(asStack_9e0);
                            uVar10 = 1;
                          }
                        }
                        else {
                          std::string::string(asStack_a04,"IDButton_10");
                          getKeyString(awStack_9f8,this,asStack_a04,1);
                          std::string::string(asStack_9ec,"Joystick_IDButton_10");
                          setKey(this,awStack_9f8,asStack_9ec,0);
                          std::string::~string(asStack_9ec);
                          std::wstring::~wstring(awStack_9f8);
                          std::string::~string(asStack_a04);
                          uVar10 = 1;
                        }
                      }
                      else {
                        std::string::string(asStack_a28,"IDButton_9");
                        getKeyString(awStack_a1c,this,asStack_a28,1);
                        std::string::string(asStack_a10,"Joystick_IDButton_9");
                        setKey(this,awStack_a1c,asStack_a10,0);
                        std::string::~string(asStack_a10);
                        std::wstring::~wstring(awStack_a1c);
                        std::string::~string(asStack_a28);
                        uVar10 = 1;
                      }
                    }
                    else {
                      std::string::string(asStack_a4c,"IDButton_8");
                      getKeyString(awStack_a40,this,asStack_a4c,1);
                      std::string::string(asStack_a34,"Joystick_IDButton_8");
                      setKey(this,awStack_a40,asStack_a34,0);
                      std::string::~string(asStack_a34);
                      std::wstring::~wstring(awStack_a40);
                      std::string::~string(asStack_a4c);
                      uVar10 = 1;
                    }
                  }
                  else {
                    std::string::string(asStack_a70,"IDButton_7");
                    getKeyString(awStack_a64,this,asStack_a70,1);
                    std::string::string(asStack_a58,"Joystick_IDButton_7");
                    setKey(this,awStack_a64,asStack_a58,0);
                    std::string::~string(asStack_a58);
                    std::wstring::~wstring(awStack_a64);
                    std::string::~string(asStack_a70);
                    uVar10 = 1;
                  }
                }
                else {
                  std::string::string(asStack_a94,"IDButton_6");
                  getKeyString(awStack_a88,this,asStack_a94,1);
                  std::string::string(asStack_a7c,"Joystick_IDButton_6");
                  setKey(this,awStack_a88,asStack_a7c,0);
                  std::string::~string(asStack_a7c);
                  std::wstring::~wstring(awStack_a88);
                  std::string::~string(asStack_a94);
                  uVar10 = 1;
                }
              }
              else {
                std::string::string(asStack_ab8,"IDButton_5");
                getKeyString(awStack_aac,this,asStack_ab8,1);
                std::string::string(asStack_aa0,"Joystick_IDButton_5");
                setKey(this,awStack_aac,asStack_aa0,0);
                std::string::~string(asStack_aa0);
                std::wstring::~wstring(awStack_aac);
                std::string::~string(asStack_ab8);
                uVar10 = 1;
              }
            }
            else {
              std::string::string(asStack_adc,"IDButton_4");
              getKeyString(awStack_ad0,this,asStack_adc,1);
              std::string::string(asStack_ac4,"Joystick_IDButton_4");
              setKey(this,awStack_ad0,asStack_ac4,0);
              std::string::~string(asStack_ac4);
              std::wstring::~wstring(awStack_ad0);
              std::string::~string(asStack_adc);
              uVar10 = 1;
            }
          }
          else {
            std::string::string(asStack_b00,"IDButton_3");
            getKeyString(awStack_af4,this,asStack_b00,1);
            std::string::string(asStack_ae8,"Joystick_IDButton_3");
            setKey(this,awStack_af4,asStack_ae8,0);
            std::string::~string(asStack_ae8);
            std::wstring::~wstring(awStack_af4);
            std::string::~string(asStack_b00);
            uVar10 = 1;
          }
        }
        else {
          std::string::string(asStack_b24,"IDButton_2");
          getKeyString(awStack_b18,this,asStack_b24,1);
          std::string::string(asStack_b0c,"Joystick_IDButton_2");
          setKey(this,awStack_b18,asStack_b0c,0);
          std::string::~string(asStack_b0c);
          std::wstring::~wstring(awStack_b18);
          std::string::~string(asStack_b24);
          uVar10 = 1;
        }
      }
      else {
        std::string::string(asStack_b48,"IDButton_1");
        getKeyString(awStack_b3c,this,asStack_b48,1);
        std::string::string(asStack_b30,"Joystick_IDButton_1");
        setKey(this,awStack_b3c,asStack_b30,0);
        std::string::~string(asStack_b30);
        std::wstring::~wstring(awStack_b3c);
        std::string::~string(asStack_b48);
        uVar10 = 1;
      }
    }
    else {
      std::string::string(asStack_b6c,"IDButton_0");
      getKeyString(awStack_b60,this,asStack_b6c,1);
      std::string::string(asStack_b54,"Joystick_IDButton_0");
      setKey(this,awStack_b60,asStack_b54,0);
      std::string::~string(asStack_b54);
      std::wstring::~wstring(awStack_b60);
      std::string::~string(asStack_b6c);
      uVar10 = 1;
    }
  }
LAB_0047f74c:
  cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,0xb);
  if (cVar8 == '\0') {
    cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,2);
    if (cVar8 == '\0') {
      cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,3);
      if (cVar8 == '\0') {
        cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,4);
        if (cVar8 == '\0') {
          cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,5);
          if (cVar8 == '\0') {
            cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,6);
            if (cVar8 == '\0') {
              cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,7);
              if (cVar8 == '\0') {
                cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,8);
                if (cVar8 == '\0') {
                  cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,9);
                  if (cVar8 == '\0') {
                    cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,10);
                    if (cVar8 == '\0') {
                      cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,0x1e);
                      if (cVar8 == '\0') {
                        cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,0x30);
                        if (cVar8 == '\0') {
                          cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,0x2e);
                          if (cVar8 == '\0') {
                            cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,0x20);
                            if (cVar8 == '\0') {
                              cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,0x12);
                              if (cVar8 == '\0') {
                                cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,0x21);
                                if (cVar8 == '\0') {
                                  cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,0x22);
                                  if (cVar8 == '\0') {
                                    cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,0x23);
                                    if (cVar8 == '\0') {
                                      cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,0x17);
                                      if (cVar8 == '\0') {
                                        cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,0x24);
                                        if (cVar8 == '\0') {
                                          cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,0x25);
                                          if (cVar8 == '\0') {
                                            cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,0x26);
                                            if (cVar8 == '\0') {
                                              cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,0x32);
                                              if (cVar8 == '\0') {
                                                cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,0x31);
                                                if (cVar8 == '\0') {
                                                  cVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,0x18)
                                                  ;
                                                  if (cVar8 == '\0') {
                                                    cVar8 = (**(code **)(*piVar5 + 0x28))
                                                                      (piVar5,0x19);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = (**(code **)(*piVar5 + 0x28))
                                                                        (piVar5,0x10);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = (**(code **)(*piVar5 + 0x28))
                                                                          (piVar5,0x13);
                                                        if (cVar8 == '\0') {
                                                          cVar8 = (**(code **)(*piVar5 + 0x28))
                                                                            (piVar5,0x1f);
                                                          if (cVar8 == '\0') {
                                                            cVar8 = (**(code **)(*piVar5 + 0x28))
                                                                              (piVar5,0x14);
                                                            if (cVar8 == '\0') {
                                                              cVar8 = (**(code **)(*piVar5 + 0x28))
                                                                                (piVar5,0x16);
                                                              if (cVar8 == '\0') {
                                                                cVar8 = (**(code **)(*piVar5 + 0x28)
                                                                        )(piVar5,0x2f);
                                                                if (cVar8 == '\0') {
                                                                  cVar8 = (**(code **)(*piVar5 +
                                                                                      0x28))(piVar5,
                                                  0x11);
                                                  if (cVar8 == '\0') {
                                                    cVar8 = (**(code **)(*piVar5 + 0x28))
                                                                      (piVar5,0x2d);
                                                    if (cVar8 == '\0') {
                                                      cVar8 = (**(code **)(*piVar5 + 0x28))
                                                                        (piVar5,0x15);
                                                      if (cVar8 == '\0') {
                                                        cVar8 = (**(code **)(*piVar5 + 0x28))
                                                                          (piVar5,0x2c);
                                                        if (cVar8 != '\0') {
                                                          std::string::string(asStack_e0,"IDKey_Z");
                                                          getKeyString(awStack_d4,this,asStack_e0,0)
                                                          ;
                                                          std::string::string(asStack_c8,"IDKey_Z");
                                                          setKey(this,awStack_d4,asStack_c8,0);
                                                          std::string::~string(asStack_c8);
                                                          std::wstring::~wstring(awStack_d4);
                                                          std::string::~string(asStack_e0);
                                                          uVar10 = 1;
                                                        }
                                                      }
                                                      else {
                                                        std::string::string(asStack_104,"IDKey_Y");
                                                        getKeyString(awStack_f8,this,asStack_104,0);
                                                        std::string::string(asStack_ec,"IDKey_Y");
                                                        setKey(this,awStack_f8,asStack_ec,0);
                                                        std::string::~string(asStack_ec);
                                                        std::wstring::~wstring(awStack_f8);
                                                        std::string::~string(asStack_104);
                                                        uVar10 = 1;
                                                      }
                                                    }
                                                    else {
                                                      std::string::string(asStack_128,"IDKey_X");
                                                      getKeyString(awStack_11c,this,asStack_128,0);
                                                      std::string::string(asStack_110,"IDKey_X");
                                                      setKey(this,awStack_11c,asStack_110,0);
                                                      std::string::~string(asStack_110);
                                                      std::wstring::~wstring(awStack_11c);
                                                      std::string::~string(asStack_128);
                                                      uVar10 = 1;
                                                    }
                                                  }
                                                  else {
                                                    std::string::string(asStack_14c,"IDKey_W");
                                                    getKeyString(awStack_140,this,asStack_14c,0);
                                                    std::string::string(asStack_134,"IDKey_W");
                                                    setKey(this,awStack_140,asStack_134,0);
                                                    std::string::~string(asStack_134);
                                                    std::wstring::~wstring(awStack_140);
                                                    std::string::~string(asStack_14c);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_170,"IDKey_V");
                                                    getKeyString(awStack_164,this,asStack_170,0);
                                                    std::string::string(asStack_158,"IDKey_V");
                                                    setKey(this,awStack_164,asStack_158,0);
                                                    std::string::~string(asStack_158);
                                                    std::wstring::~wstring(awStack_164);
                                                    std::string::~string(asStack_170);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_194,"IDKey_U");
                                                    getKeyString(awStack_188,this,asStack_194,0);
                                                    std::string::string(asStack_17c,"IDKey_U");
                                                    setKey(this,awStack_188,asStack_17c,0);
                                                    std::string::~string(asStack_17c);
                                                    std::wstring::~wstring(awStack_188);
                                                    std::string::~string(asStack_194);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_1b8,"IDKey_T");
                                                    getKeyString(awStack_1ac,this,asStack_1b8,0);
                                                    std::string::string(asStack_1a0,"IDKey_T");
                                                    setKey(this,awStack_1ac,asStack_1a0,0);
                                                    std::string::~string(asStack_1a0);
                                                    std::wstring::~wstring(awStack_1ac);
                                                    std::string::~string(asStack_1b8);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_1dc,"IDKey_S");
                                                    getKeyString(awStack_1d0,this,asStack_1dc,0);
                                                    std::string::string(asStack_1c4,"IDKey_S");
                                                    setKey(this,awStack_1d0,asStack_1c4,0);
                                                    std::string::~string(asStack_1c4);
                                                    std::wstring::~wstring(awStack_1d0);
                                                    std::string::~string(asStack_1dc);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_200,"IDKey_R");
                                                    getKeyString(awStack_1f4,this,asStack_200,0);
                                                    std::string::string(asStack_1e8,"IDKey_R");
                                                    setKey(this,awStack_1f4,asStack_1e8,0);
                                                    std::string::~string(asStack_1e8);
                                                    std::wstring::~wstring(awStack_1f4);
                                                    std::string::~string(asStack_200);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_224,"IDKey_Q");
                                                    getKeyString(awStack_218,this,asStack_224,0);
                                                    std::string::string(asStack_20c,"IDKey_Q");
                                                    setKey(this,awStack_218,asStack_20c,0);
                                                    std::string::~string(asStack_20c);
                                                    std::wstring::~wstring(awStack_218);
                                                    std::string::~string(asStack_224);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_248,"IDKey_P");
                                                    getKeyString(awStack_23c,this,asStack_248,0);
                                                    std::string::string(asStack_230,"IDKey_P");
                                                    setKey(this,awStack_23c,asStack_230,0);
                                                    std::string::~string(asStack_230);
                                                    std::wstring::~wstring(awStack_23c);
                                                    std::string::~string(asStack_248);
                                                    uVar10 = 1;
                                                  }
                                                  }
                                                  else {
                                                    std::string::string(asStack_26c,"IDKey_O");
                                                    getKeyString(awStack_260,this,asStack_26c,0);
                                                    std::string::string(asStack_254,"IDKey_O");
                                                    setKey(this,awStack_260,asStack_254,0);
                                                    std::string::~string(asStack_254);
                                                    std::wstring::~wstring(awStack_260);
                                                    std::string::~string(asStack_26c);
                                                    uVar10 = 1;
                                                  }
                                                }
                                                else {
                                                  std::string::string(asStack_290,"IDKey_N");
                                                  getKeyString(awStack_284,this,asStack_290,0);
                                                  std::string::string(asStack_278,"IDKey_N");
                                                  setKey(this,awStack_284,asStack_278,0);
                                                  std::string::~string(asStack_278);
                                                  std::wstring::~wstring(awStack_284);
                                                  std::string::~string(asStack_290);
                                                  uVar10 = 1;
                                                }
                                              }
                                              else {
                                                std::string::string(asStack_2b4,"IDKey_M");
                                                getKeyString(awStack_2a8,this,asStack_2b4,0);
                                                std::string::string(asStack_29c,"IDKey_M");
                                                setKey(this,awStack_2a8,asStack_29c,0);
                                                std::string::~string(asStack_29c);
                                                std::wstring::~wstring(awStack_2a8);
                                                std::string::~string(asStack_2b4);
                                                uVar10 = 1;
                                              }
                                            }
                                            else {
                                              std::string::string(asStack_2d8,"IDKey_L");
                                              getKeyString(awStack_2cc,this,asStack_2d8,0);
                                              std::string::string(asStack_2c0,"IDKey_L");
                                              setKey(this,awStack_2cc,asStack_2c0,0);
                                              std::string::~string(asStack_2c0);
                                              std::wstring::~wstring(awStack_2cc);
                                              std::string::~string(asStack_2d8);
                                              uVar10 = 1;
                                            }
                                          }
                                          else {
                                            std::string::string(asStack_2fc,"IDKey_K");
                                            getKeyString(awStack_2f0,this,asStack_2fc,0);
                                            std::string::string(asStack_2e4,"IDKey_K");
                                            setKey(this,awStack_2f0,asStack_2e4,0);
                                            std::string::~string(asStack_2e4);
                                            std::wstring::~wstring(awStack_2f0);
                                            std::string::~string(asStack_2fc);
                                            uVar10 = 1;
                                          }
                                        }
                                        else {
                                          std::string::string(asStack_320,"IDKey_J");
                                          getKeyString(awStack_314,this,asStack_320,0);
                                          std::string::string(asStack_308,"IDKey_J");
                                          setKey(this,awStack_314,asStack_308,0);
                                          std::string::~string(asStack_308);
                                          std::wstring::~wstring(awStack_314);
                                          std::string::~string(asStack_320);
                                          uVar10 = 1;
                                        }
                                      }
                                      else {
                                        std::string::string(asStack_344,"IDKey_I");
                                        getKeyString(awStack_338,this,asStack_344,0);
                                        std::string::string(asStack_32c,"IDKey_I");
                                        setKey(this,awStack_338,asStack_32c,0);
                                        std::string::~string(asStack_32c);
                                        std::wstring::~wstring(awStack_338);
                                        std::string::~string(asStack_344);
                                        uVar10 = 1;
                                      }
                                    }
                                    else {
                                      std::string::string(asStack_368,"IDKey_H");
                                      getKeyString(awStack_35c,this,asStack_368,0);
                                      std::string::string(asStack_350,"IDKey_H");
                                      setKey(this,awStack_35c,asStack_350,0);
                                      std::string::~string(asStack_350);
                                      std::wstring::~wstring(awStack_35c);
                                      std::string::~string(asStack_368);
                                      uVar10 = 1;
                                    }
                                  }
                                  else {
                                    std::string::string(asStack_38c,"IDKey_G");
                                    getKeyString(awStack_380,this,asStack_38c,0);
                                    std::string::string(asStack_374,"IDKey_G");
                                    setKey(this,awStack_380,asStack_374,0);
                                    std::string::~string(asStack_374);
                                    std::wstring::~wstring(awStack_380);
                                    std::string::~string(asStack_38c);
                                    uVar10 = 1;
                                  }
                                }
                                else {
                                  std::string::string(asStack_3b0,"IDKey_F");
                                  getKeyString(awStack_3a4,this,asStack_3b0,0);
                                  std::string::string(asStack_398,"IDKey_F");
                                  setKey(this,awStack_3a4,asStack_398,0);
                                  std::string::~string(asStack_398);
                                  std::wstring::~wstring(awStack_3a4);
                                  std::string::~string(asStack_3b0);
                                  uVar10 = 1;
                                }
                              }
                              else {
                                std::string::string(asStack_3d4,"IDKey_E");
                                getKeyString(awStack_3c8,this,asStack_3d4,0);
                                std::string::string(asStack_3bc,"IDKey_E");
                                setKey(this,awStack_3c8,asStack_3bc,0);
                                std::string::~string(asStack_3bc);
                                std::wstring::~wstring(awStack_3c8);
                                std::string::~string(asStack_3d4);
                                uVar10 = 1;
                              }
                            }
                            else {
                              std::string::string(asStack_3f8,"IDKey_D");
                              getKeyString(awStack_3ec,this,asStack_3f8,0);
                              std::string::string(asStack_3e0,"IDKey_D");
                              setKey(this,awStack_3ec,asStack_3e0,0);
                              std::string::~string(asStack_3e0);
                              std::wstring::~wstring(awStack_3ec);
                              std::string::~string(asStack_3f8);
                              uVar10 = 1;
                            }
                          }
                          else {
                            std::string::string(asStack_41c,"IDKey_C");
                            getKeyString(awStack_410,this,asStack_41c,0);
                            std::string::string(asStack_404,"IDKey_C");
                            setKey(this,awStack_410,asStack_404,0);
                            std::string::~string(asStack_404);
                            std::wstring::~wstring(awStack_410);
                            std::string::~string(asStack_41c);
                            uVar10 = 1;
                          }
                        }
                        else {
                          std::string::string(asStack_440,"IDKey_B");
                          getKeyString(awStack_434,this,asStack_440,0);
                          std::string::string(asStack_428,"IDKey_B");
                          setKey(this,awStack_434,asStack_428,0);
                          std::string::~string(asStack_428);
                          std::wstring::~wstring(awStack_434);
                          std::string::~string(asStack_440);
                          uVar10 = 1;
                        }
                      }
                      else {
                        std::string::string(asStack_464,"IDKey_A");
                        getKeyString(awStack_458,this,asStack_464,0);
                        std::string::string(asStack_44c,"IDKey_A");
                        setKey(this,awStack_458,asStack_44c,0);
                        std::string::~string(asStack_44c);
                        std::wstring::~wstring(awStack_458);
                        std::string::~string(asStack_464);
                        uVar10 = 1;
                      }
                    }
                    else {
                      std::string::string(asStack_488,"IDKey_9");
                      getKeyString(awStack_47c,this,asStack_488,0);
                      std::string::string(asStack_470,"IDKey_9");
                      setKey(this,awStack_47c,asStack_470,0);
                      std::string::~string(asStack_470);
                      std::wstring::~wstring(awStack_47c);
                      std::string::~string(asStack_488);
                      uVar10 = 1;
                    }
                  }
                  else {
                    std::string::string(asStack_4ac,"IDKey_8");
                    getKeyString(awStack_4a0,this,asStack_4ac,0);
                    std::string::string(asStack_494,"IDKey_8");
                    setKey(this,awStack_4a0,asStack_494,0);
                    std::string::~string(asStack_494);
                    std::wstring::~wstring(awStack_4a0);
                    std::string::~string(asStack_4ac);
                    uVar10 = 1;
                  }
                }
                else {
                  std::string::string(asStack_4d0,"IDKey_7");
                  getKeyString(awStack_4c4,this,asStack_4d0,0);
                  std::string::string(asStack_4b8,"IDKey_7");
                  setKey(this,awStack_4c4,asStack_4b8,0);
                  std::string::~string(asStack_4b8);
                  std::wstring::~wstring(awStack_4c4);
                  std::string::~string(asStack_4d0);
                  uVar10 = 1;
                }
              }
              else {
                std::string::string(asStack_4f4,"IDKey_6");
                getKeyString(awStack_4e8,this,asStack_4f4,0);
                std::string::string(asStack_4dc,"IDKey_6");
                setKey(this,awStack_4e8,asStack_4dc,0);
                std::string::~string(asStack_4dc);
                std::wstring::~wstring(awStack_4e8);
                std::string::~string(asStack_4f4);
                uVar10 = 1;
              }
            }
            else {
              std::string::string(asStack_518,"IDKey_5");
              getKeyString(awStack_50c,this,asStack_518,0);
              std::string::string(asStack_500,"IDKey_5");
              setKey(this,awStack_50c,asStack_500,0);
              std::string::~string(asStack_500);
              std::wstring::~wstring(awStack_50c);
              std::string::~string(asStack_518);
              uVar10 = 1;
            }
          }
          else {
            std::string::string(asStack_53c,"IDKey_4");
            getKeyString(awStack_530,this,asStack_53c,0);
            std::string::string(asStack_524,"IDKey_4");
            setKey(this,awStack_530,asStack_524,0);
            std::string::~string(asStack_524);
            std::wstring::~wstring(awStack_530);
            std::string::~string(asStack_53c);
            uVar10 = 1;
          }
        }
        else {
          std::string::string(asStack_560,"IDKey_3");
          getKeyString(awStack_554,this,asStack_560,0);
          std::string::string(asStack_548,"IDKey_3");
          setKey(this,awStack_554,asStack_548,0);
          std::string::~string(asStack_548);
          std::wstring::~wstring(awStack_554);
          std::string::~string(asStack_560);
          uVar10 = 1;
        }
      }
      else {
        std::string::string(asStack_584,"IDKey_2");
        getKeyString(awStack_578,this,asStack_584,0);
        std::string::string(asStack_56c,"IDKey_2");
        setKey(this,awStack_578,asStack_56c,0);
        std::string::~string(asStack_56c);
        std::wstring::~wstring(awStack_578);
        std::string::~string(asStack_584);
        uVar10 = 1;
      }
    }
    else {
      std::string::string(asStack_5a8,"IDKey_1");
      getKeyString(awStack_59c,this,asStack_5a8,0);
      std::string::string(asStack_590,"IDKey_1");
      setKey(this,awStack_59c,asStack_590,0);
      std::string::~string(asStack_590);
      std::wstring::~wstring(awStack_59c);
      std::string::~string(asStack_5a8);
      uVar10 = 1;
    }
  }
  else {
    std::string::string(asStack_5cc,"IDKey_0");
    getKeyString(awStack_5c0,this,asStack_5cc,0);
    std::string::string(asStack_5b4,"IDKey_0");
    setKey(this,awStack_5c0,asStack_5b4,0);
    std::string::~string(asStack_5b4);
    std::wstring::~wstring(awStack_5c0);
    std::string::~string(asStack_5cc);
    uVar10 = 1;
  }
  checkKeyCollision(this);
  FUN_007a44f0(uVar10);
  return;
}


