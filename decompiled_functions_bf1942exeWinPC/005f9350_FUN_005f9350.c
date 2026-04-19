// Function: FUN_005f9350
// Address: 005f9350


void FUN_005f9350(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 auStack_40 [64];
  
  piVar2 = (int *)(**(code **)(*DAT_0097d764 + 0x58))();
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    uVar3 = FUN_005f9170(auStack_40,piVar2);
    (**(code **)(iVar1 + 0x40))(uVar3);
  }
  return;
}


