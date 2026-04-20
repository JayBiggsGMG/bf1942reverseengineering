// Original: getSoundSphereRadius
// Cleaned: getSoundSphereRadius
// Address: 0x085DCAD0


/* dice::bf::ai::AIObjectMobile::getSoundSphereRadius() const */

longdouble __thiscall dice::bf::ai::AIObjectMobile::getSoundSphereRadius(AIObjectMobile *this)

{
  int iVar1;
  int *piVar2;
  float *pfVar3;
  longdouble lVar4;
  
  piVar2 = (int *)(**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x28))
                            (piVar2,ref2::world::IID_IPhysicsNode,ref2::world::IID_IPhysicsNode);
  pfVar3 = (float *)(**(code **)(*piVar2 + 0x38))(piVar2);
  lVar4 = SQRT((longdouble)pfVar3[2] * (longdouble)pfVar3[2] +
               (longdouble)pfVar3[1] * (longdouble)pfVar3[1] +
               (longdouble)*pfVar3 * (longdouble)*pfVar3);
  iVar1 = *(int *)(this + 0x14);
  if (lVar4 < (longdouble)*(float *)(iVar1 + 8)) {
    lVar4 = lVar4 / (longdouble)*(float *)(iVar1 + 8);
    lVar4 = ((longdouble)1 - lVar4) * (longdouble)*(float *)(iVar1 + 0x20) +
            lVar4 * (longdouble)*(float *)(iVar1 + 0x1c);
  }
  else {
    lVar4 = (longdouble)*(float *)(iVar1 + 0x1c);
  }
  return lVar4;
}

