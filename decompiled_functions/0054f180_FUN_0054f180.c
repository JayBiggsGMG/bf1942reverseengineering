// Function: FUN_0054f180
// Address: 0054f180


void __thiscall FUN_0054f180(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x234);
  if ((iVar2 != 0) && (*(int *)(param_1 + 0x238) - iVar2 >> 5 != 0)) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x238) - iVar2 >> 5;
    }
    puVar1 = (undefined4 *)(iVar2 * 0x20 + -0xc + *(int *)(param_1 + 0x234));
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
    puVar1[2] = param_2[2];
  }
  return;
}


