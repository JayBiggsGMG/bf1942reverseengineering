/*
 * Program: BF1942_r.exe
 * Function: FUN_0069fda7
 * Entry: 0069fda7
 * Naming: address-based
 */


int * FUN_0069fda7(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int in_ECX;
  
  *(int *)(in_ECX + 0x34) = *(int *)(in_ECX + 0x34) + 1;
  iVar1 = thunk_FUN_00494e6c(0x28);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_0069fad6();
  }
  uVar3 = FUN_0069f2e4();
  iVar1 = FUN_0069f0eb(uVar3);
  piVar2[1] = iVar1;
  for (puVar4 = *(undefined4 **)(param_1 + 4); puVar4 != *(undefined4 **)(param_1 + 8);
      puVar4 = puVar4 + 1) {
    *(undefined4 *)(piVar2[1] + *piVar2 * 4) = *puVar4;
    *piVar2 = *piVar2 + 1;
  }
  return piVar2;
}


