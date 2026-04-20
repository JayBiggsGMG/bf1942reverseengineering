/*
 * Program: BF1942_r.exe
 * Function: FUN_006c9da3
 * Entry: 006c9da3
 * Naming: address-based
 */


void FUN_006c9da3(void)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *in_ECX;
  
  puVar3 = (undefined4 *)in_ECX[4];
  *in_ECX = &PTR_LAB_00b7d5d8;
  while (puVar3 != (undefined4 *)in_ECX[3]) {
    puVar3 = puVar3 + -1;
    (**(code **)(*(int *)*puVar3 + 4))();
  }
  puVar1 = (undefined4 *)in_ECX[0xe];
  puVar3 = (undefined4 *)*puVar1;
  while (puVar1 != puVar3) {
    iVar4 = FUN_006c84a4();
    piVar2 = (int *)**(int **)(iVar4 + 0x1c);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
      **(undefined4 **)(iVar4 + 0x1c) = 0;
    }
    FUN_006c80ad();
    puVar3 = *(undefined4 **)in_ECX[0xe];
  }
  FUN_006c9d04();
  FUN_006c9c1d();
  FUN_006c98cd();
  FUN_006c912e();
  return;
}


