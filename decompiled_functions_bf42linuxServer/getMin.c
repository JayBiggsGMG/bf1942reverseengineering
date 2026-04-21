// Original: getMin
// Cleaned: getMin
// Address: 0x08446AE0


/* dice::ref2::BoundingBox::getMin() const */

float * dice::ref2::BoundingBox::getMin(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *in_stack_00000004;
  float *in_stack_00000008;
  
  iVar5 = 6;
  fVar1 = *in_stack_00000008;
  fVar2 = in_stack_00000008[1];
  fVar3 = in_stack_00000008[2];
  do {
    fVar4 = in_stack_00000008[3];
    if (fVar4 < fVar1) {
      fVar1 = fVar4;
    }
    if (in_stack_00000008[4] < fVar2) {
      fVar2 = in_stack_00000008[4];
    }
    if (in_stack_00000008[5] < fVar3) {
      fVar3 = in_stack_00000008[5];
    }
    iVar5 = iVar5 + -1;
    in_stack_00000008 = in_stack_00000008 + 3;
  } while (-1 < iVar5);
  *in_stack_00000004 = fVar1;
  in_stack_00000004[1] = fVar2;
  in_stack_00000004[2] = fVar3;
  return in_stack_00000004;
}

