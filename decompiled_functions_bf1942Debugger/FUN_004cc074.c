/*
 * Program: BF1942_r.exe
 * Function: FUN_004cc074
 * Entry: 004cc074
 * Naming: address-based
 */


bool FUN_004cc074(void)

{
  int *piVar1;
  size_t _Size;
  int iVar2;
  int in_ECX;
  char *in_EDX;
  bool bVar3;
  
  if (*(int *)(in_ECX + 4) == 2) {
    bVar3 = true;
  }
  else {
    _Size = strlen(in_EDX);
    piVar1 = (int *)(in_ECX + 0x114);
    iVar2 = FUN_004cbc85(_Size + 2);
    bVar3 = iVar2 != 0;
    if (bVar3) {
      memcpy((void *)(*(int *)(in_ECX + 0x118) + *piVar1),in_EDX,_Size);
      *(int *)(in_ECX + 0x118) = *(int *)(in_ECX + 0x118) + _Size;
      *(undefined1 *)(*(int *)(in_ECX + 0x118) + *piVar1) = 0xd;
      *(int *)(in_ECX + 0x118) = *(int *)(in_ECX + 0x118) + 1;
      *(undefined1 *)(*(int *)(in_ECX + 0x118) + *piVar1) = 10;
      *(int *)(in_ECX + 0x118) = *(int *)(in_ECX + 0x118) + 1;
    }
  }
  return bVar3;
}


