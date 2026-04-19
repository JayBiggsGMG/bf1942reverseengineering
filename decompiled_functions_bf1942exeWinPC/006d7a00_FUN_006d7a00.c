// Function: FUN_006d7a00
// Address: 006d7a00


void FUN_006d7a00(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  piVar1 = (int *)(**(code **)(*DAT_0097d76c + 0x20))();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x38))();
    if (iVar2 != 0) {
      iVar2 = piVar1[0x26];
      iVar3 = (**(code **)(*piVar1 + 0x38))();
      if (iVar3 != iVar2) {
        uVar4 = (**(code **)(*piVar1 + 0x38))();
        FUN_006d7560(uVar4);
      }
    }
  }
  return;
}


