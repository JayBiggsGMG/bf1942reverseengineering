/*
 * Program: Battlefield 1942
 * Function: dice::meme::PointerYData::value
 * Entry: 00511268
 * Naming: semantic
 */


/* dice::meme::PointerYData::value(dice::meme::System&) */

double __thiscall dice::meme::PointerYData::value(PointerYData *this,System *param_1)

{
  int iVar1;
  
  iVar1 = System::pointerPosition(param_1);
  return (double)*(float *)(iVar1 + 4);
}


