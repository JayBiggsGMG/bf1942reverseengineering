/*
 * Program: Battlefield 1942
 * Function: maya::AwQuaternion::convertToMatrix
 * Entry: 003bcd8c
 * Naming: semantic
 */


/* maya::AwQuaternion::convertToMatrix(maya::AwMatrix&) const */

void __thiscall maya::AwQuaternion::convertToMatrix(AwQuaternion *this,AwMatrix *param_1)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  pdVar1 = (double *)FUN_007a44cc(this);
  dVar5 = *pdVar1;
  dVar2 = pdVar1[3];
  dVar6 = dVar5 * dVar5;
  dVar4 = pdVar1[1];
  dVar3 = pdVar1[2];
  dVar7 = dVar4 * dVar4;
  dVar8 = dVar3 * dVar3;
  dVar9 = 2.0 / (dVar8 + dVar7 + dVar2 * dVar2 + dVar6);
  *(double *)param_1 = -(dVar9 * (dVar7 + dVar8) - 1.0);
  *(double *)(param_1 + 0x20) = dVar9 * (dVar5 * dVar4 - dVar2 * dVar3);
  *(double *)(param_1 + 0x40) = dVar9 * (dVar5 * dVar3 + dVar2 * dVar4);
  *(double *)(param_1 + 0x60) = 0.0;
  *(double *)(param_1 + 8) = dVar9 * (dVar5 * dVar4 + dVar2 * dVar3);
  *(double *)(param_1 + 0x28) = -(dVar9 * (dVar6 + dVar8) - 1.0);
  *(double *)(param_1 + 0x48) = dVar9 * (dVar4 * dVar3 - dVar2 * dVar5);
  *(double *)(param_1 + 0x68) = 0.0;
  *(double *)(param_1 + 0x10) = dVar9 * (dVar5 * dVar3 - dVar2 * dVar4);
  *(double *)(param_1 + 0x30) = dVar9 * (dVar4 * dVar3 + dVar2 * dVar5);
  *(double *)(param_1 + 0x50) = -(dVar9 * (dVar6 + dVar7) - 1.0);
  *(double *)(param_1 + 0x70) = 0.0;
  *(double *)(param_1 + 0x18) = 0.0;
  *(double *)(param_1 + 0x38) = 0.0;
  *(double *)(param_1 + 0x58) = 0.0;
  *(double *)(param_1 + 0x78) = 1.0;
  FUN_007a4518();
  return;
}


