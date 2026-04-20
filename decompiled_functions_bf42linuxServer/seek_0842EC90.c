// Original: seek
// Cleaned: seek
// Address: 0x0842EC90


/* dice::ref2::io::MemStream::seek(dice::ref2::io::SeekOrigin, int) */

bool __thiscall
dice::ref2::io::MemStream::seek(MemStream *this,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 local_c;
  
  cVar1 = calcSeek(param_2,param_3,*(undefined4 *)(this + 0x10),&local_c);
  if (cVar1 != '\0') {
    *(undefined4 *)(this + 0x18) = local_c;
  }
  return cVar1 != '\0';
}

