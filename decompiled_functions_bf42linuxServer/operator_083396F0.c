// Original: operator*
// Cleaned: operator
// Address: 0x083396F0


/* maya::AwVector::TEMPNAMEPLACEHOLDERVALUE(maya::AwMatrix const&) const */

void __thiscall maya::AwVector::operator*(AwVector *this,AwMatrix *param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double *in_stack_0000000c;
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  dVar1 = *(double *)(param_1 + 8);
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  dVar2 = *(double *)(param_1 + 0x10);
  *(double *)this =
       dVar2 * in_stack_0000000c[8] +
       dVar1 * in_stack_0000000c[4] + *in_stack_0000000c * *(double *)param_1;
  dVar3 = *(double *)param_1;
  *(double *)(this + 8) =
       dVar3 * in_stack_0000000c[1] + dVar1 * in_stack_0000000c[5] + dVar2 * in_stack_0000000c[9];
  *(double *)(this + 0x10) =
       dVar3 * in_stack_0000000c[2] + in_stack_0000000c[6] * *(double *)(param_1 + 8) +
       dVar2 * in_stack_0000000c[10];
  return;
}

