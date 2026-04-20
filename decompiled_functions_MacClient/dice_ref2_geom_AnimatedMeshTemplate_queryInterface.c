/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::AnimatedMeshTemplate::queryInterface
 * Entry: 0085d9f4
 * Naming: semantic
 */


/* dice::ref2::geom::AnimatedMeshTemplate::queryInterface(unsigned int) const */

longlong __thiscall
dice::ref2::geom::AnimatedMeshTemplate::queryInterface(AnimatedMeshTemplate *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((((param_1 != 1) && (param_1 != 2)) && (param_1 != 0x17701fff)) && (param_1 != 0x43b6c2fe)) {
    if (param_1 == 0xd73939f) {
      if (this != (AnimatedMeshTemplate *)0x0) {
        lVar1 = lVar1 + 0x148;
      }
    }
    else if (param_1 == 0xebc881fa) {
      if (this != (AnimatedMeshTemplate *)0x0) {
        lVar1 = lVar1 + 0xc;
      }
    }
    else if (param_1 == 0x9c48) {
      if (this != (AnimatedMeshTemplate *)0x0) {
        lVar1 = lVar1 + 8;
      }
    }
    else if (param_1 == 0x3709a4ff) {
      if (this != (AnimatedMeshTemplate *)0x0) {
        lVar1 = lVar1 + 0x10;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


