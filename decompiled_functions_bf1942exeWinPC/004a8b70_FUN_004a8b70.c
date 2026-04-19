// Function: FUN_004a8b70
// Address: 004a8b70


void FUN_004a8b70(void)

{
  int *piVar1;
  undefined4 uVar2;
  
  (**(code **)(*DAT_0097d76c + 0x20))();
  piVar1 = (int *)FUN_00406a20();
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x44))();
    FUN_004a8940(uVar2);
  }
  return;
}


