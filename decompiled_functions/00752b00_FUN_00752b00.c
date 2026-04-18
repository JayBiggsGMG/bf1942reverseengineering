// Function: FUN_00752b00
// Address: 00752b00


undefined4 * __thiscall FUN_00752b00(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  FUN_007a9320();
  *param_1 = &PTR_LAB_00937098;
  param_1[2] = param_2;
  iVar1 = (**(code **)(*DAT_00a89778 + 4))();
  puVar2 = (undefined4 *)FUN_0045baf0(iVar1 * 8);
  if ((puVar2 != (undefined4 *)0x0) && (-1 < iVar1 + -1)) {
    do {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2 = puVar2 + 2;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    uVar3 = FUN_00727470();
    param_1[7] = uVar3;
    return param_1;
  }
  uVar3 = FUN_00727470();
  param_1[7] = uVar3;
  return param_1;
}


