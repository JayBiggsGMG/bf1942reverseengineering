/*
 * Program: BF1942_r.exe
 * Function: FUN_006e7df6
 * Entry: 006e7df6
 * Naming: address-based
 */


uint FUN_006e7df6(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *in_ECX;
  undefined4 *puVar3;
  
  uVar1 = FUN_006e7a09();
  if ((int *)in_ECX[4] != (int *)0x0) {
    in_ECX[7] = 0;
    if (param_1 != 1) {
                    /* WARNING: Could not recover jumptable at 0x006e7e4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(*(int *)in_ECX[4] + 0x28))();
      return uVar1;
    }
    puVar3 = &param_1;
    uVar2 = (**(code **)(*in_ECX + 0x30))(puVar3);
    uVar1 = FUN_006ba3df(uVar2,puVar3);
    if ((char)uVar1 != '\0') {
      uVar1 = (**(code **)(*(int *)in_ECX[4] + 0x28))(0,param_1);
      return uVar1;
    }
  }
  return uVar1 & 0xffffff00;
}


