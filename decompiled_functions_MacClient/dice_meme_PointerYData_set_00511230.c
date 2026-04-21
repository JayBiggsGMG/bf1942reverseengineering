/*
 * Program: Battlefield 1942
 * Function: dice::meme::PointerYData::set
 * Entry: 00511230
 * Naming: semantic
 */


/* dice::meme::PointerYData::set(dice::meme::System&, float) */

undefined8 __thiscall
dice::meme::PointerYData::set(PointerYData *this,System *param_1,float param_2)

{
  int iVar1;
  double dVar2;
  
  dVar2 = (double)param_2;
  iVar1 = System::pointerPosition(param_1);
  *(float *)(iVar1 + 4) = (float)dVar2;
  return 1;
}


