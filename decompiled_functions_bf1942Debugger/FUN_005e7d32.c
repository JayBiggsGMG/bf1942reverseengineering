/*
 * Program: BF1942_r.exe
 * Function: FUN_005e7d32
 * Entry: 005e7d32
 * Naming: address-based
 */


void FUN_005e7d32(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined1 local_c [8];
  
  iVar1 = (int)param_1;
  puVar3 = *(undefined4 **)((int)param_1 + 0x18);
  if (puVar3 != *(undefined4 **)((int)param_1 + 0x1c)) {
    param_1 = puVar3 + 1;
    do {
      piVar2 = (int *)*puVar3;
      FUN_005e64d2(local_c,*param_1);
      for (; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[1]) {
        *piVar2 = *piVar2 + -1;
      }
      param_1 = param_1 + 2;
      puVar3 = puVar3 + 2;
    } while (puVar3 != *(undefined4 **)(iVar1 + 0x1c));
  }
  FUN_005e7cae(iVar1);
  return;
}


