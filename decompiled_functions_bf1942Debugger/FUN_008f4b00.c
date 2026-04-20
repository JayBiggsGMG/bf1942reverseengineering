/*
 * Program: BF1942_r.exe
 * Function: FUN_008f4b00
 * Entry: 008f4b00
 * Naming: address-based
 */


int FUN_008f4b00(undefined4 param_1,int param_2)

{
  char cVar1;
  float fVar2;
  float *pfVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  int in_ECX;
  
  pfVar3 = (float *)FUN_008ff322();
  fVar2 = *pfVar3;
  if (*(int *)(in_ECX + 0xc) == 0) {
    uVar4 = FUN_0090054b();
    *(undefined4 *)(in_ECX + 0xc) = uVar4;
    FUN_009006b7(fVar2);
    *(float *)(in_ECX + 8) = fVar2;
  }
  else {
    if (fVar2 == *(float *)(in_ECX + 8)) {
      cVar1 = *(char *)(*(int *)(in_ECX + 0xc) + param_2);
      goto LAB_008f4b89;
    }
    *(float *)(in_ECX + 8) = fVar2;
    FUN_009006b7(fVar2);
  }
  iVar5 = FUN_00900563();
  pcVar6 = (char *)(iVar5 + -1 + *(int *)(in_ECX + 0xc));
  if (*pcVar6 == '.') {
    *pcVar6 = '\0';
  }
  cVar1 = *(char *)(*(int *)(in_ECX + 0xc) + param_2);
LAB_008f4b89:
  return (int)cVar1;
}


