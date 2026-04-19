// Function: FUN_00673de0
// Address: 00673de0


undefined4 FUN_00673de0(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 *puStack_434;
  undefined1 auStack_430 [1072];
  
  if (DAT_00a5a514 != (int *)0x0) {
    puStack_434 = (undefined1 *)0x673df8;
    piVar1 = (int *)(**(code **)(*DAT_00a5a514 + 0x1c4))();
    if (piVar1 != (int *)0x0) {
      puStack_434 = auStack_430;
      (**(code **)(*piVar1 + 0x18))();
      (**(code **)(*piVar1 + 0x14))(piVar1,0,0,&puStack_434);
      (**(code **)(*piVar1 + 8))(piVar1);
      uVar2 = FUN_00673d60();
      return uVar2;
    }
  }
  return 0;
}


