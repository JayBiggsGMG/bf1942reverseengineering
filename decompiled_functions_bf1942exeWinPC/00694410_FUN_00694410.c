// Function: FUN_00694410
// Address: 00694410


undefined4 __fastcall FUN_00694410(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  
  if (*(char *)(param_1 + 0x94) == '\0') {
    return 0;
  }
  piVar1 = (int *)(**(code **)(*DAT_009a2394 + 0x10))(param_1 + 0x58);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  (**(code **)(*piVar1 + 0xc))(param_1 + 0x78,4);
  (**(code **)(*piVar1 + 0xc))(param_1 + 0x7c,4);
  (**(code **)(*piVar1 + 0xc))(param_1 + 0x80,4);
  (**(code **)(*piVar1 + 0xc))(param_1 + 0x84,4);
  iVar3 = param_1 + 0x88;
  uVar5 = 4;
  (**(code **)(*piVar1 + 0xc))(iVar3,4);
  cVar4 = (char)((uint)iVar3 >> 0x18);
  (**(code **)(*piVar1 + 0xc))((int *)(param_1 + 0x8c),4);
  (**(code **)(*piVar1 + 0xc))((int *)(param_1 + 0x90),4);
  if (*(int *)(param_1 + 0x90) == *(int *)(param_1 + 0x30)) {
    uVar2 = FUN_006710d0(*(undefined4 *)(param_1 + 0x24));
    iVar3 = FUN_00670c20(uVar2);
    if ((((*(int *)(param_1 + 0x8c) == iVar3) &&
         (*(int *)(param_1 + 0x80) == *(int *)(param_1 + 0x40))) &&
        (*(int *)(param_1 + 0x7c) == *(int *)(param_1 + 0x3c))) &&
       ((*(int *)(param_1 + 0x84) == *(int *)(param_1 + 0x44) &&
        (*(int *)(param_1 + 0x88) == *(int *)(param_1 + 0x38))))) goto LAB_00694505;
  }
  cVar4 = '\x01';
LAB_00694505:
  (**(code **)(*piVar1 + 4))();
  if ((cVar4 != '\0') && (DAT_009a2394 != (int *)0x0)) {
    (**(code **)(*DAT_009a2394 + 0x18))(uVar5);
  }
  return 1;
}


