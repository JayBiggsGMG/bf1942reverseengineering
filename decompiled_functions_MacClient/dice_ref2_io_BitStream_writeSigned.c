/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BitStream::writeSigned
 * Entry: 0028f83c
 * Naming: semantic
 */


/* dice::ref2::io::BitStream::writeSigned(int, int) */

void dice::ref2::io::BitStream::writeSigned(int param_1,int param_2)

{
  if (param_2 < 0) {
    writeBool((BitStream *)param_1,1);
    writeUnsigned(param_1,-param_2);
  }
  else {
    writeBool((BitStream *)param_1,0);
    writeUnsigned(param_1,param_2);
  }
  return;
}


