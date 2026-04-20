/*
 * Program: BF1942_r.exe
 * Function: FUN_0075bab6
 * Entry: 0075bab6
 * Naming: address-based
 */


int FUN_0075bab6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,int param_7,int param_8,int param_9)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_c;
  
  if (param_7 < param_9) {
    uVar1 = FUN_00714d6e((int)(short)param_5,(int)(short)param_6);
    uVar2 = FUN_00714d6e((int)(short)param_3,(int)(short)param_4);
    iVar5 = ((int)(short)param_6 + (int)(short)param_4) / 2;
    iVar6 = ((int)(short)param_5 + (int)(short)param_3) / 2;
    uVar3 = FUN_00714d6e(iVar6,iVar5);
    local_c = abs((uVar3 & 0xffff) - ((int)((uVar1 & 0xffff) + (uVar2 & 0xffff)) >> 1));
    iVar4 = FUN_0075bab6(iVar6,iVar5,param_1,param_2,param_3,param_4,param_7 * 2,param_8,param_9);
    iVar5 = FUN_0075bab6(iVar6,iVar5,param_5,param_6,param_1,param_2,param_7 * 2 + 1,param_8,param_9
                        );
    if (iVar5 <= iVar4) {
      iVar5 = iVar4;
    }
    if (local_c < iVar5) {
      local_c = iVar5;
    }
    *(char *)(param_7 + param_8) = (char)((uint)local_c >> 8);
  }
  else {
    local_c = 0;
  }
  return local_c;
}


