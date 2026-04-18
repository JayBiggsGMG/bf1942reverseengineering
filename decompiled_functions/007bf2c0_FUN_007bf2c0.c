// Function: FUN_007bf2c0
// Address: 007bf2c0


void __thiscall
FUN_007bf2c0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_2 == param_3) {
    *param_1 = param_4;
    return;
  }
  do {
    param_3 = param_3 + -0xd;
    param_4 = param_4 + -0xd;
    puVar2 = param_3;
    puVar3 = param_4;
    for (iVar1 = 0xd; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  } while (param_3 != param_2);
  *param_1 = param_4;
  return;
}


