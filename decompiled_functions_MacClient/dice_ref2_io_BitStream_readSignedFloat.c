/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BitStream::readSignedFloat
 * Entry: 0028f914
 * Naming: semantic
 */


/* dice::ref2::io::BitStream::readSignedFloat(int, float) */

double __thiscall
dice::ref2::io::BitStream::readSignedFloat(BitStream *this,int param_1,float param_2)

{
  double dVar1;
  double dVar2;
  
  dVar1 = (double)param_2;
  dVar2 = (double)readSignedFloat(this,param_1);
  return (double)(float)(dVar1 * dVar2);
}


