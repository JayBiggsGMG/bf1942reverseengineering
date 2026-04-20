/*
 * Program: BF1942_r.exe
 * Function: FUN_006a2aa7
 * Entry: 006a2aa7
 * Naming: address-based
 */


void FUN_006a2aa7(void)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  _MEMORYSTATUS local_24;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x50) = 0;
  puVar1 = (undefined4 *)(in_ECX + 0x24);
  iVar2 = 4;
  do {
    puVar1[-4] = 0;
    *puVar1 = 0;
    puVar1[4] = 0;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  GlobalMemoryStatus(&local_24);
  *(SIZE_T *)(in_ECX + 4) = local_24.dwTotalPhys - local_24.dwAvailPhys;
  return;
}


