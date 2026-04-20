/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BitStream::writeBool
 * Entry: 0028f7c0
 * Naming: semantic
 */


/* dice::ref2::io::BitStream::writeBool(__bool8) */

char __thiscall dice::ref2::io::BitStream::writeBool(BitStream *this,char param_2)

{
  if (param_2 == '\0') {
    writeUnsigned((uint)this,0);
  }
  else {
    writeUnsigned((uint)this,1);
  }
  return param_2;
}


