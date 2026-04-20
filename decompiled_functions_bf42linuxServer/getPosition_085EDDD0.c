// Original: getPosition
// Cleaned: getPosition
// Address: 0x085EDDD0


/* dice::bf::ai::FireDanger::getPosition(dice::ref2::Pos3&) */

bool __thiscall dice::bf::ai::FireDanger::getPosition(FireDanger *this,Pos3 *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4);
  if (iVar1 != 0) {
    *(undefined4 *)param_1 = *(undefined4 *)(iVar1 + 8);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar1 + 0x10);
  }
  return iVar1 != 0;
}

