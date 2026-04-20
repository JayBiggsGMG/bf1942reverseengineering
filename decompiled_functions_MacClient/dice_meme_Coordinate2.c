/*
 * Program: Battlefield 1942
 * Function: dice::meme::Coordinate2::Coordinate2
 * Entry: 008c3574
 * Naming: semantic
 */


/* dice::meme::Coordinate2::Coordinate2(dice::meme::Coordinate2 const&) */

void __thiscall dice::meme::Coordinate2::Coordinate2(Coordinate2 *this,Coordinate2 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = uVar1;
  return;
}


