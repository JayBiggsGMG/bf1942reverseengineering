/*
 * Program: Battlefield 1942
 * Function: dice::meme::Mode::set
 * Entry: 0052a90c
 * Naming: semantic
 */


/* dice::meme::Mode::set(dice::meme::Mode&) */

void __thiscall dice::meme::Mode::set(Mode *this,Mode *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  return;
}


