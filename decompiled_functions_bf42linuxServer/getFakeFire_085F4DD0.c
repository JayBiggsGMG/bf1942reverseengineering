// Original: getFakeFire
// Cleaned: getFakeFire
// Address: 0x085F4DD0


/* dice::bf::ai::WeaponBundleReal::getFakeFire() */

undefined1 __thiscall dice::bf::ai::WeaponBundleReal::getFakeFire(WeaponBundleReal *this)

{
  int *piVar1;
  undefined1 uVar2;
  FireArms *pFVar3;
  int iVar4;
  FireArms *unaff_EDI;
  FireArms *this_00;
  
  for (pFVar3 = (FireArms *)(**(code **)(**(int **)(this + 0x14) + 0x7c))(*(int **)(this + 0x14));
      this_00 = unaff_EDI, pFVar3 != (FireArms *)0x0; pFVar3 = *(FireArms **)(pFVar3 + 0x54)) {
    piVar1 = *(int **)(pFVar3 + 0x4c);
    iVar4 = (**(code **)(*piVar1 + 0xc))(piVar1);
    this_00 = pFVar3;
    if ((iVar4 == ref2::world::CID_FireArmsTemplate) ||
       (iVar4 = (**(code **)(*piVar1 + 0xc))(piVar1), iVar4 == ref2::world::CID_HandFireArmsTemplate
       )) break;
  }
  uVar2 = ref2::world::FireArms::getFakeFire(this_00);
  return uVar2;
}

