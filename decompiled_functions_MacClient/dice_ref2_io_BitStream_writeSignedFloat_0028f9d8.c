/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BitStream::writeSignedFloat
 * Entry: 0028f9d8
 * Naming: semantic
 */


/* dice::ref2::io::BitStream::writeSignedFloat(float, int) */

void dice::ref2::io::BitStream::writeSignedFloat(float param_1,int param_2)

{
  if ((param_1 < -1.0) || (1.0 < param_1)) {
    *(undefined1 *)(param_2 + 0x20) = 1;
    *(undefined4 *)(param_2 + 0x24) = 4;
  }
  else {
    writeUnsignedFloat((param_1 + 1.0) * 0.5,param_2);
  }
  return;
}


