/*
 * Program: Battlefield 1942
 * Function: dice::meme::Color::set
 * Entry: 008cba60
 * Naming: semantic
 */


/* dice::meme::Color::set(dice::meme::Color const&) */

void __thiscall dice::meme::Color::set(Color *this,Color *param_1)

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


