// Function: FUN_00781990
// Address: 00781990


void __thiscall FUN_00781990(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (*(undefined4 **)(param_1 + 0x14) == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)**(undefined4 **)(param_1 + 0x14);
  }
  if (piVar4 != *(int **)(param_1 + 0x14)) {
    do {
      iVar1 = *(int *)(param_2 + 4);
      iVar2 = *(int *)(iVar1 + 4);
      piVar3 = (int *)FUN_0045baf0(0x14);
      if (piVar3 != (int *)0x0) {
        *piVar3 = iVar1;
        piVar3[1] = iVar2;
        piVar3[2] = piVar4[2];
        piVar3[3] = piVar4[3];
        piVar3[4] = piVar4[4];
      }
      FUN_007c5550(1);
      *(int **)(iVar1 + 4) = piVar3;
      *(int **)piVar3[1] = piVar3;
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)*(int *)(param_1 + 0x14));
  }
  return;
}


