/*
 * Program: BF1942_r.exe
 * Function: FUN_004c80c2
 * Entry: 004c80c2
 * Naming: address-based
 */


void FUN_004c80c2(void)

{
  uint *puVar1;
  int iVar2;
  DWORD DVar3;
  int in_ECX;
  
  DVar3 = GetTickCount();
  iVar2 = *(int *)(in_ECX + 0x388);
  while (iVar2 != 0) {
    puVar1 = (uint *)(iVar2 + 4);
    iVar2 = *(int *)(iVar2 + 0x24);
    if (*puVar1 < DVar3) {
      FUN_004c7f92();
    }
  }
  return;
}


