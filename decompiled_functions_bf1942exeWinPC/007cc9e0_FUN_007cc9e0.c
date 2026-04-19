// Function: FUN_007cc9e0
// Address: 007cc9e0


void __fastcall FUN_007cc9e0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 4);
  FUN_007cc7b0();
  uVar5 = (piVar2[2] * 0x1f + *piVar2 * 0x11) % *(int *)(param_1 + 0x58);
  uVar6 = (int)uVar5 >> 0x1f;
  piVar1 = (int *)(*(int *)(param_1 + 0x24) + ((uVar5 ^ uVar6) - uVar6) * 4);
  piVar4 = (int *)*piVar1;
  if (piVar4 != piVar2) {
    do {
      piVar3 = piVar4;
      piVar4 = (int *)piVar3[10];
    } while (piVar4 != piVar2);
    if (piVar3 != (int *)0x0) {
      piVar3[10] = piVar4[10];
      piVar4[10] = 0;
      return;
    }
  }
  *piVar1 = piVar4[10];
  piVar4[10] = 0;
  return;
}


