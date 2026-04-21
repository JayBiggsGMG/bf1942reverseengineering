// Original: mags
// Cleaned: mags
// Address: 0x08293AB0


/* dice::ref2::world::FireArms::mags() */

FireArms * __thiscall dice::ref2::world::FireArms::mags(FireArms *this)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  FireArms *pFVar5;
  
  while (pFVar5 = this, iVar4 = *(int *)(pFVar5 + 0x4c), *(int *)(iVar4 + 0x340) != -1) {
    this = *(FireArms **)(pFVar5 + 0x2a0);
    if (*(FireArms **)(pFVar5 + 0x2a0) == (FireArms *)0x0) {
      piVar3 = (int *)0x0;
      if (pFVar5 != (FireArms *)0x0) {
        piVar3 = (int *)(**(code **)(*(int *)pFVar5 + 8))(pFVar5,IID_ICompositeObject,0,0);
        in_ECX = extraout_ECX;
      }
      while (piVar2 = piVar3, piVar2 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piVar2 + 8))(piVar2,IID_IPlayerControlObject,in_ECX,in_ECX);
        if (piVar3 != (int *)0x0) goto LAB_08293b3d;
        piVar1 = (int *)piVar2[0x14];
        piVar3 = (int *)0x0;
        in_ECX = extraout_ECX_00;
        if (piVar1 != (int *)0x0) {
          piVar3 = (int *)(**(code **)(*piVar1 + 8))(piVar1,IID_ICompositeObject,piVar2,piVar2);
          in_ECX = extraout_ECX_01;
        }
      }
      piVar3 = (int *)0x0;
LAB_08293b3d:
      if ((((piVar3 == (int *)0x0) ||
           (piVar3 = (int *)(**(code **)(*piVar3 + 8))
                                      (piVar3,IID_IItemContainerObject,piVar2,piVar2),
           piVar3 == (int *)0x0)) ||
          (this = (FireArms *)
                  (**(code **)(*piVar3 + 0x14))(piVar3,*(undefined4 *)(iVar4 + 0x340),piVar2,piVar2)
          , this == (FireArms *)0x0)) ||
         ((iVar4 = (**(code **)(**(int **)(this + 0x4c) + 0xc))(*(int **)(this + 0x4c)),
          in_ECX = extraout_ECX_02, iVar4 != CID_HandFireArmsTemplate &&
          (iVar4 = (**(code **)(**(int **)(this + 0x4c) + 0xc))(*(int **)(this + 0x4c)),
          in_ECX = extraout_ECX_03, iVar4 != CID_FireArmsTemplate)))) break;
      *(FireArms **)(pFVar5 + 0x2a0) = this;
    }
  }
  return pFVar5 + 0x17c;
}

