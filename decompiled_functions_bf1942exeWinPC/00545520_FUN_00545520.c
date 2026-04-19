// Function: FUN_00545520
// Address: 00545520


void __thiscall FUN_00545520(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(char *)(*(int *)(param_1 + 0x180) + 0x304) != '\x01') {
    iVar1 = (**(code **)(*DAT_0095f8d4 + 0x74))();
    if ((iVar1 == 1) && (*(int *)(param_1 + 400) != -1)) {
      FUN_006e4a60(*(int *)(param_1 + 400),param_2,*(undefined4 *)(param_1 + 0x19c));
    }
    *(undefined4 *)(param_1 + 400) = param_2;
    FUN_00545470();
  }
  return;
}


