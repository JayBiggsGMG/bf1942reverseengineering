// Original: getGoalPoint
// Cleaned: getGoalPoint
// Address: 0x0853DD50


/* dice::bf::ai::WPCloseTo::getGoalPoint(dice::ref2::Pos3&) */

bool __thiscall dice::bf::ai::WPCloseTo::getGoalPoint(WPCloseTo *this,Pos3 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(this + 8) & 0xffff;
  if ((uVar4 == 0) ||
     (iVar3 = *informationManager + uVar4 * 8,
     (uint)*(ushort *)(iVar3 + -2) != *(uint *)(this + 8) >> 0x10)) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iVar3 + -8);
  }
  if (iVar3 != 0) {
    uVar1 = *(undefined4 *)(this + 0x14);
    uVar2 = *(undefined4 *)(this + 0x1c);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 0x18);
    *(undefined4 *)param_1 = uVar1;
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  return iVar3 != 0;
}

