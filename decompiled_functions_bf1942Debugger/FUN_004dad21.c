/*
 * Program: BF1942_r.exe
 * Function: FUN_004dad21
 * Entry: 004dad21
 * Naming: address-based
 */


void FUN_004dad21(undefined4 param_1,int *param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  
  if ((param_2[0x1a] != 0) && (sVar1 = *(short *)(param_2[0x1a] + 4), sVar1 != 0)) {
    if ((char)param_3 == '\0') {
      FUN_004f4611(sVar1);
    }
    else {
      FUN_004f4135(sVar1);
    }
  }
  (**(code **)(*param_2 + 0x78))();
  while( true ) {
    iVar2 = thunk_FUN_0042029c();
    if (iVar2 == 0) break;
    FUN_004dad21(param_1,iVar2,param_3);
  }
  return;
}


