/*
 * Program: BF1942_r.exe
 * Function: FUN_0047be9d
 * Entry: 0047be9d
 * Naming: address-based
 */


void FUN_0047be9d(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  undefined1 local_44 [64];
  
  iVar1 = thunk_FUN_0047360f();
  if (iVar1 != 0) {
    thunk_FUN_0042aa27();
    FUN_00641c0f();
    piVar2 = (int *)(**(code **)(*DAT_00c06104 + 0x24))(**(undefined4 **)(in_ECX + 0x228));
    iVar1 = (**(code **)(*piVar2 + 0x38))();
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(*piVar2 + 0x34))();
      (**(code **)(*piVar2 + 0xc))(0,local_44);
      piVar2 = (int *)(**(code **)(*DAT_00c285d4 + 0x70))();
      (**(code **)(*piVar2 + 0x40))(local_44);
    }
  }
  return;
}


