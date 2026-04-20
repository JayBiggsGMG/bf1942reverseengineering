/*
 * Program: BF1942_r.exe
 * Function: FUN_008f4c23
 * Entry: 008f4c23
 * Naming: address-based
 */


int FUN_008f4c23(undefined4 param_1,int param_2)

{
  char cVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int in_ECX;
  
  iVar3 = FUN_008ff322();
  fVar2 = *(float *)(iVar3 + 4);
  if (*(int *)(in_ECX + 0xc) == 0) {
    uVar4 = FUN_0090054b();
    *(undefined4 *)(in_ECX + 0xc) = uVar4;
    FUN_009006b7(fVar2);
    *(float *)(in_ECX + 8) = fVar2;
  }
  else {
    if (fVar2 == *(float *)(in_ECX + 8)) {
      cVar1 = *(char *)(*(int *)(in_ECX + 0xc) + param_2);
      goto LAB_008f4cad;
    }
    *(float *)(in_ECX + 8) = fVar2;
    FUN_009006b7(fVar2);
  }
  iVar3 = FUN_00900563();
  pcVar5 = (char *)(iVar3 + -1 + *(int *)(in_ECX + 0xc));
  if (*pcVar5 == '.') {
    *pcVar5 = '\0';
  }
  cVar1 = *(char *)(*(int *)(in_ECX + 0xc) + param_2);
LAB_008f4cad:
  return (int)cVar1;
}


