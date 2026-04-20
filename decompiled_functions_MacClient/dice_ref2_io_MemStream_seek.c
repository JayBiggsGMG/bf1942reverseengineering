/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::MemStream::seek
 * Entry: 0028b6c4
 * Naming: semantic
 */


/* dice::ref2::io::MemStream::seek(dice::ref2::io::SeekOrigin, int) */

bool __thiscall
dice::ref2::io::MemStream::seek(MemStream *this,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  undefined4 local_20 [8];
  
  cVar1 = calcSeek(param_2,param_3,*(undefined4 *)(this + 0x10),local_20);
  if (cVar1 != '\0') {
    *(undefined4 *)(this + 0x18) = local_20[0];
  }
  return cVar1 != '\0';
}


