/*
 * Program: Battlefield 1942
 * Function: FUN_007a3d9c
 * Entry: 007a3d9c
 * Naming: address-based
 */


void FUN_007a3d9c(void)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  
  for (iVar1 = DAT_00aaa938; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x280)) {
    lVar3 = 2;
    iVar2 = iVar1;
    do {
      *(uint *)(iVar2 + 0x10) = *(uint *)(iVar2 + 0x10) & 0xfffffffd;
      *(uint *)(iVar2 + 0x24) = *(uint *)(iVar2 + 0x24) & 0xfffffffd;
      *(uint *)(iVar2 + 0x38) = *(uint *)(iVar2 + 0x38) & 0xfffffffd;
      *(uint *)(iVar2 + 0x4c) = *(uint *)(iVar2 + 0x4c) & 0xfffffffd;
      *(uint *)(iVar2 + 0x60) = *(uint *)(iVar2 + 0x60) & 0xfffffffd;
      *(uint *)(iVar2 + 0x74) = *(uint *)(iVar2 + 0x74) & 0xfffffffd;
      *(uint *)(iVar2 + 0x88) = *(uint *)(iVar2 + 0x88) & 0xfffffffd;
      *(uint *)(iVar2 + 0x9c) = *(uint *)(iVar2 + 0x9c) & 0xfffffffd;
      *(uint *)(iVar2 + 0xb0) = *(uint *)(iVar2 + 0xb0) & 0xfffffffd;
      *(uint *)(iVar2 + 0xc4) = *(uint *)(iVar2 + 0xc4) & 0xfffffffd;
      *(uint *)(iVar2 + 0xd8) = *(uint *)(iVar2 + 0xd8) & 0xfffffffd;
      *(uint *)(iVar2 + 0xec) = *(uint *)(iVar2 + 0xec) & 0xfffffffd;
      *(uint *)(iVar2 + 0x100) = *(uint *)(iVar2 + 0x100) & 0xfffffffd;
      *(uint *)(iVar2 + 0x114) = *(uint *)(iVar2 + 0x114) & 0xfffffffd;
      *(uint *)(iVar2 + 0x128) = *(uint *)(iVar2 + 0x128) & 0xfffffffd;
      *(uint *)(iVar2 + 0x13c) = *(uint *)(iVar2 + 0x13c) & 0xfffffffd;
      iVar2 = iVar2 + 0x140;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
  }
  return;
}


