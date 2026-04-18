// Function: FUN_0078c2c0
// Address: 0078c2c0


void __fastcall FUN_0078c2c0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  *param_1 = &PTR_FUN_00938dd0;
  if (0 < (int)param_1[1]) {
    do {
      iVar2 = 0;
      do {
        piVar1 = (int *)(*(int *)(param_1[3] + iVar3 * 4) + iVar2);
        if (*piVar1 != 0) {
          *piVar1 = 0;
        }
        iVar2 = iVar2 + 4;
      } while (iVar2 < 0xc);
      FUN_0045bb60(*(undefined4 *)(param_1[3] + iVar3 * 4));
      *(undefined4 *)(param_1[3] + iVar3 * 4) = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)param_1[1]);
  }
  FUN_0045bb60(param_1[3]);
  param_1[3] = 0;
  FUN_0045bb60(param_1[2]);
  param_1[2] = 0;
  *param_1 = &PTR_LAB_00938dc8;
  return;
}


