/*
 * Program: BF1942_r.exe
 * Function: FUN_005adf2b
 * Entry: 005adf2b
 * Naming: address-based
 */


void FUN_005adf2b(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_74 [16];
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  float local_54;
  float local_50;
  float local_4c;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  float local_1c;
  float fStack_18;
  float fStack_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_00c6aeac == (int *)0x0) {
    return;
  }
  thunk_FUN_0042aa27();
  piVar1 = (int *)(**(code **)(*DAT_00c285dc + 0x20))();
  if ((piVar1 == (int *)0x0) ||
     (piVar1 = (int *)(**(code **)(*piVar1 + 0x34))(), piVar1 == (int *)0x0)) goto LAB_005adfc4;
  (**(code **)(*piVar1 + 0xc))(0,local_74);
  iVar2 = (**(code **)(*piVar1 + 0x14))();
  if (iVar2 == 0xe) {
LAB_005adfad:
    puVar3 = &local_10;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
  }
  else {
    iVar2 = thunk_FUN_00420276();
    if ((iVar2 == 0) || (iVar2 = FUN_0057b6bd(), iVar2 == 0)) goto LAB_005adfc4;
    if (*(int **)(iVar2 + 0x60) == (int *)0x0) goto LAB_005adfad;
    puVar3 = (undefined4 *)(**(code **)(**(int **)(iVar2 + 0x60) + 0x38))();
  }
  DAT_00c4c458 = *puVar3;
  DAT_00c4c45c = puVar3[1];
  DAT_00c4c460 = puVar3[2];
LAB_005adfc4:
  local_28 = local_44;
  uStack_24 = uStack_40;
  uStack_20 = uStack_3c;
  local_1c = local_54;
  fStack_18 = local_50;
  fStack_14 = local_4c;
  local_34 = local_64;
  uStack_30 = uStack_60;
  uStack_2c = uStack_5c;
  if (((local_54 == 0.0) && (local_50 == 0.0)) && (local_4c == 0.0)) {
    local_1c = 0.1;
  }
  (**(code **)(*DAT_00c6aeac + 0x14))(&local_28);
  (**(code **)(*DAT_00c6aeac + 0x18))(&DAT_00c4c458);
  (**(code **)(*DAT_00c6aeac + 0x10))(&local_1c,&local_34);
  return;
}


