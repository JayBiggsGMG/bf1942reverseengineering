/*
 * Program: BF1942_r.exe
 * Function: FUN_0088e75b
 * Entry: 0088e75b
 * Naming: address-based
 */


void FUN_0088e75b(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *in_ECX;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int local_c;
  int local_8;
  
  FUN_00846e46();
  *in_ECX = &PTR_FUN_00bad8d0;
  FUN_0088c947(0);
  FUN_0088c947(0);
  FUN_0088e747();
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  thunk_FUN_0042a31f(0);
  FUN_00838cac(0);
  iVar2 = thunk_FUN_00494e6c(0x40);
  if (iVar2 != 0) {
    thunk_FUN_0042aa27();
  }
  uVar3 = FUN_00833733();
  in_ECX[1] = uVar3;
  thunk_FUN_0042af41();
  local_8 = 0;
  iVar2 = (**(code **)(*DAT_00d349e0 + 0x38))();
  if (iVar2 != -1 && -1 < iVar2 + 1) {
    do {
      local_c = thunk_FUN_00494e6c(0x44);
      piVar1 = DAT_00d349e0;
      if (local_c != 0) {
        uVar7 = 0;
        uVar6 = 0;
        uVar3 = DAT_00bfdc04;
        uVar8 = DAT_00bfdc08;
        uVar4 = (**(code **)(*DAT_00d349e0 + 0x34))(0,0,DAT_00bfdc04,DAT_00bfdc08);
        uVar5 = (**(code **)(*piVar1 + 0x34))(uVar4);
        FUN_008ca2b8(local_8,uVar5,uVar4,uVar6,uVar7,uVar3,uVar8);
      }
      local_c = FUN_0088bfa0();
      FUN_0088e12a(&local_c);
      local_c = thunk_FUN_00494e6c(0x44);
      piVar1 = DAT_00d349e0;
      if (local_c != 0) {
        uVar7 = 0;
        uVar6 = 0;
        uVar3 = DAT_00bfdc04;
        uVar8 = DAT_00bfdc08;
        uVar4 = (**(code **)(*DAT_00d349e0 + 0x34))(0,0,DAT_00bfdc04,DAT_00bfdc08);
        uVar5 = (**(code **)(*piVar1 + 0x34))(uVar4);
        FUN_008ca2b8(local_8,uVar5,uVar4,uVar6,uVar7,uVar3,uVar8);
      }
      local_c = FUN_0088bfa0();
      FUN_0088e12a(&local_c);
      local_8 = local_8 + 1;
      iVar2 = (**(code **)(*DAT_00d349e0 + 0x38))();
    } while (local_8 < iVar2 + 1);
  }
  iVar2 = thunk_FUN_00494e6c(0x80);
  if (iVar2 != 0) {
    FUN_008c776f();
  }
  uVar3 = FUN_0088c016();
  in_ECX[0xf] = uVar3;
  FUN_005778e0(0x100);
  FUN_0083eb49(0x100);
  return;
}


