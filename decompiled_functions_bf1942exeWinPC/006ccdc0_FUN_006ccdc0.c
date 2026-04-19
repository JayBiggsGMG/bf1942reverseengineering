// Function: FUN_006ccdc0
// Address: 006ccdc0


undefined4 __fastcall FUN_006ccdc0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = (**(code **)(*DAT_0097d76c + 0x20))();
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xac) == *(int *)(param_1 + 0x10))) {
    return 0;
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  piVar2 = (int *)(**(code **)(*DAT_0095f8d4 + 8))(DAT_008c5794);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x34))(*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x18) = 0;
    FUN_00467df0();
  }
  return 1;
}


