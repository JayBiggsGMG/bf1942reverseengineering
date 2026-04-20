/*
 * Program: Battlefield 1942
 * Function: dice::meme::Data::stringLength
 * Entry: 0050d2a8
 * Naming: semantic
 */


/* dice::meme::Data::stringLength(dice::meme::System&) */

longlong __thiscall dice::meme::Data::stringLength(Data *this,System *param_1)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = 0;
  while (iVar1 = (**(code **)(*(int *)this + 0x54))(this,param_1,lVar2), iVar1 != 0) {
    lVar2 = lVar2 + 1;
  }
  return lVar2;
}


