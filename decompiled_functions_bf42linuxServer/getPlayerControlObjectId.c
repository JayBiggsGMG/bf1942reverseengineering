// Original: getPlayerControlObjectId
// Cleaned: getPlayerControlObjectId
// Address: 0x085E0840


/* dice::bf::ai::AIObjectReal::getPlayerControlObjectId() */

undefined4 __thiscall dice::bf::ai::AIObjectReal::getPlayerControlObjectId(AIObjectReal *this)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)(**(int **)(this + 0x3c) + 8))
                            (*(undefined4 *)(this + 0x3c),ref2::world::IID_IPlayerControlObject);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x2c))(piVar1);
  }
  return uVar2;
}

