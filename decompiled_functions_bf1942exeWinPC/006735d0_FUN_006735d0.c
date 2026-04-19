// Function: FUN_006735d0
// Address: 006735d0


void __thiscall FUN_006735d0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = 0x35; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  param_1[0x35] = 0x1000000;
  param_1[0x36] = 0x1010000;
  param_1[0x37] = 0x60;
  return;
}


