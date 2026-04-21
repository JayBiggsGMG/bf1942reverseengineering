// Original: convertToMatrix
// Cleaned: convertToMatrix
// Address: 0x08339220


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* maya::AwQuaternion::convertToMatrix(maya::AwMatrix&) const */

void __thiscall maya::AwQuaternion::convertToMatrix(AwQuaternion *this,AwMatrix *param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  dVar1 = *(double *)this;
  dVar2 = *(double *)(this + 0x18);
  dVar5 = dVar1 * dVar1;
  dVar3 = *(double *)(this + 8);
  dVar7 = dVar3 * dVar3;
  dVar4 = *(double *)(this + 0x10);
  dVar8 = dVar4 * dVar4;
  dVar6 = _DAT_08674630 / (dVar2 * dVar2 + dVar5 + dVar7 + dVar8);
  *(double *)param_1 = 1.0 - (dVar7 + dVar8) * dVar6;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(double *)(param_1 + 0x20) = (dVar1 * dVar3 - dVar2 * dVar4) * dVar6;
  *(double *)(param_1 + 0x40) = (dVar1 * dVar4 + dVar2 * dVar3) * dVar6;
  *(double *)(param_1 + 8) = (dVar2 * dVar4 + dVar1 * dVar3) * dVar6;
  *(double *)(param_1 + 0x28) = 1.0 - (dVar8 + dVar5) * dVar6;
  *(double *)(param_1 + 0x10) = (dVar1 * dVar4 - dVar2 * dVar3) * dVar6;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(double *)(param_1 + 0x48) = (dVar3 * dVar4 - dVar1 * dVar2) * dVar6;
  *(double *)(param_1 + 0x30) = (dVar3 * dVar4 + dVar1 * dVar2) * dVar6;
  *(double *)(param_1 + 0x50) = 1.0 - (dVar5 + dVar7) * dVar6;
  *(undefined8 *)(param_1 + 0x78) = 0x3ff0000000000000;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  return;
}

