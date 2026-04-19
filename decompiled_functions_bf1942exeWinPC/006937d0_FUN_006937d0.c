// Function: FUN_006937d0
// Address: 006937d0


void FUN_006937d0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = 0;
  do {
    fVar2 = (float10)FUN_00693720(param_1,param_2,iVar1);
    *(float *)(param_3 + iVar1 * 4) = (float)fVar2;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  fVar2 = (float10)FUN_00693720(param_1,param_2,3);
  *(float *)(param_3 + 0xc) = (float)fVar2;
  return;
}


