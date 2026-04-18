// Function: FUN_00468ec0
// Address: 00468ec0


int * __thiscall FUN_00468ec0(int param_1,undefined4 *param_2,int param_3)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 4);
  if (*(char *)((int)param_2 + 0x15) == '\0') {
    uVar1 = *(undefined1 *)(param_2 + 5);
    piVar2 = (int *)FUN_0045baf0(0x18);
    if (piVar2 != (int *)0x0) {
      piVar2[1] = param_3;
      *piVar2 = (int)piVar4;
      piVar2[2] = (int)piVar4;
      piVar2[3] = param_2[3];
      piVar2[4] = param_2[4];
      *(undefined1 *)(piVar2 + 5) = uVar1;
      *(undefined1 *)((int)piVar2 + 0x15) = 0;
    }
    if (*(char *)((int)piVar4 + 0x15) != '\0') {
      piVar4 = piVar2;
    }
    iVar3 = FUN_00468ec0(*param_2,piVar2);
    *piVar2 = iVar3;
    iVar3 = FUN_00468ec0(param_2[2],piVar2);
    piVar2[2] = iVar3;
  }
  return piVar4;
}


