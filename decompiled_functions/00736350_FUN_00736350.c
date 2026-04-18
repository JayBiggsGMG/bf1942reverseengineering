// Function: FUN_00736350
// Address: 00736350


void __thiscall FUN_00736350(int param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  
  if (param_2 != (int *)0x0) {
    bVar1 = (**(code **)(*param_2 + 0xbc))();
    if ((bVar1 & 8) == 8) {
      iVar2 = (**(code **)(*param_2 + 0x94))(3);
      *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(param_1 + 4);
    }
  }
  return;
}


