/*
 * Program: BF1942_r.exe
 * Function: FUN_0061a208
 * Entry: 0061a208
 * Naming: address-based
 */


void FUN_0061a208(void)

{
  int iVar1;
  BOOL BVar2;
  int in_ECX;
  undefined1 local_10 [4];
  DWORD local_c;
  int local_8;
  
  FUN_00617810();
  *(undefined4 *)(in_ECX + 0x24c4) = 0;
  *(undefined4 *)(in_ECX + 0x2500) = 0;
  *(undefined4 *)(in_ECX + 0x2504) = 0;
  *(undefined4 *)(in_ECX + 0x2508) = 0;
  *(undefined4 *)(in_ECX + 0x250c) = 0;
  *(undefined4 *)(in_ECX + 0x2510) = 0xa7640000;
  *(undefined4 *)(in_ECX + 0x2514) = 0xde0b6b3;
  *(undefined4 *)(in_ECX + 0x2518) = 0x89e80000;
  *(undefined4 *)(in_ECX + 0x251c) = 0x8ac72304;
  *(undefined4 *)(in_ECX + 0x2520) = 0;
  *(undefined4 *)(in_ECX + 0x2524) = 0;
  *(undefined4 *)(in_ECX + 0x2528) = 0;
  *(undefined4 *)(in_ECX + 0x252c) = 0;
  local_8 = **(int **)(in_ECX + 0x2534);
  if ((int *)local_8 != *(int **)(in_ECX + 0x2534)) {
    do {
      iVar1 = local_8;
      BVar2 = GetExitCodeThread(*(HANDLE *)(local_8 + 0x10),&local_c);
      if ((BVar2 == 0) || (local_c != 0x103)) {
        local_8 = thunk_FUN_004822f0(local_10,iVar1);
        local_8 = *(int *)local_8;
      }
      else {
        *(undefined4 *)(iVar1 + 0x48) = 0;
        *(undefined4 *)(iVar1 + 0x4c) = 0;
        *(undefined4 *)(iVar1 + 0x50) = 0;
        *(undefined4 *)(iVar1 + 0x54) = 0;
        *(undefined4 *)(iVar1 + 0x58) = 0xa7640000;
        *(undefined4 *)(iVar1 + 0x5c) = 0xde0b6b3;
        *(undefined4 *)(iVar1 + 0x60) = 0x89e80000;
        *(undefined4 *)(iVar1 + 100) = 0x8ac72304;
        *(undefined4 *)(iVar1 + 0x68) = 0;
        *(undefined4 *)(iVar1 + 0x6c) = 0;
        *(undefined4 *)(iVar1 + 0x70) = 0;
        *(undefined4 *)(iVar1 + 0x74) = 0;
        thunk_FUN_0047424a();
      }
    } while (local_8 != *(int *)(in_ECX + 0x2534));
  }
  return;
}


