// Function: FUN_00642cd0
// Address: 00642cd0


void __fastcall FUN_00642cd0(int param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar2 = *(int **)(param_1 + 0x1c);
  piVar3 = (int *)*piVar2;
  while (piVar3 != piVar2) {
    do {
      iVar4 = (**(code **)(*(int *)piVar3[10] + 4))();
    } while (iVar4 != 0);
    FUN_006022e0();
    piVar2 = *(int **)(param_1 + 0x1c);
  }
  FUN_00642300(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 4));
  *(int *)(*(int *)(param_1 + 0x1c) + 4) = *(int *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(int *)(*(int *)(param_1 + 0x1c) + 8) = *(int *)(param_1 + 0x1c);
  piVar2 = *(int **)(*(int *)(param_1 + 0x84) + 4);
  cVar1 = *(char *)((int)piVar2 + 0x15);
  while (cVar1 == '\0') {
    FUN_00641840(piVar2[2]);
    piVar3 = (int *)*piVar2;
    FUN_0045bb60(piVar2);
    piVar2 = piVar3;
    cVar1 = *(char *)((int)piVar3 + 0x15);
  }
  *(int *)(*(int *)(param_1 + 0x84) + 4) = *(int *)(param_1 + 0x84);
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x84);
  *(int *)(*(int *)(param_1 + 0x84) + 8) = *(int *)(param_1 + 0x84);
  return;
}


