// Function: FUN_005bd8c0
// Address: 005bd8c0


void __fastcall FUN_005bd8c0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  for (iVar1 = *(int *)(param_1 + 0x28); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x9c)) {
    iVar3 = *(int *)(param_1 + 0x24) - iVar2;
    iVar2 = iVar2 + 1;
    *(float *)(iVar1 + 0x94) =
         *(float *)(param_1 + 0x2c) - (float)(iVar3 + -1) * *(float *)(param_1 + 0x30);
  }
  return;
}


