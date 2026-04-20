/*
 * Program: BF1942_r.exe
 * Function: FUN_008ae7d4
 * Entry: 008ae7d4
 * Naming: address-based
 */


void FUN_008ae7d4(undefined4 param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  int *piVar2;
  float10 fVar3;
  
  puVar1 = (undefined4 *)(*(int *)(in_ECX + 4) + 0x24);
  if (puVar1 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)*puVar1;
  }
  FUN_008ae65b(param_1);
  fVar3 = (float10)(**(code **)(*piVar2 + 0x10))();
  FUN_008ae4e4((float)fVar3);
  FUN_008ae5cf();
  return;
}


