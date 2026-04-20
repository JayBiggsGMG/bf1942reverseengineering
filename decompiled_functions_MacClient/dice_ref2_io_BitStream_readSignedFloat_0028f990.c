/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BitStream::readSignedFloat
 * Entry: 0028f990
 * Naming: semantic
 */


/* dice::ref2::io::BitStream::readSignedFloat(int) */

double __thiscall dice::ref2::io::BitStream::readSignedFloat(BitStream *this,int param_1)

{
  double dVar1;
  
  dVar1 = (double)readUnsignedFloat(this,param_1);
  return (double)(float)(dVar1 * 2.0 - 1.0);
}


