// Function: FUN_00603860
// Address: 00603860


undefined4 __fastcall FUN_00603860(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  while( true ) {
    if (param_1 == (int *)0x0) {
      return 0;
    }
    piVar1 = (int *)(**(code **)(*param_1 + 8))(DAT_00914b5c);
    if (piVar1 != (int *)0x0) break;
    piVar1 = (int *)(**(code **)(*param_1 + 8))(DAT_00903a84);
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    param_1 = (int *)(**(code **)(*piVar1 + 0x28))();
  }
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x18))();
  return *puVar2;
}


