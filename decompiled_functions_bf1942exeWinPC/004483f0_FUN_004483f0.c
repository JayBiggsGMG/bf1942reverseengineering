// Function: FUN_004483f0
// Address: 004483f0


void __fastcall FUN_004483f0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 *puStack_4c;
  undefined4 uStack_48;
  
  if ((*(int *)(param_1 + 0x228) != 0) &&
     (*(int *)(param_1 + 0x22c) - *(int *)(param_1 + 0x228) >> 2 != 0)) {
    uStack_48 = 0x448416;
    FUN_005bab20();
    uStack_48 = **(undefined4 **)(param_1 + 0x228);
    puStack_4c = (undefined1 *)0x44842a;
    piVar1 = (int *)(**(code **)(*DAT_0095f8d4 + 0x24))();
    puStack_4c = (undefined1 *)0x448433;
    iVar2 = (**(code **)(*piVar1 + 0x38))();
    if (iVar2 != 0) {
      puStack_4c = (undefined1 *)0x44843e;
      piVar1 = (int *)(**(code **)(*piVar1 + 0x34))();
      puStack_4c = &stack0xffffffbc;
      (**(code **)(*piVar1 + 0xc))(0);
      piVar1 = (int *)(**(code **)(*DAT_0097d764 + 0x70))();
      (**(code **)(*piVar1 + 0x40))(&puStack_4c);
    }
  }
  return;
}


