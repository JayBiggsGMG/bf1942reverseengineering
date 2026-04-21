/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::loadMusic
 * Entry: 0042f1c8
 * Naming: semantic
 */


/* dice::bf::BfMenu::loadMusic(std::string const&) */

undefined8 __thiscall dice::bf::BfMenu::loadMusic(BfMenu *this,string *param_1)

{
  int *piVar2;
  undefined8 uVar1;
  
  piVar2 = (int *)(**(code **)(*ref2::rend::textureManager + 0xc))
                            (ref2::rend::textureManager,param_1);
  if (piVar2 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*piVar2 + 8))(piVar2,0x7a137);
  }
  return uVar1;
}


