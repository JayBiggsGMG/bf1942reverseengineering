/*
 * Program: Battlefield 1942
 * Function: dice::meme::FloatData::FloatData
 * Entry: 0050e4f8
 * Naming: semantic
 */


/* dice::meme::FloatData::FloatData(float, char const*) */

void __thiscall dice::meme::FloatData::FloatData(FloatData *this,float param_1,char *param_2)

{
  char *in_r5;
  double dVar1;
  
  dVar1 = (double)param_1;
  Data::Data((Data *)this,in_r5);
  *(undefined ***)this = &PTR__FloatData_0092eea0;
  *(float *)(this + 8) = (float)dVar1;
  *(float *)(this + 0xc) = 0.0;
  *(undefined4 *)(this + 0x10) = 0;
  return;
}


