// Original: getDevMod
// Cleaned: getDevMod
// Address: 0x0829B470


/* dice::ref2::world::HandFireArms::getDevMod() */

longdouble __thiscall dice::ref2::world::HandFireArms::getDevMod(HandFireArms *this)

{
  int *piVar1;
  BFSoldier *this_00;
  int iVar2;
  int iVar3;
  
  this_00 = (BFSoldier *)getRootParent((ICompositeObject *)this);
  if (((this_00 == (BFSoldier *)0x0) || (piVar1 = *(int **)(this_00 + 0x4c), piVar1 == (int *)0x0))
     || (iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1), iVar2 != CID_BFSoldierTemplate)) {
    return (longdouble)1;
  }
  iVar2 = *(int *)(this + 0x4c);
  iVar3 = BFSoldier::getPose(this_00);
  if (iVar3 == 0) {
    return (longdouble)*(float *)(iVar2 + 0x390);
  }
  iVar3 = BFSoldier::getPose(this_00);
  if (iVar3 != 1) {
    return (longdouble)*(float *)(iVar2 + 0x398);
  }
  return (longdouble)*(float *)(iVar2 + 0x394);
}

