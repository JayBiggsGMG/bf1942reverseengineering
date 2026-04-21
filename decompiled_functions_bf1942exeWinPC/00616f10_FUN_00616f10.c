// Function: FUN_00616f10
// Address: 00616f10


void __fastcall FUN_00616f10(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_0097d764 + 0x58))();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 8))(DAT_008dcbe8);
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0x294) = unaff_retaddr;
      return;
    }
  }
  *(undefined4 *)(param_1 + 0x294) = 0;
  return;
}


