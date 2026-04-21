// Function: FUN_00488120
// Address: 00488120


void __thiscall FUN_00488120(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  if (param_2 != param_3) {
    puVar1 = param_2 + 2;
    do {
      *param_2 = *param_1;
      puVar1[0xb] = param_1[0xd];
      puVar1[-1] = param_1[1];
      *puVar1 = param_1[2];
      puVar1[1] = param_1[3];
      puVar1[2] = param_1[4];
      puVar1[3] = param_1[5];
      puVar1[4] = param_1[6];
      puVar1[5] = param_1[7];
      puVar1[6] = param_1[8];
      puVar1[7] = param_1[9];
      puVar1[8] = param_1[10];
      puVar1[9] = param_1[0xb];
      puVar1[10] = param_1[0xc];
      param_2 = param_2 + 0xe;
      puVar1 = puVar1 + 0xe;
    } while (param_2 != param_3);
  }
  return;
}


