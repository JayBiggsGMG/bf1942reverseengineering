/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BitStream::writeSignedFloat
 * Entry: 0028f944
 * Naming: semantic
 */


/* dice::ref2::io::BitStream::writeSignedFloat(float, int, float) */

void dice::ref2::io::BitStream::writeSignedFloat(float param_1,int param_2,float param_3)

{
  if ((param_1 < -param_3) || (param_3 < param_1)) {
    *(undefined1 *)(param_2 + 0x20) = 1;
    *(undefined4 *)(param_2 + 0x24) = 4;
  }
  else {
    writeSignedFloat(param_1 / param_3,param_2);
  }
  return;
}


