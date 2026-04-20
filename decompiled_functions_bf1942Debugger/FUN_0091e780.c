/*
 * Program: BF1942_r.exe
 * Function: FUN_0091e780
 * Entry: 0091e780
 * Naming: address-based
 */


undefined4 FUN_0091e780(uint param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  
  if ((*(int *)(param_1 * 4 + *(int *)(in_ECX + 0x2c)) != 0) && (param_1 < *(uint *)(in_ECX + 4))) {
    iVar4 = *(int *)(in_ECX + 0xac);
    if (iVar4 == 0) {
      if (*(int **)(in_ECX + 0xbc) == (int *)0x0) {
        *param_2 = *(undefined4 *)(in_ECX + 0x94);
        param_2[1] = *(undefined4 *)(in_ECX + 0x98);
        param_2[2] = *(undefined4 *)(in_ECX + 0x9c);
        return 1;
      }
      iVar4 = (**(code **)(**(int **)(in_ECX + 0xbc) + 0x3c))();
    }
    iVar3 = *(int *)(param_1 * 4 + *(int *)(in_ECX + 0x2c));
    if (*(char *)(iVar3 + 0x28) == '\0') {
      uVar1 = *(undefined4 *)(iVar4 + 0x38);
      uVar2 = *(undefined4 *)(iVar4 + 0x34);
      *param_2 = *(undefined4 *)(iVar4 + 0x30);
      param_2[1] = uVar2;
      param_2[2] = uVar1;
    }
    else {
      *param_2 = *(undefined4 *)(iVar3 + 0x2c);
      param_2[1] = *(undefined4 *)(iVar3 + 0x30);
      param_2[2] = *(undefined4 *)(iVar3 + 0x34);
      FUN_005c7a28(param_2);
    }
    return 1;
  }
  return 0;
}


