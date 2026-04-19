// Function: FUN_0056fc30
// Address: 0056fc30


void __thiscall FUN_0056fc30(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  
  if ((-1 < param_3) && (param_3 < *(int *)(param_1 + 500))) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x1e8) + param_3 * 4);
    *(undefined4 *)(iVar1 + 0x74) = *param_2;
    *(undefined4 *)(iVar1 + 0x78) = param_2[1];
  }
  return;
}


