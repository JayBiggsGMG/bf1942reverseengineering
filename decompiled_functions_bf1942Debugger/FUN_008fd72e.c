/*
 * Program: BF1942_r.exe
 * Function: FUN_008fd72e
 * Entry: 008fd72e
 * Naming: address-based
 */


int FUN_008fd72e(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int in_ECX;
  
  pcVar3 = *(char **)(in_ECX + 0x10);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = (char *)FUN_0090054b();
    *(char **)(in_ECX + 0x10) = pcVar3;
    sprintf(pcVar3,"%i",**(undefined4 **)(in_ECX + 8));
    *(undefined4 *)(in_ECX + 0xc) = **(undefined4 **)(in_ECX + 8);
  }
  else {
    iVar2 = **(int **)(in_ECX + 8);
    if (iVar2 == *(int *)(in_ECX + 0xc)) {
      cVar1 = pcVar3[param_2];
      goto LAB_008fd791;
    }
    *(int *)(in_ECX + 0xc) = iVar2;
    sprintf(pcVar3,"%i",**(int **)(in_ECX + 8));
  }
  cVar1 = *(char *)(param_2 + *(int *)(in_ECX + 0x10));
LAB_008fd791:
  return (int)cVar1;
}


