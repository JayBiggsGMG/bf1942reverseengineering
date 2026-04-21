// Original: getMax
// Cleaned: getMax
// Address: 0x08446A70


/* dice::ref2::BoundingBox::getMax() const */

float * dice::ref2::BoundingBox::getMax(void)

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
    if (fVar1 < fVar4) {
      fVar1 = fVar4;
    }
    if (fVar2 < in_stack_00000008[4]) {
      fVar2 = in_stack_00000008[4];
    }
    if (fVar3 < in_stack_00000008[5]) {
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

