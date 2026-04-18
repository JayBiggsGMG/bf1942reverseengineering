// Function: FUN_00488220
// Address: 00488220


void __thiscall FUN_00488220(int *param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_2 != param_3) {
    puVar1 = (undefined4 *)(param_3 + 8);
    puVar2 = (undefined4 *)(param_4 + 8);
    do {
      *(undefined4 *)(param_4 + -0x38) = *(undefined4 *)(param_3 + -0x38);
      puVar2[-3] = puVar1[-3];
      param_3 = param_3 + -0x38;
      puVar2[-0xf] = puVar1[-0xf];
      param_4 = param_4 + -0x38;
      puVar2[-0xe] = puVar1[-0xe];
      puVar2[-0xd] = puVar1[-0xd];
      puVar2[-0xc] = puVar1[-0xc];
      puVar2[-0xb] = puVar1[-0xb];
      puVar2[-10] = puVar1[-10];
      puVar2[-9] = puVar1[-9];
      puVar2[-8] = puVar1[-8];
      puVar2[-7] = puVar1[-7];
      puVar2[-6] = puVar1[-6];
      puVar2[-5] = puVar1[-5];
      puVar2[-4] = puVar1[-4];
      puVar1 = puVar1 + -0xe;
      puVar2 = puVar2 + -0xe;
    } while (param_3 != param_2);
    *param_1 = param_4;
    return;
  }
  *param_1 = param_4;
  return;
}


