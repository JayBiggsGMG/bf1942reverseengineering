// Function: FUN_00639060
// Address: 00639060


void __thiscall
FUN_00639060(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_3) {
    *param_1 = param_4;
    return;
  }
  do {
    puVar1 = param_3 + -3;
    puVar2 = param_4 + -3;
    *puVar2 = *puVar1;
    param_4[-2] = param_3[-2];
    param_4[-1] = param_3[-1];
    param_3 = puVar1;
    param_4 = puVar2;
  } while (puVar1 != param_2);
  *param_1 = puVar2;
  return;
}


