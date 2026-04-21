// Original: operator*
// Cleaned: operator
// Address: 0x08336FF0


/* maya::AwMatrix::TEMPNAMEPLACEHOLDERVALUE(maya::AwMatrix const&) const */

AwMatrix * __thiscall maya::AwMatrix::operator*(AwMatrix *this,AwMatrix *param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  AwMatrix *in_stack_0000000c;
  
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0x3ff00000;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0x3ff00000;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0x3ff00000;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0x3ff00000;
  if (this == in_stack_0000000c) {
    dVar1 = *(double *)(param_1 + 0x28);
    dVar2 = *(double *)(param_1 + 0x20);
    dVar3 = *(double *)(param_1 + 0x30);
    dVar4 = *(double *)(param_1 + 0x38);
    *(double *)this =
         *(double *)(param_1 + 8) * 0.0 + *(double *)param_1 + *(double *)(param_1 + 0x10) * 0.0 +
         *(double *)(param_1 + 0x18) * 0.0;
    *(double *)(this + 0x20) = dVar2 + dVar1 * 0.0 + dVar3 * 0.0 + dVar4 * 0.0;
    dVar1 = *(double *)(param_1 + 0x68);
    dVar2 = *(double *)(param_1 + 0x60);
    dVar3 = *(double *)(param_1 + 0x70);
    dVar4 = *(double *)(param_1 + 0x78);
    *(double *)(this + 0x40) =
         *(double *)(param_1 + 0x48) * 0.0 + *(double *)(param_1 + 0x40) +
         *(double *)(param_1 + 0x50) * 0.0 + *(double *)(param_1 + 0x58) * 0.0;
    *(double *)(this + 0x60) = dVar2 + dVar1 * 0.0 + dVar3 * 0.0 + dVar4 * 0.0;
    dVar1 = *(double *)(param_1 + 0x28);
    dVar2 = *(double *)(param_1 + 0x20);
    dVar3 = *(double *)(param_1 + 0x30);
    dVar4 = *(double *)(param_1 + 0x38);
    *(double *)(this + 8) =
         *(double *)param_1 * 0.0 + *(double *)(param_1 + 8) + *(double *)(param_1 + 0x10) * 0.0 +
         *(double *)(param_1 + 0x18) * 0.0;
    *(double *)(this + 0x28) = dVar2 * 0.0 + dVar1 + dVar3 * 0.0 + dVar4 * 0.0;
    dVar1 = *(double *)(param_1 + 0x68);
    dVar2 = *(double *)(param_1 + 0x60);
    dVar3 = *(double *)(param_1 + 0x70);
    dVar4 = *(double *)(param_1 + 0x78);
    *(double *)(this + 0x48) =
         *(double *)(param_1 + 0x40) * 0.0 + *(double *)(param_1 + 0x48) +
         *(double *)(param_1 + 0x50) * 0.0 + *(double *)(param_1 + 0x58) * 0.0;
    *(double *)(this + 0x68) = dVar2 * 0.0 + dVar1 + dVar3 * 0.0 + dVar4 * 0.0;
    dVar1 = *(double *)(param_1 + 0x28);
    dVar2 = *(double *)(param_1 + 0x20);
    dVar3 = *(double *)(param_1 + 0x38);
    dVar4 = *(double *)(param_1 + 0x30);
    *(double *)(this + 0x10) =
         *(double *)param_1 * 0.0 + *(double *)(param_1 + 8) * 0.0 + *(double *)(param_1 + 0x10) +
         *(double *)(param_1 + 0x18) * 0.0;
    *(double *)(this + 0x30) = dVar2 * 0.0 + dVar1 * 0.0 + dVar4 + dVar3 * 0.0;
    dVar1 = *(double *)(param_1 + 0x68);
    dVar2 = *(double *)(param_1 + 0x60);
    dVar3 = *(double *)(param_1 + 0x70);
    dVar4 = *(double *)(param_1 + 0x78);
    *(double *)(this + 0x50) =
         *(double *)(param_1 + 0x40) * 0.0 + *(double *)(param_1 + 0x48) * 0.0 +
         *(double *)(param_1 + 0x50) + *(double *)(param_1 + 0x58) * 0.0;
    *(double *)(this + 0x70) = dVar2 * 0.0 + dVar1 * 0.0 + dVar3 + dVar4 * 0.0;
    dVar1 = *(double *)(param_1 + 0x28);
    dVar2 = *(double *)(param_1 + 0x20);
    dVar3 = *(double *)(param_1 + 0x30);
    dVar4 = *(double *)(param_1 + 0x38);
    *(double *)(this + 0x18) =
         *(double *)param_1 * 0.0 + *(double *)(param_1 + 8) * 0.0 +
         *(double *)(param_1 + 0x10) * 0.0 + *(double *)(param_1 + 0x18);
    *(double *)(this + 0x38) = dVar2 * 0.0 + dVar1 * 0.0 + dVar3 * 0.0 + dVar4;
    dVar1 = *(double *)(param_1 + 0x60);
    dVar2 = *(double *)(param_1 + 0x68);
    dVar3 = *(double *)(param_1 + 0x78);
    dVar4 = *(double *)(param_1 + 0x70);
    *(double *)(this + 0x58) =
         *(double *)(param_1 + 0x40) * 0.0 + *(double *)(param_1 + 0x48) * 0.0 +
         *(double *)(param_1 + 0x50) * 0.0 + *(double *)(param_1 + 0x58);
    *(double *)(this + 0x78) = dVar1 * 0.0 + dVar2 * 0.0 + dVar4 * 0.0 + dVar3;
  }
  else {
    dVar1 = *(double *)(param_1 + 0x18);
    dVar2 = *(double *)(param_1 + 8);
    dVar3 = *(double *)(param_1 + 0x10);
    dVar4 = *(double *)param_1;
    dVar5 = *(double *)(in_stack_0000000c + 0x28);
    dVar6 = *(double *)(in_stack_0000000c + 0x48);
    dVar7 = *(double *)(in_stack_0000000c + 8);
    dVar8 = *(double *)(in_stack_0000000c + 0x68);
    *(double *)this =
         dVar4 * *(double *)in_stack_0000000c + dVar2 * *(double *)(in_stack_0000000c + 0x20) +
         dVar3 * *(double *)(in_stack_0000000c + 0x40) +
         dVar1 * *(double *)(in_stack_0000000c + 0x60);
    *(double *)(this + 8) = dVar4 * dVar7 + dVar2 * dVar5 + dVar3 * dVar6 + dVar1 * dVar8;
    dVar5 = *(double *)(in_stack_0000000c + 0x38);
    dVar6 = *(double *)(in_stack_0000000c + 0x18);
    dVar7 = *(double *)(in_stack_0000000c + 0x58);
    dVar8 = *(double *)(in_stack_0000000c + 0x78);
    *(double *)(this + 0x10) =
         dVar4 * *(double *)(in_stack_0000000c + 0x10) +
         dVar2 * *(double *)(in_stack_0000000c + 0x30) +
         dVar3 * *(double *)(in_stack_0000000c + 0x50) +
         dVar1 * *(double *)(in_stack_0000000c + 0x70);
    *(double *)(this + 0x18) = dVar4 * dVar6 + dVar2 * dVar5 + dVar3 * dVar7 + dVar1 * dVar8;
    dVar1 = *(double *)(param_1 + 0x30);
    dVar2 = *(double *)(param_1 + 0x20);
    dVar3 = *(double *)(param_1 + 0x28);
    dVar4 = *(double *)(param_1 + 0x38);
    dVar5 = *(double *)(in_stack_0000000c + 8);
    dVar6 = *(double *)(in_stack_0000000c + 0x28);
    dVar7 = *(double *)(in_stack_0000000c + 0x48);
    dVar8 = *(double *)(in_stack_0000000c + 0x68);
    *(double *)(this + 0x20) =
         dVar2 * *(double *)in_stack_0000000c + dVar3 * *(double *)(in_stack_0000000c + 0x20) +
         dVar1 * *(double *)(in_stack_0000000c + 0x40) +
         dVar4 * *(double *)(in_stack_0000000c + 0x60);
    *(double *)(this + 0x28) = dVar4 * dVar8 + dVar2 * dVar5 + dVar3 * dVar6 + dVar1 * dVar7;
    dVar5 = *(double *)(in_stack_0000000c + 0x38);
    dVar6 = *(double *)(in_stack_0000000c + 0x18);
    dVar7 = *(double *)(in_stack_0000000c + 0x58);
    dVar8 = *(double *)(in_stack_0000000c + 0x78);
    *(double *)(this + 0x30) =
         dVar2 * *(double *)(in_stack_0000000c + 0x10) +
         dVar3 * *(double *)(in_stack_0000000c + 0x30) +
         dVar1 * *(double *)(in_stack_0000000c + 0x50) +
         dVar4 * *(double *)(in_stack_0000000c + 0x70);
    *(double *)(this + 0x38) = dVar2 * dVar6 + dVar3 * dVar5 + dVar1 * dVar7 + dVar4 * dVar8;
    dVar1 = *(double *)(param_1 + 0x50);
    dVar2 = *(double *)(param_1 + 0x58);
    dVar3 = *(double *)(param_1 + 0x40);
    dVar4 = *(double *)(param_1 + 0x48);
    dVar5 = *(double *)(in_stack_0000000c + 0x28);
    dVar6 = *(double *)(in_stack_0000000c + 8);
    dVar7 = *(double *)(in_stack_0000000c + 0x48);
    dVar8 = *(double *)(in_stack_0000000c + 0x68);
    *(double *)(this + 0x40) =
         dVar3 * *(double *)in_stack_0000000c + dVar4 * *(double *)(in_stack_0000000c + 0x20) +
         dVar1 * *(double *)(in_stack_0000000c + 0x40) +
         dVar2 * *(double *)(in_stack_0000000c + 0x60);
    *(double *)(this + 0x48) = dVar3 * dVar6 + dVar4 * dVar5 + dVar1 * dVar7 + dVar2 * dVar8;
    dVar5 = *(double *)(in_stack_0000000c + 0x38);
    dVar6 = *(double *)(in_stack_0000000c + 0x18);
    dVar7 = *(double *)(in_stack_0000000c + 0x58);
    dVar8 = *(double *)(in_stack_0000000c + 0x78);
    *(double *)(this + 0x50) =
         dVar3 * *(double *)(in_stack_0000000c + 0x10) +
         dVar4 * *(double *)(in_stack_0000000c + 0x30) +
         dVar1 * *(double *)(in_stack_0000000c + 0x50) +
         dVar2 * *(double *)(in_stack_0000000c + 0x70);
    *(double *)(this + 0x58) = dVar3 * dVar6 + dVar4 * dVar5 + dVar1 * dVar7 + dVar2 * dVar8;
    dVar1 = *(double *)(param_1 + 0x78);
    dVar2 = *(double *)(param_1 + 0x70);
    dVar3 = *(double *)(param_1 + 0x68);
    dVar4 = *(double *)(param_1 + 0x60);
    dVar5 = *(double *)(in_stack_0000000c + 0x28);
    dVar6 = *(double *)(in_stack_0000000c + 8);
    dVar7 = *(double *)(in_stack_0000000c + 0x48);
    dVar8 = *(double *)(in_stack_0000000c + 0x68);
    *(double *)(this + 0x60) =
         dVar4 * *(double *)in_stack_0000000c + dVar3 * *(double *)(in_stack_0000000c + 0x20) +
         dVar2 * *(double *)(in_stack_0000000c + 0x40) +
         dVar1 * *(double *)(in_stack_0000000c + 0x60);
    *(double *)(this + 0x68) = dVar4 * dVar6 + dVar3 * dVar5 + dVar2 * dVar7 + dVar1 * dVar8;
    dVar5 = *(double *)(in_stack_0000000c + 0x18);
    dVar6 = *(double *)(in_stack_0000000c + 0x38);
    dVar7 = *(double *)(in_stack_0000000c + 0x58);
    dVar8 = *(double *)(in_stack_0000000c + 0x78);
    *(double *)(this + 0x70) =
         dVar4 * *(double *)(in_stack_0000000c + 0x10) +
         dVar3 * *(double *)(in_stack_0000000c + 0x30) +
         dVar2 * *(double *)(in_stack_0000000c + 0x50) +
         dVar1 * *(double *)(in_stack_0000000c + 0x70);
    *(double *)(this + 0x78) = dVar4 * dVar5 + dVar3 * dVar6 + dVar2 * dVar7 + dVar1 * dVar8;
  }
  return this;
}

