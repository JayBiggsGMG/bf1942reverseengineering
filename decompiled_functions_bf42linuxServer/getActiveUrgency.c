// Original: getActiveUrgency
// Cleaned: getActiveUrgency
// Address: 0x0853BE00


/* dice::bf::ai::UrgencyMerger::getActiveUrgency(dice::bf::ai::Bot*) */

longdouble __regparm3 dice::bf::ai::UrgencyMerger::getActiveUrgency(Bot *param_1)

{
  longdouble lVar1;
  int in_stack_00000004;
  
  if (*(int **)(in_stack_00000004 + 0x10) == (int *)0x0) {
    lVar1 = (longdouble)0;
  }
  else {
    lVar1 = (longdouble)
            (**(code **)(**(int **)(in_stack_00000004 + 0x10) + 0xc))
                      (*(undefined4 *)(in_stack_00000004 + 0x10));
  }
  return lVar1;
}

