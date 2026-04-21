/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::checkCheckSums
 * Entry: 005e33dc
 * Naming: semantic
 */


/* dice::bf::Setup::checkCheckSums() */

undefined8 __thiscall dice::bf::Setup::checkCheckSums(Setup *this)

{
  undefined8 uVar1;
  uint local_20 [8];
  
  ref2::io::Crc32::calcFileCheckSum((string *)(this + 0x66c),local_20,0,0);
  uVar1 = 1;
  if ((local_20[0] != 0xf474328e) && (local_20[0] != 0xbeede239)) {
    uVar1 = 0;
  }
  return uVar1;
}


