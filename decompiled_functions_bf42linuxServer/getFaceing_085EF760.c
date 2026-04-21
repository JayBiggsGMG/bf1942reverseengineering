// Original: getFaceing
// Cleaned: getFaceing
// Address: 0x085EF760


/* dice::bf::ai::InformationKnown::getFaceing() */

void dice::bf::ai::InformationKnown::getFaceing(void)

{
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  
  *in_stack_00000004 = *(undefined4 *)(in_stack_00000008 + 0x70);
  in_stack_00000004[1] = *(undefined4 *)(in_stack_00000008 + 0x74);
  in_stack_00000004[2] = *(undefined4 *)(in_stack_00000008 + 0x78);
  return;
}

