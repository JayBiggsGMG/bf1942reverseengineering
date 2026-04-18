// Function: FUN_00627bb0
// Address: 00627bb0


undefined4 * __thiscall
FUN_00627bb0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_3) {
    *param_1 = param_4;
    return param_1;
  }
  do {
    puVar1 = param_3 + -7;
    puVar2 = param_4 + -7;
    *puVar2 = *puVar1;
    param_4[-6] = param_3[-6];
    param_4[-5] = param_3[-5];
    FUN_00627780(param_3 + -4);
    param_3 = puVar1;
    param_4 = puVar2;
  } while (puVar1 != param_2);
  *param_1 = puVar2;
  return param_1;
}


