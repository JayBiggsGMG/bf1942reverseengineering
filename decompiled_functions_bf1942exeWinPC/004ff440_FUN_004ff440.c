// Function: FUN_004ff440
// Address: 004ff440


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_004ff440(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  int *piVar9;
  int unaff_retaddr;
  char *pcVar10;
  undefined4 uStack_110;
  int iStack_10c;
  int *piStack_108;
  int *apiStack_104 [2];
  undefined4 uStack_fc;
  int *local_f8;
  int iStack_f4;
  int iStack_f0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  FUN_00563c80(param_2);
  param_1[0x47] = (int)&PTR_LAB_008ea548;
  param_1[0x48] = (int)&PTR_LAB_008ea570;
  *param_1 = (int)&PTR_LAB_008eb128;
  param_1[0x1b] = (int)&PTR_LAB_008eb118;
  param_1[0x47] = (int)&PTR_LAB_008eb0f0;
  param_1[0x48] = (int)&PTR_LAB_008eb048;
  param_1[0x49] = 1;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  iVar5 = FUN_0045baf0(0xc);
  if (iVar5 != 0) {
    *(int *)iVar5 = iVar5;
  }
  if ((int *)(iVar5 + 4) != (int *)0x0) {
    *(int *)(iVar5 + 4) = iVar5;
  }
  param_1[0x4f] = iVar5;
  param_1[0x50] = 0;
  param_1[0x51] = -1;
  param_1[0x54] = 0x3f800000;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  piVar6 = param_1 + 0x57;
  iVar5 = 0x10;
  do {
    *piVar6 = 0;
    piVar6[1] = 0;
    piVar6[2] = 0;
    piVar6 = piVar6 + 3;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = -0x40800000;
  param_1[0x8c] = -0x40800000;
  param_1[0x8d] = -0x40800000;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  param_1[0x9a] = -1;
  param_1[0x99] = 0;
  *(undefined1 *)(param_1 + 0x9b) = 0;
  *(undefined1 *)((int)param_1 + 0x26d) = 0;
  param_1[0x9c] = 0;
  param_1[0x9d] = 0;
  param_1[0x9e] = 0;
  param_1[0x9f] = 0;
  param_1[0xa0] = 0;
  param_1[0xa1] = 0;
  param_1[0xa2] = 0x3f800000;
  param_1[0xa3] = 0x3f800000;
  param_1[0xa5] = 0;
  param_1[0xa6] = 0;
  param_1[0xa7] = 0;
  param_1[0xa9] = 0;
  param_1[0xaa] = 0;
  param_1[0xab] = 0;
  param_1[0xac] = 0;
  param_1[0xad] = 0;
  param_1[0xae] = 0;
  param_1[0xaf] = 0;
  iVar5 = 2;
  do {
    FUN_006127f0();
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  FUN_006127f0();
  FUN_006127f0();
  param_1[0xf4] = -1;
  param_1[0xf5] = *(int *)(param_2 + 0x388);
  param_1[0xf7] = 0;
  param_1[0xf8] = 0;
  param_1[0xf9] = 0;
  param_1[0xfa] = -1;
  param_1[0xfb] = 0;
  param_1[0xfc] = 0;
  param_1[0xfe] = 0;
  param_1[0xff] = -0x3a6cc800;
  param_1[0x100] = 0;
  param_1[0x101] = 0x3f800000;
  param_1[0x102] = 0;
  *(undefined1 *)(param_1 + 0x103) = 0;
  param_1[0x104] = 0;
  *(undefined1 *)(param_1 + 0x105) = 0;
  *(undefined2 *)((int)param_1 + 0x416) = 0;
  param_1[0x106] = 0;
  param_1[0x107] = 0;
  iVar5 = FUN_0045baf0(0xc);
  if (iVar5 != 0) {
    *(int *)iVar5 = iVar5;
  }
  if ((int *)(iVar5 + 4) != (int *)0x0) {
    *(int *)(iVar5 + 4) = iVar5;
  }
  param_1[0x109] = iVar5;
  param_1[0x10a] = 0;
  FUN_007bc620((int)&uStack_110 + 3,(int)&uStack_110 + 3);
  iVar5 = FUN_0045baf0(0xc);
  if (iVar5 != 0) {
    *(int *)iVar5 = iVar5;
  }
  if ((int *)(iVar5 + 4) != (int *)0x0) {
    *(int *)(iVar5 + 4) = iVar5;
  }
  param_1[0x10f] = iVar5;
  param_1[0x110] = 0;
  iVar5 = FUN_0045baf0(0xc);
  if (iVar5 != 0) {
    *(int *)iVar5 = iVar5;
  }
  if ((int *)(iVar5 + 4) != (int *)0x0) {
    *(int *)(iVar5 + 4) = iVar5;
  }
  param_1[0x112] = iVar5;
  param_1[0x113] = 0;
  param_1[0x114] = -1;
  param_1[0x14e] = 0;
  param_1[0x14f] = 0;
  param_1[0x150] = 0;
  param_1[0x151] = 0;
  piVar6 = param_1 + 0x116;
  for (iVar5 = 0x37; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar6 = 0;
    piVar6 = piVar6 + 1;
  }
  param_1[0x165] = 0;
  iVar5 = FUN_0045baf0(0xc);
  if (iVar5 != 0) {
    *(int *)iVar5 = iVar5;
  }
  if ((int *)(iVar5 + 4) != (int *)0x0) {
    *(int *)(iVar5 + 4) = iVar5;
  }
  param_1[0x16a] = iVar5;
  param_1[0x16b] = 0;
  param_1[0x16f] = -0x40800000;
  param_1[0x17c] = -0x40800000;
  param_1[0x17d] = -0x40800000;
  param_1[0x16c] = 0;
  param_1[0x16d] = 0;
  param_1[0x170] = 0;
  param_1[0x171] = 0;
  param_1[0x172] = 0;
  param_1[0x173] = -1;
  *(undefined1 *)(param_1 + 0x174) = 0;
  *(undefined1 *)((int)param_1 + 0x5d1) = 0;
  param_1[0x176] = 0;
  param_1[0x178] = 0;
  param_1[0x179] = 0;
  param_1[0x17b] = 0;
  *(undefined1 *)((int)param_1 + 0x5e9) = 0;
  *(undefined1 *)(param_1 + 0x17a) = 0;
  iVar5 = 0x10;
  piVar6 = param_1 + 0x59;
  do {
    if ((_DAT_009901c0 & 1) == 0) {
      _DAT_009901c0 = _DAT_009901c0 | 1;
      DAT_00973380 = 0;
      DAT_00973384 = 0;
      DAT_00973388 = 0;
    }
    iVar3 = DAT_00973388;
    iVar2 = DAT_00973384;
    piVar6[-2] = DAT_00973380;
    piVar6[-1] = iVar2;
    iVar5 = iVar5 + -1;
    *piVar6 = iVar3;
    piVar6 = piVar6 + 3;
  } while (iVar5 != 0);
  *(undefined1 *)(param_1 + 0xa4) = 0;
  *(undefined1 *)((int)param_1 + 0x291) = 1;
  param_1[0x168] = 0;
  FUN_004afba0(*(undefined4 *)(param_2 + 0x38c),0xffffffff);
  FUN_004a16b0(0x1000,0);
  FUN_004a16b0(0x4000,0);
  FUN_004a16b0(0x2000,0);
  FUN_004a16b0(8,0);
  FUN_004a16b0(0x20,0);
  param_1[0x154] = 0;
  param_1[0x155] = 0;
  param_1[0x156] = 0;
  param_1[0x153] = 0x3f800000;
  param_1[0x157] = 0;
  param_1[0x158] = 0x3f800000;
  param_1[0x159] = 0;
  param_1[0x15a] = 0;
  param_1[0x15b] = 0;
  param_1[0x15c] = 0;
  param_1[0x15d] = 0x3f800000;
  param_1[0x15e] = 0;
  param_1[0x15f] = 0;
  param_1[0x160] = 0;
  param_1[0x161] = 0;
  param_1[0x162] = 0x3f800000;
  param_1[0x175] = 0;
  if (*(int *)(param_2 + 0x334) == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &local_f8,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
    iVar5 = FUN_005821a0(4,local_dc,0,&local_f8);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                    "no skeleton set\n");
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
    pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &local_f8;
  }
  else {
    iVar5 = (**(code **)(*DAT_009c9658 + 0x10))(0x48);
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_00611c60();
    }
    param_1[0xa6] = iVar5;
    iVar5 = (**(code **)(*DAT_009c9658 + 0x10))(0x48);
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_00611c60();
    }
    param_1[0xa7] = iVar5;
    FUN_004ff1c0(*(undefined4 *)(param_2 + 0x334));
    FUN_004ff1c0(*(undefined4 *)(param_2 + 0x334));
    if (*(int *)(param_1[0xa6] + 4) != 0) goto LAB_004ffa64;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &local_f8,"");
    iVar5 = FUN_005821a0(4,&local_f8,0,local_dc);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                    "error nBones 0\n");
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &local_f8);
    pbVar8 = local_dc;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar8);
LAB_004ffa64:
  apiStack_104[0] = (int *)(**(code **)(*param_1 + 8))(DAT_008dcbe0);
  iStack_10c = 0;
  do {
    if (apiStack_104[0] == (int *)0x0) {
      FUN_004fe370(param_1 + 0x108);
      piStack_108 = param_1;
      if ((((DAT_008de484 != DAT_00900ed8) && (DAT_008de484 != DAT_008dcbc4)) &&
          (DAT_008de484 != DAT_008dcbe0)) && (DAT_008de484 != DAT_008dcbe8)) {
        if (DAT_008de484 == DAT_008fef94) {
          piStack_108 = param_1 + 0x1b;
        }
        else {
          piStack_108 = param_1 + 0x47;
          if (DAT_008de484 != DAT_008dcc5c) {
            piStack_108 = param_1 + 0x48;
          }
        }
      }
      iStack_10c = 0;
      FUN_004b3ed0(apiStack_104,&iStack_10c);
      FUN_004f5d50();
      FUN_004f7de0();
      param_1[0x52] = -1;
      param_1[0x53] = -1;
      iVar5 = FUN_00566520();
      param_1[0x152] = iVar5;
      if ((int *)param_1[0x44] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x44] + 0x14))();
      }
      return param_1;
    }
    uStack_110 = 0;
    piVar9 = apiStack_104[0];
    for (piVar6 = apiStack_104[0]; piVar6 != (int *)0x0; piVar6 = (int *)piVar6[0x15]) {
      piVar7 = (int *)(**(code **)(*piVar6 + 0x24))(DAT_00903490,DAT_00903514);
      if (piVar7 == (int *)0x0) {
        piVar7 = (int *)(**(code **)(*piVar6 + 0x24))(DAT_00903490,DAT_00903518);
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 0xc))(param_1[0xa6]);
        }
      }
      else {
        param_1[0x55] = (int)piVar7;
        (**(code **)(*piVar7 + 0x30))(param_1[0xa7]);
      }
      if (iStack_10c == 1) {
        pcVar10 = "Parachute";
        pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*(int *)piVar6[0x13] + 0x14))();
        bVar4 = std::operator==(pbVar8,pcVar10);
        if (bVar4) {
          param_1[0xa5] = (int)piVar6;
          (**(code **)(*piVar6 + 0x28))(1,0);
        }
        for (piVar7 = *(int **)(unaff_retaddr + 0x37c); piVar7 != *(int **)(unaff_retaddr + 0x380);
            piVar7 = piVar7 + 4) {
          if (*piVar7 == uStack_110) {
            iStack_f0 = piVar7[3];
            iStack_f4 = piVar7[2];
            iVar5 = param_1[0xa9];
            local_f8 = piVar6;
            if ((iVar5 == 0) ||
               (piVar9 = apiStack_104[0],
               (uint)(param_1[0xab] - iVar5 >> 4) <= (uint)(param_1[0xaa] - iVar5 >> 4))) {
              FUN_004fdf10(param_1[0xaa],1,&uStack_fc);
            }
            else {
              puVar1 = (undefined4 *)param_1[0xaa];
              if (puVar1 != (undefined4 *)0x0) {
                *puVar1 = uStack_fc;
                puVar1[1] = piVar6;
                puVar1[2] = iStack_f4;
                puVar1[3] = iStack_f0;
              }
              param_1[0xaa] = (int)(puVar1 + 4);
            }
            break;
          }
        }
      }
      uStack_110 = uStack_110 + 1;
    }
    apiStack_104[0] = (int *)(**(code **)(*piVar9 + 0x78))();
    iStack_10c = iStack_10c + 1;
  } while( true );
}


