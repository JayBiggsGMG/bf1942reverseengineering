// Function: FUN_007ae6f0
// Address: 007ae6f0


uint __thiscall FUN_007ae6f0(int param_1,float param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  do {
    iVar3 = *(int *)(param_1 + 4);
    if ((iVar3 == 0) || ((uint)(*(int *)(param_1 + 8) - iVar3 >> 2) <= uVar4)) {
      return 0xffffffff;
    }
    piVar1 = *(int **)(iVar3 + uVar4 * 4);
    if (piVar1 != (int *)0x0) {
      cVar2 = FUN_00722470();
      if (cVar2 != '\0') {
        iVar3 = (**(code **)(*piVar1 + 0x24))();
        if (((iVar3 != 0) && (0 < *(int *)(*(int *)(piVar1[3] + 0x3c) + param_3 * 4))) &&
           (*(float *)(piVar1[3] + 0x18) <= param_2)) {
          return uVar4;
        }
      }
    }
    uVar4 = uVar4 + 1;
  } while( true );
}


