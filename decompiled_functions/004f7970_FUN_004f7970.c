// Function: FUN_004f7970
// Address: 004f7970


void __thiscall
FUN_004f7970(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_3) {
    *param_1 = param_4;
    return;
  }
  do {
    *param_4 = *param_2;
    param_4[1] = param_2[1];
    param_4[2] = param_2[2];
    puVar1 = param_2 + 3;
    param_2 = param_2 + 4;
    puVar2 = param_4 + 4;
    param_4[3] = *puVar1;
    param_4 = puVar2;
  } while (param_2 != param_3);
  *param_1 = puVar2;
  return;
}


