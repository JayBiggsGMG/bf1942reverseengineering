// Function: FUN_00503440
// Address: 00503440


void FUN_00503440(int *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = &param_1;
  uVar1 = (**(code **)(*param_1 + 0x2c))(puVar2);
  FUN_0056d760(uVar1,puVar2);
  return;
}


