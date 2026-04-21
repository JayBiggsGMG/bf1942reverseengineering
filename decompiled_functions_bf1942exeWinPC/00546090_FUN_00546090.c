// Function: FUN_00546090
// Address: 00546090


void __fastcall FUN_00546090(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  (**(code **)(*param_1 + 0x4c))();
  piVar1 = (int *)(**(code **)(*param_1 + 8))(DAT_008dcbc4);
  for (iVar2 = (**(code **)(*piVar1 + 0x78))(); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x54)) {
    FUN_00546000();
  }
  return;
}


