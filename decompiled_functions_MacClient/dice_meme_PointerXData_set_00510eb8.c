/*
 * Program: Battlefield 1942
 * Function: dice::meme::PointerXData::set
 * Entry: 00510eb8
 * Naming: semantic
 */


/* dice::meme::PointerXData::set(dice::meme::System&, float) */

undefined8 __thiscall
dice::meme::PointerXData::set(PointerXData *this,System *param_1,float param_2)

{
  float *pfVar1;
  double dVar2;
  
  dVar2 = (double)param_2;
  pfVar1 = (float *)System::pointerPosition(param_1);
  *pfVar1 = (float)dVar2;
  return 1;
}


