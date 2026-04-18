// Function: FUN_007514a0
// Address: 007514a0


undefined4 * __thiscall FUN_007514a0(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  FUN_0045baf0(param_2 * 4);
  uVar1 = FUN_00727470();
  *param_1 = uVar1;
  FUN_0045baf0(param_2 * 4);
  uVar1 = FUN_00727470();
  param_1[1] = uVar1;
  iVar2 = FUN_0045baf0(param_2 * 0xc);
  if ((iVar2 != 0) && (-1 < param_2 + -1)) {
    puVar3 = (undefined4 *)(iVar2 + 8);
    iVar2 = param_2;
    do {
      puVar3[-2] = 0;
      puVar3[-1] = 0;
      *puVar3 = 0;
      puVar3 = puVar3 + 3;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  uVar1 = FUN_00727470();
  param_1[2] = uVar1;
  iVar2 = FUN_0045baf0(param_2 * 0xc);
  if ((iVar2 != 0) && (-1 < param_2 + -1)) {
    puVar3 = (undefined4 *)(iVar2 + 8);
    do {
      puVar3[-2] = 0;
      puVar3[-1] = 0;
      *puVar3 = 0;
      puVar3 = puVar3 + 3;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
    uVar1 = FUN_00727470();
    param_1[3] = uVar1;
    return param_1;
  }
  uVar1 = FUN_00727470();
  param_1[3] = uVar1;
  return param_1;
}


