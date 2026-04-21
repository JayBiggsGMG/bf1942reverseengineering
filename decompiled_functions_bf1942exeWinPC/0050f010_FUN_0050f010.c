// Function: FUN_0050f010
// Address: 0050f010


void __thiscall FUN_0050f010(int *param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (param_1[0x14] != 0) {
    iVar1 = param_1[0x3d];
    *(undefined4 *)(iVar1 + 0x30) = *param_2;
    *(undefined4 *)(iVar1 + 0x34) = param_2[1];
    *(undefined4 *)(iVar1 + 0x38) = param_2[2];
    (**(code **)(*param_1 + 0x28))(0x500020,0);
    (**(code **)(*param_1 + 0xb4))();
  }
  return;
}


