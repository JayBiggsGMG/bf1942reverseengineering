/*
 * Program: BF1942_r.exe
 * Function: FUN_004cd22e
 * Entry: 004cd22e
 * Naming: address-based
 */


void FUN_004cd22e(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xb4);
  iVar2 = iVar1 / 100;
  if (((iVar2 != 1) && (iVar2 != 2)) && (iVar2 != 3)) {
    if (iVar2 == 4) {
      if (iVar1 == 0x191) {
        *(undefined4 *)(in_ECX + 0x30) = 9;
      }
      else if (iVar1 == 0x193) {
        *(undefined4 *)(in_ECX + 0x30) = 10;
      }
      else if ((iVar1 == 0x194) || (iVar1 == 0x19a)) {
        *(undefined4 *)(in_ECX + 0x30) = 0xb;
      }
      else {
        *(undefined4 *)(in_ECX + 0x30) = 8;
      }
    }
    else if (iVar2 == 5) {
      *(undefined4 *)(in_ECX + 0x30) = 0xc;
    }
  }
  return;
}


