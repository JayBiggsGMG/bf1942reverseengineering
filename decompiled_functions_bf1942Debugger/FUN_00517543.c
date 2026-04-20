/*
 * Program: BF1942_r.exe
 * Function: FUN_00517543
 * Entry: 00517543
 * Naming: address-based
 */


undefined1
FUN_00517543(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  float10 fVar4;
  undefined1 local_5;
  
  if ((param_1 != 0) && (in_ECX[-0x3b] == 1)) {
    piVar1 = (int *)FUN_004d4ccf();
    if (piVar1 != (int *)0x0) {
      local_5 = 0;
      if (param_3 == -1) {
        param_3 = (**(code **)(*piVar1 + 0x78))();
        param_5 = (**(code **)(*piVar1 + 0x88))();
      }
      else if ((*(char *)(DAT_00c1c248 + 0x70c) != '\0') && (-1 < param_5)) {
        (**(code **)(*DAT_00c285dc + 0x18))(param_3);
        iVar2 = thunk_FUN_004204e0();
        if (iVar2 != 0) {
          thunk_FUN_00420276();
          iVar3 = FUN_0057b6bd();
          if (((iVar3 != 0) && (piVar1 = (int *)thunk_FUN_004202ba(), piVar1 != (int *)0x0)) &&
             (iVar3 = (**(code **)(*piVar1 + 0x74))(), iVar3 != 0)) {
            (**(code **)(*in_ECX + 0x2d4))(1,iVar2);
            thunk_FUN_00423b94(param_5);
            local_5 = 1;
          }
        }
      }
      fVar4 = (float10)FUN_005167ff(param_1,param_2,param_4,0);
      FUN_00516992(param_1,(float)fVar4,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0,
                   param_10,param_11);
      return local_5;
    }
  }
  return 0;
}


