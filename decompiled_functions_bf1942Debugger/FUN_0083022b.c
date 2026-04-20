/*
 * Program: BF1942_r.exe
 * Function: FUN_0083022b
 * Entry: 0083022b
 * Naming: address-based
 */


void FUN_0083022b(int param_1,int param_2)

{
  char *pcVar1;
  int in_ECX;
  int iVar2;
  
  pcVar1 = (char *)(*(int *)(in_ECX + 0x180 + param_1 * 4) + param_2);
  if (*pcVar1 != '\0') {
    *pcVar1 = '\0';
    iVar2 = param_2 * 0xc;
    FUN_0082d180();
    FUN_008301b2();
    FUN_0082ca65();
    FUN_0082fee0(param_1,*(int *)(in_ECX + 0x18c + param_1 * 4) + iVar2,
                 *(int *)(in_ECX + 0x194 + param_1 * 4) + iVar2,
                 *(int *)(in_ECX + 0x19c + param_1 * 4) + iVar2,1 << ((byte)param_2 & 0x1f));
  }
  return;
}


