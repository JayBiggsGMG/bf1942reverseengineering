// Function: FUN_005508f0
// Address: 005508f0


int * __thiscall FUN_005508f0(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  int iStack_114;
  int iStack_110;
  undefined1 auStack_108 [4];
  int *piStack_104;
  int iStack_100;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_fc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e0 [224];
  
  FUN_00563c80(param_2);
  param_1[0x47] = (int)&PTR_LAB_008f93a4;
  *param_1 = (int)&PTR_LAB_008f9510;
  param_1[0x1b] = (int)&PTR_LAB_008f94fc;
  param_1[0x47] = (int)&PTR_LAB_008f94dc;
  param_1[0x48] = 1;
  uVar7 = 0;
  param_1[0x49] = 0;
  param_1[0x4b] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x50] = 0x3f800000;
  param_1[0x54] = 0;
  param_1[0x55] = 0x3f800000;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0x3f800000;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0x3f800000;
  if (*(int *)(param_2 + 0x24c) != 0) {
    iVar2 = (**(code **)(*DAT_009c9658 + 0x10))(0x48);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_00611c60();
    }
    param_1[0x4b] = iVar2;
    FUN_004ff1c0(*(undefined4 *)(param_2 + 0x24c));
    FUN_004a16b0(0x2000,0);
  }
  piVar3 = (int *)(**(code **)(*param_1 + 8))(DAT_008dcbe0);
  iStack_110 = 0;
  do {
    if (piVar3 == (int *)0x0) {
      if (param_1[0x4d] == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (param_1[0x4e] - param_1[0x4d]) / 0xc;
      }
      if (*(int *)(param_2 + 0x254) == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = (*(int *)(param_2 + 600) - *(int *)(param_2 + 0x254)) / 0xc;
      }
      if (iVar2 != iVar6) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e0,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_fc,"");
        if (*(int *)(param_2 + 0x254) != 0) {
          uVar7 = (*(int *)(param_2 + 600) - *(int *)(param_2 + 0x254)) / 0xc;
        }
        if (param_1[0x4d] == 0) {
          uVar8 = 0;
        }
        else {
          uVar8 = (param_1[0x4e] - param_1[0x4d]) / 0xc;
        }
        iVar2 = FUN_005821a0(4,abStack_fc,0,abStack_e0);
        pcVar9 = " != ";
        pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar2 + 0x40),
                                 "animatedBundle() bindToSkeleton, all parts not found. sz=");
        pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar8);
        pbVar5 = std::operator<<(pbVar5,pcVar9);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar7);
        FUN_00582270();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_fc);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e0);
      }
      if ((int *)param_1[0x44] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x44] + 0x10))();
      }
      if ((*(int *)(param_2 + 0x208) != 0) &&
         ((*(int *)(param_2 + 0x20c) - *(int *)(param_2 + 0x208)) / 0x58 != 0)) {
        FUN_004a16b0(0x2000,0);
      }
      uVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              size((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (param_2 + 0x214));
      if (((uVar7 != 0) && (iVar2 = FUN_00612460(), iVar2 != 0)) &&
         (iVar2 = FUN_00613870((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                *)(param_2 + 0x214),1), -1 < iVar2)) {
        (**(code **)(param_1[0x47] + 0x14))(iVar2);
      }
      return param_1;
    }
    iStack_114 = 0;
    for (piVar1 = piVar3; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0x15]) {
      piVar4 = (int *)(**(code **)(*piVar1 + 0x24))(DAT_00903490,DAT_00903518);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0xc))(param_1[0x4b]);
      }
      if (((iStack_110 == 1) && (*(int *)(param_2 + 0x254) != 0)) &&
         ((*(int *)(param_2 + 600) - *(int *)(param_2 + 0x254)) / 0xc != 0)) {
        for (piVar4 = *(int **)(param_2 + 0x254); piVar4 != *(int **)(param_2 + 600);
            piVar4 = piVar4 + 3) {
          if (*piVar4 == iStack_114) {
            iStack_100 = piVar4[2];
            piStack_104 = piVar1;
            FUN_005506d0(auStack_108);
            break;
          }
        }
      }
      iStack_114 = iStack_114 + 1;
    }
    piVar3 = (int *)(**(code **)(*piVar3 + 0x78))();
    iStack_110 = iStack_110 + 1;
  } while( true );
}


