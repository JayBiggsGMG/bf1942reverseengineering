/*
 * Program: BF1942_r.exe
 * Function: FUN_0088a40d
 * Entry: 0088a40d
 * Naming: address-based
 */


undefined4 FUN_0088a40d(int param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 *puVar3;
  uint *puVar4;
  
  uVar1 = (**(code **)(*param_2 + 8))();
  if ((int)uVar1 < *(int *)(in_ECX + 4)) {
    if (param_1 < 3) {
      param_1 = param_1 << 2;
      do {
        puVar3 = (undefined4 *)(*(int *)(*(int *)(in_ECX + 0xc) + uVar1 * 4) + param_1);
        if ((int *)*puVar3 == param_2) {
          *puVar3 = 0;
          puVar4 = (uint *)(*(int *)(in_ECX + 8) + param_1);
          *puVar4 = *puVar4 & ~uVar1;
        }
        param_1 = param_1 + 4;
      } while (param_1 < 0xc);
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


