/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInputIsMapped
 * Entry: 00891a88
 * Naming: semantic
 */


/* dice::ref2::io::Input<dice::ref2::io::PlayerInputMap,
   55u>::setInputIsMapped(dice::ref2::io::PlayerInputMap, __bool8) */

void __thiscall
dice::ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInputIsMapped
          (Input<dice::ref2::io::PlayerInputMap,55u> *this,undefined8 param_2,char param_3)

{
  uint uVar1;
  uint uVar2;
  
  if (param_3 == '\0') {
    uVar2 = 1;
    uVar1 = FUN_007a4828(0,1,param_2);
    *(uint *)(this + 0xe0) = *(uint *)(this + 0xe0) & ~uVar2;
    *(uint *)(this + 0xdc) = *(uint *)(this + 0xdc) & ~uVar1;
  }
  else {
    uVar2 = 1;
    uVar1 = FUN_007a4828(0,1,param_2);
    *(uint *)(this + 0xe0) = *(uint *)(this + 0xe0) | uVar2;
    *(uint *)(this + 0xdc) = *(uint *)(this + 0xdc) | uVar1;
  }
  return;
}


