// Original: operator*
// Cleaned: operator
// Address: 0x08337D30


/* maya::AwMatrix::TEMPNAMEPLACEHOLDERVALUE(double) const */

void __thiscall maya::AwMatrix::operator*(AwMatrix *this,double param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined4 uVar6;
  double dVar7;
  undefined4 in_stack_00000010;
  
  dVar7 = (double)CONCAT44(in_stack_00000010,param_1._4_4_);
  dVar1 = *param_1._0_4_;
  *(double *)this = dVar1;
  dVar2 = param_1._0_4_[1];
  *(double *)(this + 8) = dVar2;
  dVar3 = param_1._0_4_[2];
  *(double *)(this + 0x10) = dVar3;
  dVar4 = param_1._0_4_[3];
  *(double *)(this + 0x18) = dVar4;
  dVar5 = param_1._0_4_[4];
  *(double *)(this + 0x20) = dVar5;
  uVar6 = *(undefined4 *)(param_1._0_4_ + 5);
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)((int)param_1._0_4_ + 0x2c);
  *(undefined4 *)(this + 0x28) = uVar6;
  uVar6 = *(undefined4 *)(param_1._0_4_ + 6);
  *(undefined4 *)(this + 0x34) = *(undefined4 *)((int)param_1._0_4_ + 0x34);
  *(undefined4 *)(this + 0x30) = uVar6;
  uVar6 = *(undefined4 *)(param_1._0_4_ + 7);
  *(undefined4 *)(this + 0x3c) = *(undefined4 *)((int)param_1._0_4_ + 0x3c);
  *(undefined4 *)(this + 0x38) = uVar6;
  uVar6 = *(undefined4 *)(param_1._0_4_ + 8);
  *(undefined4 *)(this + 0x44) = *(undefined4 *)((int)param_1._0_4_ + 0x44);
  *(undefined4 *)(this + 0x40) = uVar6;
  uVar6 = *(undefined4 *)((int)param_1._0_4_ + 0x4c);
  *(undefined4 *)(this + 0x48) = *(undefined4 *)(param_1._0_4_ + 9);
  *(undefined4 *)(this + 0x4c) = uVar6;
  uVar6 = *(undefined4 *)(param_1._0_4_ + 10);
  *(undefined4 *)(this + 0x54) = *(undefined4 *)((int)param_1._0_4_ + 0x54);
  *(undefined4 *)(this + 0x50) = uVar6;
  uVar6 = *(undefined4 *)(param_1._0_4_ + 0xb);
  *(undefined4 *)(this + 0x5c) = *(undefined4 *)((int)param_1._0_4_ + 0x5c);
  *(undefined4 *)(this + 0x58) = uVar6;
  uVar6 = *(undefined4 *)(param_1._0_4_ + 0xc);
  *(undefined4 *)(this + 100) = *(undefined4 *)((int)param_1._0_4_ + 100);
  *(undefined4 *)(this + 0x60) = uVar6;
  uVar6 = *(undefined4 *)(param_1._0_4_ + 0xd);
  *(undefined4 *)(this + 0x6c) = *(undefined4 *)((int)param_1._0_4_ + 0x6c);
  *(undefined4 *)(this + 0x68) = uVar6;
  uVar6 = *(undefined4 *)(param_1._0_4_ + 0xe);
  *(undefined4 *)(this + 0x74) = *(undefined4 *)((int)param_1._0_4_ + 0x74);
  *(undefined4 *)(this + 0x70) = uVar6;
  uVar6 = *(undefined4 *)((int)param_1._0_4_ + 0x7c);
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(param_1._0_4_ + 0xf);
  *(undefined4 *)(this + 0x7c) = uVar6;
  *(double *)this = dVar1 * dVar7;
  *(double *)(this + 8) = dVar2 * dVar7;
  *(double *)(this + 0x10) = dVar3 * dVar7;
  *(double *)(this + 0x18) = dVar4 * dVar7;
  *(double *)(this + 0x20) = dVar5 * dVar7;
  *(double *)(this + 0x28) = *(double *)(this + 0x28) * dVar7;
  *(double *)(this + 0x30) = *(double *)(this + 0x30) * dVar7;
  *(double *)(this + 0x38) = *(double *)(this + 0x38) * dVar7;
  *(double *)(this + 0x40) = *(double *)(this + 0x40) * dVar7;
  *(double *)(this + 0x48) = *(double *)(this + 0x48) * dVar7;
  *(double *)(this + 0x50) = *(double *)(this + 0x50) * dVar7;
  *(double *)(this + 0x58) = *(double *)(this + 0x58) * dVar7;
  *(double *)(this + 0x60) = *(double *)(this + 0x60) * dVar7;
  *(double *)(this + 0x68) = *(double *)(this + 0x68) * dVar7;
  *(double *)(this + 0x70) = *(double *)(this + 0x70) * dVar7;
  *(double *)(this + 0x78) = dVar7 * *(double *)(this + 0x78);
  return;
}

