// Function: FUN_00407600
// Address: 00407600


void __thiscall FUN_00407600(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xac) != param_2) {
    *(undefined4 *)(param_1 + 0xc4) = 0;
  }
  *(int *)(param_1 + 0xac) = param_2;
  iVar1 = (**(code **)(*DAT_0097d76c + 0x20))();
  if (param_1 == iVar1) {
    FUN_006a5bb0();
  }
  return;
}


