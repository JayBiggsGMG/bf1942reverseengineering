// Original: getFaceing
// Cleaned: getFaceing
// Address: 0x085EEEA0


/* dice::bf::ai::InformationDummy::getFaceing() */

void dice::bf::ai::InformationDummy::getFaceing(void)

{
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  
  *in_stack_00000004 = *(undefined4 *)(in_stack_00000008 + 0x6c);
  in_stack_00000004[1] = *(undefined4 *)(in_stack_00000008 + 0x70);
  in_stack_00000004[2] = *(undefined4 *)(in_stack_00000008 + 0x74);
  return;
}

