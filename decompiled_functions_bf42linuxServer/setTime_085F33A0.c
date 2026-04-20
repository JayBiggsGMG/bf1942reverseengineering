// Original: setTime
// Cleaned: setTime
// Address: 0x085F33A0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::IPIUnit::setTime(float) */

void __regparm2 dice::bf::ai::IPIUnit::setTime(float param_1)

{
  longdouble lVar1;
  int *piVar2;
  longdouble lVar3;
  longdouble lVar4;
  longdouble lVar5;
  IPIUnit *in_stack_00000004;
  float in_stack_00000008;
  
  piVar2 = (int *)0x0;
  if (*(int *)(in_stack_00000004 + 4) != -0x24) {
    piVar2 = *(int **)(*(int *)(in_stack_00000004 + 4) + 0x24);
  }
  getAmmo(in_stack_00000004,in_stack_00000008);
  lVar3 = (longdouble)(**(code **)(*piVar2 + 0x14))(piVar2);
  lVar4 = (longdouble)SCurve::calculate(*(float *)(in_stack_00000004 + 0x14));
  lVar5 = (longdouble)_DAT_08672750;
  lVar1 = (longdouble)_DAT_086851e8;
  lVar3 = (longdouble)SCurve::calculate((float)lVar3);
  *(float *)(in_stack_00000004 + 0x10) =
       (float)((longdouble)0.25 * lVar3 + (longdouble)(float)(lVar5 * lVar4 + lVar1));
  calculateStrengths(in_stack_00000004);
  return;
}

