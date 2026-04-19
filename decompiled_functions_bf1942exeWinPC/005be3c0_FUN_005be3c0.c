// Function: FUN_005be3c0
// Address: 005be3c0


void __thiscall FUN_005be3c0(int param_1,float param_2)

{
  int iVar1;
  
  for (iVar1 = *(int *)(param_1 + 0x28); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x9c)) {
    *(float *)(iVar1 + 0x58) = param_2 * *(float *)(iVar1 + 0x78) + *(float *)(iVar1 + 0x58);
    *(float *)(iVar1 + 0x5c) = param_2 * *(float *)(iVar1 + 0x7c) + *(float *)(iVar1 + 0x5c);
    *(float *)(iVar1 + 0x60) = param_2 * *(float *)(iVar1 + 0x80) + *(float *)(iVar1 + 0x60);
  }
  return;
}


