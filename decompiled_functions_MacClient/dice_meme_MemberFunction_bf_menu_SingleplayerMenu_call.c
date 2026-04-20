/*
 * Program: Battlefield 1942
 * Function: dice::meme::MemberFunction<dice::bf::menu::SingleplayerMenu>::call
 * Entry: 008a3d20
 * Naming: semantic
 */


/* dice::meme::MemberFunction<dice::bf::menu::SingleplayerMenu>::call(dice::meme::System&) */

void dice::meme::MemberFunction<dice::bf::menu::SingleplayerMenu>::call(System *param_1)

{
  code *pcVar1;
  
  if ((*(uint *)(param_1 + 0xc) & 1) == 0) {
    pcVar1 = *(code **)(param_1 + 0xc);
  }
  else {
    pcVar1 = *(code **)(*(int *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x10)) +
                        *(int *)(param_1 + 0xc) + -1);
  }
  (*pcVar1)((int *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x10)));
  return;
}


