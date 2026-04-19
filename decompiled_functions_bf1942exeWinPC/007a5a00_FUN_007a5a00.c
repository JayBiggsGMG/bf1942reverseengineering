// Function: FUN_007a5a00
// Address: 007a5a00


void __thiscall FUN_007a5a00(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_2 + 4))();
  if ((undefined4 *)param_1[iVar1 + 5] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[iVar1 + 5])(1);
  }
  param_1[iVar1 + 5] = (int)param_2;
  (**(code **)(*param_1 + 0x5c))();
  return;
}


