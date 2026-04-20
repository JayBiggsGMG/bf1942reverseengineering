// Original: getCentre
// Cleaned: getCentre
// Address: 0x08446B60


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::BoundingBox::getCentre() const */

void dice::ref2::BoundingBox::getCentre(void)

{
  float fVar1;
  float fVar2;
  float *in_stack_00000004;
  float *in_stack_00000008;
  
  fVar1 = (in_stack_00000008[0x16] + in_stack_00000008[1]) * _DAT_086648e8;
  fVar2 = (in_stack_00000008[0x17] + in_stack_00000008[2]) * _DAT_086648e8;
  *in_stack_00000004 = (in_stack_00000008[0x15] + *in_stack_00000008) * _DAT_086648e8;
  in_stack_00000004[1] = fVar1;
  in_stack_00000004[2] = fVar2;
  return;
}

