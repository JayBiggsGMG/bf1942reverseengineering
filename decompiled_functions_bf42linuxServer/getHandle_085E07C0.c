// Original: getHandle
// Cleaned: getHandle
// Address: 0x085E07C0


/* dice::bf::ai::AIObjectReal::getHandle(dice::bf::ai::Information const*) const */

uint __thiscall dice::bf::ai::AIObjectReal::getHandle(AIObjectReal *this,Information *param_1)

{
  int iVar1;
  uint uVar2;
  Information *pIVar3;
  
  uVar2 = *(uint *)(this + 0x30);
  if (((uVar2 & 0xffff) == 0) ||
     (iVar1 = *informationManager + (uVar2 & 0xffff) * 8,
     (uint)*(ushort *)(iVar1 + -2) != uVar2 >> 0x10)) {
    pIVar3 = (Information *)0x0;
  }
  else {
    pIVar3 = *(Information **)(iVar1 + -8);
  }
  if (pIVar3 != param_1) {
    uVar2 = *(uint *)(this + 0x34);
    if (((uVar2 & 0xffff) == 0) ||
       (iVar1 = *informationManager + (uVar2 & 0xffff) * 8,
       (uint)*(ushort *)(iVar1 + -2) != uVar2 >> 0x10)) {
      pIVar3 = (Information *)0x0;
    }
    else {
      pIVar3 = *(Information **)(iVar1 + -8);
    }
    uVar2 = (pIVar3 == param_1) - 1 | uVar2;
  }
  return uVar2;
}

