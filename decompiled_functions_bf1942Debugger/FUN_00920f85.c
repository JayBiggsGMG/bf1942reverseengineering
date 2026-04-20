/*
 * Program: BF1942_r.exe
 * Function: FUN_00920f85
 * Entry: 00920f85
 * Naming: address-based
 */


void FUN_00920f85(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  float *pfVar5;
  float10 fVar6;
  
  uVar4 = 0;
  iVar2 = FUN_0091fbe6();
  if (iVar2 != 0) {
    do {
      piVar1 = *(int **)(uVar4 * 4 + *(int *)(in_ECX + 0x18));
      if (piVar1 != (int *)0x0) {
        pfVar5 = (float *)(*(int *)(in_ECX + 8) + uVar4 * 4);
        fVar6 = (float10)(**(code **)(*piVar1 + 0x14))();
        *pfVar5 = (float)(fVar6 * (float10)*pfVar5);
      }
      uVar4 = uVar4 + 1;
      uVar3 = FUN_0091fbe6();
    } while (uVar4 < uVar3);
  }
  return;
}


