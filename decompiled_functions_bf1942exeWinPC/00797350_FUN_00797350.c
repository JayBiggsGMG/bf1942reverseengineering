// Function: FUN_00797350
// Address: 00797350


undefined4 __thiscall FUN_00797350(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if (*(undefined4 **)(param_1 + 0x50) == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)**(undefined4 **)(param_1 + 0x50);
  }
  if (piVar4 != *(int **)(param_1 + 0x50)) {
    while( true ) {
      iVar3 = (**(code **)(*(int *)**(undefined4 **)(*(int *)(param_1 + 0x34) + piVar4[2] * 4) +
                          0xd4))();
      if (iVar3 == param_2) break;
      piVar4 = (int *)*piVar4;
      if (piVar4 == *(int **)(param_1 + 0x50)) {
        return 0xffffffff;
      }
    }
    iVar3 = piVar4[2];
    if (piVar4 != *(int **)(param_1 + 0x50)) {
      *(int *)piVar4[1] = *piVar4;
      *(int *)(*piVar4 + 4) = piVar4[1];
      FUN_0045bb60(piVar4);
      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
    }
    if (iVar3 != -1) {
      iVar1 = *(int *)(param_1 + 0x5c);
      iVar2 = *(int *)(iVar1 + 4);
      piVar4 = (int *)FUN_0045baf0(0xc);
      if (piVar4 != (int *)0x0) {
        *piVar4 = iVar1;
        piVar4[1] = iVar2;
        piVar4[2] = iVar3;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00468bd0(1);
    }
  }
  return 0xffffffff;
}


