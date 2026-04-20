/*
 * Program: BF1942_r.exe
 * Function: FUN_008bad85
 * Entry: 008bad85
 * Naming: address-based
 */


uint FUN_008bad85(float param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  uint uVar5;
  
  uVar5 = 0;
  iVar3 = FUN_0085847d();
  if (iVar3 != 0) {
    do {
      piVar1 = *(int **)(*(int *)(in_ECX + 4) + uVar5 * 4);
      if ((((piVar1 != (int *)0x0) && (cVar2 = FUN_007fecdc(), cVar2 != '\0')) &&
          (iVar3 = (**(code **)(*piVar1 + 0x24))(), iVar3 != 0)) &&
         ((0 < *(int *)(*(int *)(piVar1[3] + 0x3c) + param_2 * 4) &&
          (*(float *)(piVar1[3] + 0x18) <= param_1)))) {
        return uVar5;
      }
      uVar5 = uVar5 + 1;
      uVar4 = FUN_0085847d();
    } while (uVar5 < uVar4);
  }
  return 0xffffffff;
}


