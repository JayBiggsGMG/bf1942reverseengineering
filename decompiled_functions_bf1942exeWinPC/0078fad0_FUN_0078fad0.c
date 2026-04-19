// Function: FUN_0078fad0
// Address: 0078fad0


void __thiscall FUN_0078fad0(undefined4 *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_3) {
    *param_1 = param_4;
    return;
  }
  do {
    iVar1 = param_3 + -0x14;
    puVar2 = param_4 + -5;
    *puVar2 = *(undefined4 *)(param_3 + -0x14);
    param_4[-4] = *(undefined4 *)(param_3 + -0x10);
    param_4[-1] = *(undefined4 *)(param_3 + -4);
    param_4[-3] = *(undefined4 *)(param_3 + -0xc);
    param_4[-2] = *(undefined4 *)(param_3 + -8);
    param_3 = iVar1;
    param_4 = puVar2;
  } while (iVar1 != param_2);
  *param_1 = puVar2;
  return;
}


