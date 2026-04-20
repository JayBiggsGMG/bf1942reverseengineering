/*
 * Program: Battlefield 1942
 * Function: FUN_007a3cc8
 * Entry: 007a3cc8
 * Naming: address-based
 */


void FUN_007a3cc8(void)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  
  iVar1 = DAT_00aaa938;
  while( true ) {
    if (iVar1 == 0) break;
    lVar3 = 4;
    iVar2 = iVar1;
    do {
      if ((*(uint *)(iVar2 + 0x10) & 2) == 0) {
        *(undefined4 *)(iVar2 + 8) = 0;
      }
      if ((*(uint *)(iVar2 + 0x24) & 2) == 0) {
        *(undefined4 *)(iVar2 + 0x1c) = 0;
      }
      if ((*(uint *)(iVar2 + 0x38) & 2) == 0) {
        *(undefined4 *)(iVar2 + 0x30) = 0;
      }
      if ((*(uint *)(iVar2 + 0x4c) & 2) == 0) {
        *(undefined4 *)(iVar2 + 0x44) = 0;
      }
      if ((*(uint *)(iVar2 + 0x60) & 2) == 0) {
        *(undefined4 *)(iVar2 + 0x58) = 0;
      }
      if ((*(uint *)(iVar2 + 0x74) & 2) == 0) {
        *(undefined4 *)(iVar2 + 0x6c) = 0;
      }
      if ((*(uint *)(iVar2 + 0x88) & 2) == 0) {
        *(undefined4 *)(iVar2 + 0x80) = 0;
      }
      if ((*(uint *)(iVar2 + 0x9c) & 2) == 0) {
        *(undefined4 *)(iVar2 + 0x94) = 0;
      }
      iVar2 = iVar2 + 0xa0;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
    iVar1 = *(int *)(iVar1 + 0x280);
  }
  return;
}


