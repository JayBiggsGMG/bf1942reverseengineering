// Function: FUN_0056c970
// Address: 0056c970


void FUN_0056c970(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  ushort uVar4;
  ushort uVar5;
  int *piVar6;
  
  iVar1 = *param_1;
  piVar6 = param_1;
  do {
    if (iVar1 == 0) {
      return;
    }
    param_1 = (int *)(param_2 + 1);
    param_2 = 0;
    while( true ) {
      piVar2 = (int *)*piVar6;
      uVar4 = 1;
      if (piVar2 != (int *)0x0) {
        uVar4 = *(ushort *)(piVar6 + 7);
      }
      if ((int)(uint)uVar4 < param_2) break;
      piVar3 = (int *)piVar6[1];
      uVar4 = 1;
      if (*piVar2 != 0) {
        uVar4 = *(ushort *)(piVar2 + 7);
      }
      uVar5 = 1;
      if (*piVar3 != 0) {
        uVar5 = *(ushort *)(piVar3 + 7);
      }
      if (uVar4 < (~uVar4 & uVar5)) {
        FUN_0056c880(piVar2);
        FUN_0056c6f0(piVar3,piVar2);
        FUN_0056c240();
        piVar6 = piVar3;
        param_2 = param_2 + 1;
      }
      else {
        if ((~uVar5 & uVar4) <= uVar5) break;
        FUN_0056c880(piVar3);
        FUN_0056c6f0(piVar2,piVar3);
        FUN_0056c240();
        piVar6 = piVar2;
        param_2 = param_2 + 1;
      }
    }
    FUN_0056c970(*piVar6,param_1);
    piVar6 = (int *)piVar6[1];
    iVar1 = *piVar6;
    param_2 = (int)param_1;
  } while( true );
}


