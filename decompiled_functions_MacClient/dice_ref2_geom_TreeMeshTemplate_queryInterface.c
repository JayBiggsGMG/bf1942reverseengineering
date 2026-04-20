/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeMeshTemplate::queryInterface
 * Entry: 008698dc
 * Naming: semantic
 */


/* dice::ref2::geom::TreeMeshTemplate::queryInterface(unsigned int) const */

longlong __thiscall
dice::ref2::geom::TreeMeshTemplate::queryInterface(TreeMeshTemplate *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((((param_1 != 1) && (param_1 != 2)) && (param_1 != 0x17701fff)) && (param_1 != 0xe1e1e7fb)) {
    if (param_1 == 0xebc881fa) {
      if (this != (TreeMeshTemplate *)0x0) {
        lVar1 = lVar1 + 8;
      }
    }
    else if (param_1 == 0x3709a4ff) {
      if (this != (TreeMeshTemplate *)0x0) {
        lVar1 = lVar1 + 0xc;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


