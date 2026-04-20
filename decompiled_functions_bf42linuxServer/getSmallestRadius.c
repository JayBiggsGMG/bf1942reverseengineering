// Original: getSmallestRadius
// Cleaned: getSmallestRadius
// Address: 0x085DD960


/* dice::bf::ai::AIObjectPhysical::getSmallestRadius() const */

longdouble __thiscall dice::bf::ai::AIObjectPhysical::getSmallestRadius(AIObjectPhysical *this)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  LocalBoundingBox *this_00;
  
  piVar3 = IAIEnvironment::instance;
  iVar1 = *IAIEnvironment::instance;
  uVar2 = (**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4));
  piVar3 = (int *)(**(code **)(iVar1 + 0xf0))(piVar3,uVar2);
  this_00 = (LocalBoundingBox *)(**(code **)(*piVar3 + 0x1c))(piVar3);
  if (this_00[0x20] != (LocalBoundingBox)0x0) {
    ref2::LocalBoundingBox::calcRadius(this_00);
  }
  return (longdouble)*(float *)(this_00 + 0x1c);
}

