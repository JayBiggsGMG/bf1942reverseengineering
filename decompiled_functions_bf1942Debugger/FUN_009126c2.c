/*
 * Program: BF1942_r.exe
 * Function: FUN_009126c2
 * Entry: 009126c2
 * Naming: address-based
 */


void FUN_009126c2(void)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int *in_ECX;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  cVar2 = FUN_00910b1a();
  if (cVar2 == '\0') {
    FUN_00910aae();
  }
  else {
    (**(code **)(**(int **)(DAT_00d3b064 + *in_ECX * 4) + 0x10))(in_ECX[1]);
    iVar1 = DAT_00d3b064 + *in_ECX * 4;
    piVar3 = (int *)FUN_00911b8d(local_8,iVar1);
    if (*piVar3 == DAT_00d3b074) {
      FUN_00911fd0(local_c,iVar1);
    }
  }
  return;
}


