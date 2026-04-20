/*
 * Program: Battlefield 1942
 * Function: dice::meme::PointerXData::value
 * Entry: 00510ef0
 * Naming: semantic
 */


/* dice::meme::PointerXData::value(dice::meme::System&) */

double __thiscall dice::meme::PointerXData::value(PointerXData *this,System *param_1)

{
  float *pfVar1;
  
  pfVar1 = (float *)System::pointerPosition(param_1);
  return (double)*pfVar1;
}


