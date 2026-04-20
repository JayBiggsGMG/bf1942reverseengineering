/*
 * Program: BF1942_r.exe
 * Function: FUN_006ca312
 * Entry: 006ca312
 * Naming: address-based
 */


undefined4 FUN_006ca312(void)

{
  undefined4 in_ECX;
  undefined4 uStack_4;
  
  switch(in_ECX) {
  case 1:
  case 6:
  case 7:
    uStack_4 = 3;
    break;
  case 2:
  case 3:
  case 4:
  case 5:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
    uStack_4 = 4;
    break;
  case 8:
  case 9:
  case 10:
    return 1;
  default:
    return 0;
  }
  return uStack_4;
}


