/*
 * Program: BF1942_r.exe
 * Function: FUN_0052856d
 * Entry: 0052856d
 * Naming: address-based
 */


undefined4 FUN_0052856d(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  undefined1 local_8 [4];
  
  if ((param_1 != -1) && (param_2 != -1)) {
    piVar2 = (int *)FUN_00527d40(local_8,&param_1);
    if (*piVar2 != *(int *)(in_ECX + 0x2c)) {
      iVar1 = *(int *)(*piVar2 + 0x10);
      piVar2 = (int *)FUN_00527d91(&param_1,&param_2);
      if (*piVar2 != *(int *)(iVar1 + 4)) {
        return *(undefined4 *)(*piVar2 + 0x10);
      }
    }
  }
  return 0;
}


