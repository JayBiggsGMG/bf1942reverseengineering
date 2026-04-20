/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Profile::Profile
 * Entry: 004f4d90
 * Naming: semantic
 */


/* dice::bf::menu::Profile::Profile() */

void __thiscall dice::bf::menu::Profile::Profile(Profile *this)

{
  uint uVar1;
  
  *(undefined ***)this = &PTR__Profile_0092df18;
  *(undefined4 *)(this + 4) = 0;
  this[8] = (Profile)0x0;
  std::string::string((string *)(this + 0xc),"Custom");
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0x1c) = 0;
  }
  *(undefined4 *)(this + 0x2c) = 0;
  this[0x30] = (Profile)0x0;
  *(undefined4 *)(this + 0x34) = 1;
  *(undefined4 *)(this + 0x3c) = 0xffffffff;
  *(undefined4 *)(this + 0x40) = 0xffffffff;
  *(undefined4 *)(this + 0x44) = 0xffffffff;
  return;
}


