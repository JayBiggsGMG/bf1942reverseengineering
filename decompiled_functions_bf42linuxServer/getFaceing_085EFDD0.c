// Original: getFaceing
// Cleaned: getFaceing
// Address: 0x085EFDD0


/* dice::bf::ai::InformationReal::getFaceing() */

undefined4 * dice::bf::ai::InformationReal::getFaceing(void)

{
  int iVar1;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  
  iVar1 = (**(code **)(**(int **)(in_stack_00000008 + 0x20) + 0x20))
                    (*(int **)(in_stack_00000008 + 0x20));
  *in_stack_00000004 = *(undefined4 *)(iVar1 + 0x20);
  in_stack_00000004[1] = *(undefined4 *)(iVar1 + 0x24);
  in_stack_00000004[2] = *(undefined4 *)(iVar1 + 0x28);
  return in_stack_00000004;
}

