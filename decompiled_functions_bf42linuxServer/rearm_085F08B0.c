// Original: rearm
// Cleaned: rearm
// Address: 0x085F08B0


/* dice::bf::ai::IPIArmamentKnown::rearm(float, int) */

void __regparm2 dice::bf::ai::IPIArmamentKnown::rearm(float param_1,int param_2)

{
  int *piVar1;
  AIObjectArmament *this;
  int in_stack_00000004;
  float in_stack_00000008;
  int in_stack_0000000c;
  
  piVar1 = *(int **)(*(int *)(in_stack_00000004 + 4) + 0x20);
  this = (AIObjectArmament *)(**(code **)(*piVar1 + 0x98))(piVar1,4,param_2,param_2);
  AIObjectArmament::rearm(this,in_stack_00000008,in_stack_0000000c);
  return;
}

