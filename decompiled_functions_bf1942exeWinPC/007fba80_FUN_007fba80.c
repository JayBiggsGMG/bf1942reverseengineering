// Function: FUN_007fba80
// Address: 007fba80


void __fastcall FUN_007fba80(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  
  piVar4 = DAT_00a8fd88;
  if (DAT_00a8fcd4 != (HANDLE)0x0) {
    while (DAT_00a8fd8c != 0) {
      piVar1 = (int *)piVar4[1];
      if (piVar1 != piVar4) {
        *(int *)piVar1[1] = *piVar1;
        *(int *)(*piVar1 + 4) = piVar1[1];
        FUN_0045bb60(piVar1,param_1);
        DAT_00a8fd8c = DAT_00a8fd8c + -1;
        piVar4 = DAT_00a8fd88;
      }
    }
    WaitForSingleObject(DAT_00a8fcd4,0xffffffff);
    FUN_00723ee0(0,0);
    ReleaseMutex(DAT_00a8fcd4);
    for (uVar5 = 0; (DAT_00a8fd68 != 0 && (uVar5 < (uint)(DAT_00a8fd6c - DAT_00a8fd68 >> 2)));
        uVar5 = uVar5 + 1) {
      (**(code **)(*(int *)**(undefined4 **)(DAT_00a8fd68 + uVar5 * 4) + 0x58))();
      iVar3 = DAT_00a8fd68;
      iVar2 = DAT_00a8fd5c;
      iVar6 = *(int *)(DAT_00a8fd5c + 4);
      piVar4 = (int *)FUN_0045baf0(0xc);
      if (piVar4 != (int *)0x0) {
        *piVar4 = iVar2;
        piVar4[1] = iVar6;
        piVar4[2] = *(int *)(iVar3 + uVar5 * 4);
      }
      FUN_0056e820(1);
      *(int **)(iVar2 + 4) = piVar4;
      *(int **)piVar4[1] = piVar4;
    }
    FUN_00723ee0(0,0);
  }
  return;
}


