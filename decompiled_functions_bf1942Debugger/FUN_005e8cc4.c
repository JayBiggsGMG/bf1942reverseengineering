/*
 * Program: BF1942_r.exe
 * Function: FUN_005e8cc4
 * Entry: 005e8cc4
 * Naming: address-based
 */


void FUN_005e8cc4(int *param_1,int param_2)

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
    param_2 = param_2 + 1;
    param_1 = (int *)0x0;
    while( true ) {
      piVar2 = (int *)*piVar6;
      if (piVar2 == (int *)0x0) {
        uVar4 = 1;
      }
      else {
        uVar4 = *(ushort *)(piVar6 + 7);
      }
      if ((int)(uint)uVar4 < (int)param_1) break;
      piVar3 = (int *)piVar6[1];
      if (*piVar2 == 0) {
        uVar4 = 1;
      }
      else {
        uVar4 = *(ushort *)(piVar2 + 7);
      }
      if (*piVar3 == 0) {
        uVar5 = 1;
      }
      else {
        uVar5 = *(ushort *)(piVar3 + 7);
      }
      if (uVar4 < (~uVar4 & uVar5)) {
        FUN_005e8bfc(piVar2);
        FUN_005e8b0e(piVar3,piVar2);
        FUN_005e80a6();
        piVar6 = piVar3;
        param_1 = (int *)((int)param_1 + 1);
      }
      else {
        if ((~uVar5 & uVar4) <= uVar5) break;
        FUN_005e8bfc(piVar3);
        FUN_005e8b0e(piVar2,piVar3);
        FUN_005e80a6();
        piVar6 = piVar2;
        param_1 = (int *)((int)param_1 + 1);
      }
    }
    FUN_005e8cc4(*piVar6,param_2);
    piVar6 = (int *)piVar6[1];
    iVar1 = *piVar6;
  } while( true );
}


