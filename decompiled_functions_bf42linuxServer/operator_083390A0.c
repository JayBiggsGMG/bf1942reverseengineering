// Original: operator*
// Cleaned: operator
// Address: 0x083390A0


/* maya::AwQuaternion::TEMPNAMEPLACEHOLDERVALUE(maya::AwQuaternion const&) const */

void __thiscall maya::AwQuaternion::operator*(AwQuaternion *this,AwQuaternion *param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double *in_stack_0000000c;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  dVar1 = in_stack_0000000c[1];
  dVar2 = *in_stack_0000000c;
  dVar3 = *(double *)(param_1 + 8);
  dVar4 = *(double *)param_1;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  dVar5 = in_stack_0000000c[2];
  dVar6 = *(double *)(param_1 + 0x10);
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0x3ff00000;
  dVar7 = *(double *)(param_1 + 0x10);
  *(double *)(this + 0x18) =
       *(double *)(param_1 + 0x18) * in_stack_0000000c[3] -
       (dVar2 * dVar4 + dVar1 * dVar3 + dVar6 * dVar5);
  dVar6 = in_stack_0000000c[3];
  dVar8 = *(double *)(param_1 + 0x18);
  dVar9 = *(double *)(param_1 + 0x10);
  *(double *)this =
       (dVar7 * dVar1 + dVar4 * dVar6 + dVar2 * *(double *)(param_1 + 0x18)) - dVar5 * dVar3;
  dVar2 = *(double *)param_1;
  dVar4 = *in_stack_0000000c;
  dVar7 = *(double *)(param_1 + 0x18);
  *(double *)(this + 8) =
       (dVar3 * dVar6 + dVar1 * dVar8 + dVar5 * dVar2) - *(double *)(param_1 + 0x10) * dVar4;
  *(double *)(this + 0x10) =
       (dVar6 * dVar9 + dVar5 * dVar7 + dVar4 * *(double *)(param_1 + 8)) -
       dVar2 * in_stack_0000000c[1];
  return;
}

