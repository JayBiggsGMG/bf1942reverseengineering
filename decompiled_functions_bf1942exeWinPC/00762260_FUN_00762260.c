// Function: FUN_00762260
// Address: 00762260


undefined4 * __thiscall FUN_00762260(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  FUN_007a9cc0();
  *param_1 = &PTR_LAB_00937888;
  param_1[2] = param_2;
  iVar1 = (**(code **)(*DAT_00a89778 + 4))();
  iVar2 = FUN_0045baf0(iVar1 * 0xc);
  if ((iVar2 != 0) && (-1 < iVar1 + -1)) {
    puVar4 = (undefined4 *)(iVar2 + 8);
    do {
      puVar4[-2] = 0;
      puVar4[-1] = 0;
      *puVar4 = 0;
      puVar4 = puVar4 + 3;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    uVar3 = FUN_00727470();
    param_1[3] = uVar3;
    return param_1;
  }
  uVar3 = FUN_00727470();
  param_1[3] = uVar3;
  return param_1;
}


