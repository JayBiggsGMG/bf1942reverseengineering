/*
 * Program: BF1942_r.exe
 * Function: FUN_00602bfd
 * Entry: 00602bfd
 * Naming: address-based
 */


int FUN_00602bfd(void)

{
  uint in_ECX;
  uint uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint local_28 [9];
  
  uVar3 = 0;
  uVar4 = 0;
  local_28[0] = 0;
  local_28[1] = 0x14;
  local_28[2] = 0x21;
  local_28[3] = 0x32;
  local_28[4] = 0x3c;
  local_28[5] = 0x42;
  local_28[6] = 0x50;
  local_28[7] = 0x5a;
  local_28[8] = 100;
  uVar1 = in_ECX % 100;
  do {
    if (uVar1 < local_28[uVar3]) {
      uVar4 = local_28[uVar3] - uVar1;
      if (uVar1 - local_28[(byte)((char)uVar3 - 1)] < uVar4) {
        uVar4 = local_28[(byte)((char)uVar3 - 1)] - uVar1;
      }
      break;
    }
    bVar2 = (char)uVar3 + 1;
    uVar3 = (uint)bVar2;
  } while (bVar2 < 8);
  return uVar4 + in_ECX;
}


