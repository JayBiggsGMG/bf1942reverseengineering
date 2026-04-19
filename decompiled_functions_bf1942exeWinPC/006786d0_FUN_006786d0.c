// Function: FUN_006786d0
// Address: 006786d0


undefined4 __fastcall FUN_006786d0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  
  if (*(char *)(param_1 + 0xa8) == '\0') {
    return 0;
  }
  piVar1 = (int *)(**(code **)(*DAT_009a2394 + 0x10))(param_1 + 0x70);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  (**(code **)(*piVar1 + 0xc))(param_1 + 0x90,4);
  (**(code **)(*piVar1 + 0xc))(param_1 + 0x94,4);
  (**(code **)(*piVar1 + 0xc))(param_1 + 0x98,4);
  iVar3 = param_1 + 0x9c;
  uVar5 = 4;
  (**(code **)(*piVar1 + 0xc))(iVar3,4);
  cVar4 = (char)((uint)iVar3 >> 0x18);
  (**(code **)(*piVar1 + 0xc))((int *)(param_1 + 0xa0),4);
  (**(code **)(*piVar1 + 0xc))((int *)(param_1 + 0xa4),4);
  if (*(int *)(param_1 + 0xa4) == *(int *)(param_1 + 0x40)) {
    uVar2 = FUN_006710d0(*(undefined4 *)(param_1 + 0x34));
    iVar3 = FUN_00670c20(uVar2);
    if ((((*(int *)(param_1 + 0xa0) == iVar3) &&
         (*(int *)(param_1 + 0x98) == *(int *)(param_1 + 0x50))) &&
        (*(int *)(param_1 + 0x94) == *(int *)(param_1 + 0x4c))) &&
       (*(int *)(param_1 + 0x9c) == *(int *)(param_1 + 0x48))) goto LAB_006787b3;
  }
  cVar4 = '\x01';
LAB_006787b3:
  (**(code **)(*piVar1 + 4))();
  if ((cVar4 != '\0') && (DAT_009a2394 != (int *)0x0)) {
    (**(code **)(*DAT_009a2394 + 0x18))(uVar5);
  }
  return 1;
}


