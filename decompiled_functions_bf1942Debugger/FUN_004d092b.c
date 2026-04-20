/*
 * Program: BF1942_r.exe
 * Function: FUN_004d092b
 * Entry: 004d092b
 * Naming: address-based
 */


void FUN_004d092b(void)

{
  uint uVar1;
  DWORD DVar2;
  int in_ECX;
  
  DVar2 = GetTickCount();
  if (*(int *)(in_ECX + 4) != -1) {
    uVar1 = *(uint *)(in_ECX + 0xd8);
    if (((DVar2 - uVar1 < 0x493e1) && (uVar1 != 0)) && (uVar1 <= DVar2)) {
      if (('\0' < *(char *)(in_ECX + 0xe8)) && (30000 < DVar2 - uVar1)) {
        FUN_004d07fa(0);
        *(char *)(in_ECX + 0xe8) = *(char *)(in_ECX + 0xe8) + '\x01';
        if ('\n' < *(char *)(in_ECX + 0xe8)) {
          *(undefined1 *)(in_ECX + 0xe8) = 0;
          return;
        }
      }
    }
    else {
      FUN_004d07fa(0);
    }
  }
  return;
}


