// Original: newTarget
// Cleaned: newTarget
// Address: 0x0853B880


/* dice::bf::ai::FireCorrectionData::newTarget(unsigned int) */

void __thiscall dice::bf::ai::FireCorrectionData::newTarget(FireCorrectionData *this,uint param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  this[5] = (FireCorrectionData)0x1;
  this[4] = (FireCorrectionData)0x1;
  this[6] = (FireCorrectionData)0x1;
  piVar1 = informationManager;
  *(undefined4 *)(this + 0x48) = 0xbf800000;
  if (((param_1 & 0xffff) == 0) ||
     (iVar3 = *piVar1 + (param_1 & 0xffff) * 8, (uint)*(ushort *)(iVar3 + -2) != param_1 >> 0x10)) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iVar3 + -8);
  }
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  if (iVar3 == 0) {
    *(undefined4 *)(this + 0x4c) = 0;
  }
  else {
    uVar2 = (**(code **)(**(int **)(iVar3 + 0x20) + 0x10))(*(int **)(iVar3 + 0x20));
    *(undefined4 *)(this + 0x4c) = uVar2;
  }
  return;
}

