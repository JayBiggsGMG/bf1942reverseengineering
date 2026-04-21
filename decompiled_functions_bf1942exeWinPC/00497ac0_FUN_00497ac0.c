// Function: FUN_00497ac0
// Address: 00497ac0


void FUN_00497ac0(int param_1,int param_2,undefined2 *param_3)

{
  if (param_1 != param_2) {
    param_1 = param_1 - (int)param_3;
    do {
      if (param_3 != (undefined2 *)0x0) {
        *param_3 = *(undefined2 *)(param_1 + (int)param_3);
      }
      param_3 = param_3 + 1;
    } while (param_1 + (int)param_3 != param_2);
  }
  return;
}


