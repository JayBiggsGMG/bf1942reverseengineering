/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::FireCorrectionData::newTarget
 * Entry: 00706d54
 * Naming: semantic
 */


/* dice::bf::ai::FireCorrectionData::newTarget(unsigned int) */

void __thiscall dice::bf::ai::FireCorrectionData::newTarget(FireCorrectionData *this,uint param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  this[5] = (FireCorrectionData)0x1;
  this[4] = (FireCorrectionData)0x1;
  this[6] = (FireCorrectionData)0x1;
  *(float *)(this + 0x48) = -1.0;
  if (((param_1 & 0xffff) == 0) ||
     (piVar1 = (int *)(*informationManager + ((param_1 & 0xffff) - 1) * 8),
     param_1 >> 0x10 != (uint)*(ushort *)(piVar1 + 1))) {
    iVar2 = 0;
  }
  else {
    iVar2 = *piVar1;
  }
  *(float *)(this + 0x2c) = 0.0;
  *(float *)(this + 0x30) = 0.0;
  *(float *)(this + 0x34) = 0.0;
  if (iVar2 == 0) {
    *(undefined4 *)(this + 0x4c) = 0;
  }
  else {
    uVar3 = (**(code **)(**(int **)(iVar2 + 0x20) + 0x10))();
    *(undefined4 *)(this + 0x4c) = uVar3;
  }
  return;
}


