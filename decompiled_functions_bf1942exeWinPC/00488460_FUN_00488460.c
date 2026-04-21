// Function: FUN_00488460
// Address: 00488460


void __fastcall FUN_00488460(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  if (param_2 != 0) {
    puVar1 = param_1 + 2;
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *param_3;
        puVar1[0xb] = param_3[0xd];
        puVar1[-1] = param_3[1];
        *puVar1 = param_3[2];
        puVar1[1] = param_3[3];
        puVar1[2] = param_3[4];
        puVar1[3] = param_3[5];
        puVar1[4] = param_3[6];
        puVar1[5] = param_3[7];
        puVar1[6] = param_3[8];
        puVar1[7] = param_3[9];
        puVar1[8] = param_3[10];
        puVar1[9] = param_3[0xb];
        puVar1[10] = param_3[0xc];
      }
      param_1 = param_1 + 0xe;
      puVar1 = puVar1 + 0xe;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


