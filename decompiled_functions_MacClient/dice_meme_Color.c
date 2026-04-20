/*
 * Program: Battlefield 1942
 * Function: dice::meme::Color::Color
 * Entry: 008c3064
 * Naming: semantic
 */


/* dice::meme::Color::Color(dice::meme::Color const&) */

void __thiscall dice::meme::Color::Color(Color *this,Color *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)this = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 4) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 8) = uVar2;
  *(undefined4 *)(this + 0xc) = uVar1;
  return;
}


