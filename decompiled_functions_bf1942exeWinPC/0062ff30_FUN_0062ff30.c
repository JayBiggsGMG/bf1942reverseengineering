// Function: FUN_0062ff30
// Address: 0062ff30


undefined4 __thiscall
FUN_0062ff30(int *param_1,int param_2,int param_3,int param_4,int param_5,int *param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  int *piStack_4;
  
  piStack_4 = param_1;
  (**(code **)(*param_1 + 0xc))();
  param_1[7] = param_4;
  param_1[8] = param_5;
  FUN_0062fd10(param_4 * param_5 * 2,&param_5,&piStack_4);
  if (param_5 == param_1[7]) {
    iVar2 = FUN_0045baf0(param_1[8] * param_1[7] * 2);
    piVar1 = param_6;
    param_1[0xb] = iVar2;
    if (iVar2 != 0) {
      iVar2 = 0;
      if (0 < param_1[8]) {
        do {
          iVar3 = (**(code **)(*piVar1 + 0x14))();
          puVar5 = (undefined2 *)(piVar1[0xb] + (iVar3 * (iVar2 + param_3) + param_2) * 2);
          puVar4 = (undefined2 *)(param_1[0xb] + param_1[7] * iVar2 * 2);
          iVar3 = param_4;
          if (0 < param_4) {
            do {
              *puVar4 = *puVar5;
              puVar4 = puVar4 + 1;
              puVar5 = puVar5 + 1;
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < param_1[8]);
      }
      iVar2 = (int)(param_1[8] * param_1[7] + (param_1[8] * param_1[7] >> 0x1f & 7U)) >> 3;
      param_1[5] = iVar2;
      iVar2 = FUN_0045baf0(iVar2);
      param_1[6] = iVar2;
      if (iVar2 == 0) {
        (**(code **)(*param_1 + 0xc))();
        param_1[7] = 0;
        param_1[8] = 0;
      }
      return 1;
    }
  }
  return 0;
}


