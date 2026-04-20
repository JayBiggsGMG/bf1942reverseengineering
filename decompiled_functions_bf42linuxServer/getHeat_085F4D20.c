// Original: getHeat
// Cleaned: getHeat
// Address: 0x085F4D20


/* dice::bf::ai::WeaponBundleReal::getHeat() const */

longdouble __thiscall dice::bf::ai::WeaponBundleReal::getHeat(WeaponBundleReal *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int unaff_EDI;
  int iVar4;
  longdouble lVar5;
  
  if (this[0x1d] == (WeaponBundleReal)0x0) {
    lVar5 = (longdouble)0;
  }
  else {
    for (iVar2 = (**(code **)(**(int **)(this + 0x14) + 0x7c))(*(int **)(this + 0x14));
        iVar4 = unaff_EDI, iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x54)) {
      piVar1 = *(int **)(iVar2 + 0x4c);
      iVar3 = (**(code **)(*piVar1 + 0xc))(piVar1);
      iVar4 = iVar2;
      if ((iVar3 == ref2::world::CID_FireArmsTemplate) ||
         (iVar3 = (**(code **)(*piVar1 + 0xc))(piVar1),
         iVar3 == ref2::world::CID_HandFireArmsTemplate)) break;
    }
    lVar5 = (longdouble)*(float *)(iVar4 + 0x238);
  }
  return lVar5;
}

