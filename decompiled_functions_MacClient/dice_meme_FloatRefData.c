/*
 * Program: Battlefield 1942
 * Function: dice::meme::FloatRefData::FloatRefData
 * Entry: 0050e854
 * Naming: semantic
 */


/* dice::meme::FloatRefData::FloatRefData(float*, char const*) */

void __thiscall
dice::meme::FloatRefData::FloatRefData(FloatRefData *this,float *param_1,char *param_2)

{
  Data::Data((Data *)this,param_2);
  *(undefined ***)this = &PTR__FloatRefData_0092ee24;
  *(float **)(this + 8) = param_1;
  *(float *)(this + 0xc) = 0.0;
  *(undefined4 *)(this + 0x10) = 0;
  if (param_1 == (float *)0x0) {
    *(FloatRefData **)(this + 8) = this + 0xc;
  }
  return;
}


