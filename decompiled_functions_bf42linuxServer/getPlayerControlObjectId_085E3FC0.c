// Original: getPlayerControlObjectId
// Cleaned: getPlayerControlObjectId
// Address: 0x085E3FC0


/* dice::bf::ai::AIPlayer::getPlayerControlObjectId() */

void __thiscall dice::bf::ai::AIPlayer::getPlayerControlObjectId(AIPlayer *this)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  
  piVar2 = (int *)(**(code **)(**(int **)this + 0x3c))(*(int **)this);
  piVar3 = (int *)0x0;
  uVar1 = extraout_ECX;
  if (piVar2 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar2 + 8))(piVar2,ref2::world::IID_ICompositeObject,0,0);
    uVar1 = extraout_ECX_02;
  }
  while (piVar3 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar3 + 8))
                              (piVar3,ref2::world::IID_IPlayerControlObject,uVar1,uVar1);
    if (piVar2 != (int *)0x0) goto LAB_085e401c;
    piVar2 = (int *)piVar3[0x14];
    piVar3 = (int *)0x0;
    uVar1 = extraout_ECX_00;
    if (piVar2 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar2 + 8))(piVar2,ref2::world::IID_ICompositeObject,0,0);
      uVar1 = extraout_ECX_01;
    }
  }
  piVar2 = (int *)0x0;
LAB_085e401c:
  (**(code **)(*piVar2 + 0x2c))(piVar2);
  return;
}

