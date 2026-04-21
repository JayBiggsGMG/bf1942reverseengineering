/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::HandFireArms::getDevMod
 * Entry: 000f1888
 * Naming: semantic
 */


/* dice::ref2::world::HandFireArms::getDevMod() */

double __thiscall dice::ref2::world::HandFireArms::getDevMod(HandFireArms *this)

{
  BFSoldier *this_00;
  int iVar1;
  int iVar2;
  
  this_00 = (BFSoldier *)getRootParent((ICompositeObject *)this);
  if (((this_00 == (BFSoldier *)0x0) || (*(int **)(this_00 + 0x4c) == (int *)0x0)) ||
     (iVar1 = (**(code **)(**(int **)(this_00 + 0x4c) + 0xc))(), iVar1 != 0x9493)) {
    return 1.0;
  }
  iVar1 = *(int *)(this + 0x4c);
  iVar2 = BFSoldier::getPose(this_00);
  if (iVar2 == 0) {
    return (double)*(float *)(iVar1 + 0x438);
  }
  iVar2 = BFSoldier::getPose(this_00);
  if (iVar2 == 1) {
    return (double)*(float *)(iVar1 + 0x43c);
  }
  return (double)*(float *)(iVar1 + 0x440);
}


