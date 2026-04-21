// Function: FUN_0071e890
// Address: 0071e890


void __fastcall FUN_0071e890(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if (*(char *)(param_1 + 0x28) != '\0') {
    iVar3 = (**(code **)(*DAT_0097d76c + 0x2c))();
    FUN_005a99c0(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4));
    *(int *)(*(int *)(param_1 + 0x14) + 4) = *(int *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)*(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(int *)(*(int *)(param_1 + 0x14) + 8) = *(int *)(param_1 + 0x14);
    piVar2 = *(int **)(iVar3 + 4);
    if ((piVar2 != (int *)0x0) && (piVar4 = (int *)*piVar2, piVar4 != piVar2)) {
      do {
        FUN_0071e5d0(piVar4[2]);
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)*(int *)(iVar3 + 4));
    }
    FUN_0071e760();
    piVar2 = *(int **)(*(int *)(param_1 + 0x14) + 4);
    cVar1 = *(char *)((int)piVar2 + 0x11);
    while (cVar1 == '\0') {
      FUN_005a99c0(piVar2[2]);
      piVar4 = (int *)*piVar2;
      FUN_0045bb60(piVar2);
      piVar2 = piVar4;
      cVar1 = *(char *)((int)piVar4 + 0x11);
    }
    *(int *)(*(int *)(param_1 + 0x14) + 4) = *(int *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)*(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(int *)(*(int *)(param_1 + 0x14) + 8) = *(int *)(param_1 + 0x14);
  }
  return;
}


