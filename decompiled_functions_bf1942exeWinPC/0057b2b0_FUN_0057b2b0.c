// Function: FUN_0057b2b0
// Address: 0057b2b0


undefined1 __thiscall FUN_0057b2b0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined1 auStack_c [12];
  
  iVar1 = (**(code **)(*param_1 + 0x18))(param_2);
  if (iVar1 != 0) {
    piVar3 = (int *)param_1[4];
    piVar2 = (int *)0x0;
    if (piVar3 != (int *)0x0) {
      piVar2 = (int *)*piVar3;
    }
    if (piVar2 != piVar3) {
      do {
        if (piVar2[2] == iVar1) break;
        piVar2 = (int *)*piVar2;
      } while (piVar2 != piVar3);
      if (piVar2 != piVar3) {
        if (piVar2 != (int *)param_1[4]) {
          *(int *)piVar2[1] = *piVar2;
          *(int *)(*piVar2 + 4) = piVar2[1];
          FUN_0045bb60(piVar2);
          param_1[5] = param_1[5] + -1;
        }
        piVar3 = (int *)FUN_0063c8a0(&stack0xffffffec,&stack0x00000000);
        if (*piVar3 == param_1[0x10]) {
          return 0;
        }
        FUN_008014c0(&stack0x00000000,*piVar3);
        if (param_1[0x15] == iVar1) {
          param_1[0x15] = 0;
        }
        iVar1 = FUN_004b3ed0(auStack_c,&stack0xffffffec);
        return *(undefined1 *)(iVar1 + 4);
      }
    }
  }
  return 0;
}


