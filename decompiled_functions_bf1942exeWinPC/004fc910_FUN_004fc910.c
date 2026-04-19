// Function: FUN_004fc910
// Address: 004fc910


void __thiscall FUN_004fc910(int param_1,byte param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  *(undefined4 *)(param_1 + 0x54c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x550) = 0;
  *(undefined4 *)(param_1 + 0x554) = 0;
  *(undefined4 *)(param_1 + 0x558) = 0;
  *(undefined4 *)(param_1 + 0x55c) = 0;
  *(undefined4 *)(param_1 + 0x560) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x564) = 0;
  *(undefined4 *)(param_1 + 0x568) = 0;
  *(undefined4 *)(param_1 + 0x56c) = 0;
  *(undefined4 *)(param_1 + 0x570) = 0;
  *(undefined4 *)(param_1 + 0x574) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x578) = 0;
  *(undefined4 *)(param_1 + 0x57c) = 0;
  *(undefined4 *)(param_1 + 0x580) = 0;
  *(undefined4 *)(param_1 + 0x584) = 0;
  *(undefined4 *)(param_1 + 0x588) = 0x3f800000;
  if (*(int *)(param_1 + 0x3f8) != 0) {
    FUN_005631a0();
  }
  FUN_004f73b0(0);
  if (*(int **)(param_1 + 0x110) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x110) + 0x14))();
  }
  iVar2 = *(int *)(param_1 + 0x4c);
  FUN_00611330();
  if (*(int *)(param_4 + 0x14) == 0) {
    iVar3 = *(int *)(iVar2 + 0x348);
LAB_004fc9e9:
    FUN_004f5a20(1,iVar3);
  }
  else {
    iVar3 = FUN_00612460();
    if (iVar3 != 0) {
      iVar3 = FUN_00613870(param_4,1);
      if (-1 < iVar3) {
        FUN_007eb7e0();
        goto LAB_004fc9e9;
      }
    }
  }
  if ((param_2 & 1) != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_1c,"Bip01 Pelvis");
    pbVar5 = abStack_1c;
    FUN_00616880(pbVar5);
    uVar1 = FUN_00616740(pbVar5);
    FUN_00611290(uVar1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
  }
  if (*(int *)(param_3 + 0x14) == 0) {
    if ((param_2 & 0x10) == 0) {
      uVar1 = *(undefined4 *)(iVar2 + 0x344);
      iVar2 = FUN_00612460();
      if (iVar2 == 0) goto LAB_004fcac1;
      FUN_00613480(uVar1);
    }
    else {
      uVar1 = *(undefined4 *)(iVar2 + 0x34c);
      iVar2 = FUN_00612460();
      if (iVar2 == 0) goto LAB_004fcac1;
      FUN_00613480(uVar1);
    }
  }
  else {
    iVar2 = FUN_00612460();
    if (iVar2 == 0) goto LAB_004fcac1;
    iVar2 = FUN_00613870(param_3,1);
    if (iVar2 < 0) goto LAB_004fcac1;
    FUN_007eb7e0();
    iVar3 = FUN_00612460();
    if (iVar3 == 0) goto LAB_004fcac1;
    FUN_00613480(iVar2);
  }
  FUN_00613c10(1);
LAB_004fcac1:
  if (*(int *)(param_1 + 1000) != -1) {
    piVar4 = (int *)(**(code **)(*(int *)(param_1 + 0x11c) + 0x14))(*(int *)(param_1 + 1000));
    if (piVar4 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar4 + 8))(DAT_008dcc58);
      (**(code **)(*piVar4 + 0x28))();
    }
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    piVar4 = (int *)FUN_00406840();
    if (piVar4 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar4 + 0x34))();
      if (*(int *)(iVar2 + 8) != 0) {
        iVar2 = (**(code **)(*piVar4 + 0x34))();
        if (*(int **)(iVar2 + 4) == (int *)0x0) {
          iVar2 = 0;
        }
        else {
          iVar2 = **(int **)(iVar2 + 4);
        }
        iVar2 = (**(code **)(**(int **)(iVar2 + 8) + 0x14))();
        if (iVar2 != 3) {
          FUN_004fae80(0);
          return;
        }
        FUN_004fae80(1);
      }
    }
  }
  return;
}


