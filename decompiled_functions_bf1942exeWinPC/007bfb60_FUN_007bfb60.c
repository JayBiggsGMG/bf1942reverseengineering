// Function: FUN_007bfb60
// Address: 007bfb60


void FUN_007bfb60(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_1 != param_2) {
    param_1 = param_1 - (int)param_3;
    do {
      if (param_3 != (undefined4 *)0x0) {
        puVar2 = (undefined4 *)(param_1 + (int)param_3);
        puVar3 = param_3;
        for (iVar1 = 0xd; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
      param_3 = param_3 + 0xd;
    } while (param_1 + (int)param_3 != param_2);
  }
  return;
}


