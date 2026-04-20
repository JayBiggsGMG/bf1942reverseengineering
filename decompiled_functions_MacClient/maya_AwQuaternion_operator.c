/*
 * Program: Battlefield 1942
 * Function: maya::AwQuaternion::operator*
 * Entry: 003bcce0
 * Naming: semantic
 */


/* maya::AwQuaternion::TEMPNAMEPLACEHOLDERVALUE(maya::AwQuaternion const&) const */

void __thiscall maya::AwQuaternion::operator*(AwQuaternion *this,AwQuaternion *param_1)

{
  double *in_r5;
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  dVar8 = in_r5[1];
  dVar7 = *(double *)(param_1 + 8);
  dVar1 = *(double *)(param_1 + 0x18);
  dVar6 = *in_r5;
  dVar5 = *(double *)param_1;
  dVar4 = in_r5[2];
  dVar2 = in_r5[3];
  dVar3 = *(double *)(param_1 + 0x10);
  *(double *)this = 0.0;
  *(double *)(this + 8) = 0.0;
  *(double *)(this + 0x10) = 0.0;
  *(double *)(this + 0x18) = 1.0;
  *(double *)(this + 0x18) = dVar2 * dVar1 - (dVar4 * dVar3 + dVar6 * dVar5 + dVar8 * dVar7);
  *(double *)this = -(dVar4 * dVar7 - (dVar8 * dVar3 + dVar2 * dVar5 + dVar6 * dVar1));
  *(double *)(this + 8) = -(dVar6 * dVar3 - (dVar4 * dVar5 + dVar2 * dVar7 + dVar8 * dVar1));
  *(double *)(this + 0x10) = -(dVar8 * dVar5 - (dVar6 * dVar7 + dVar2 * dVar3 + dVar4 * dVar1));
  return;
}


