// Function: FUN_006270a0
// Address: 006270a0


void __thiscall
FUN_006270a0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_3) {
    *param_1 = param_4;
    return;
  }
  do {
    puVar1 = (undefined4 *)((int)param_3 + -0x12);
    puVar2 = (undefined4 *)((int)param_4 + -0x12);
    *puVar2 = *puVar1;
    *(undefined4 *)((int)param_4 + -0xe) = *(undefined4 *)((int)param_3 + -0xe);
    *(undefined4 *)((int)param_4 + -10) = *(undefined4 *)((int)param_3 + -10);
    *(undefined4 *)((int)param_4 + -6) = *(undefined4 *)((int)param_3 + -6);
    *(undefined2 *)((int)param_4 + -2) = *(undefined2 *)((int)param_3 + -2);
    param_3 = puVar1;
    param_4 = puVar2;
  } while (puVar1 != param_2);
  *param_1 = puVar2;
  return;
}


