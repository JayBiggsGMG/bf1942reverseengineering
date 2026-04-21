// Function: FUN_00628180
// Address: 00628180


void __fastcall FUN_00628180(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int local_4;
  
  if (param_2 != 0) {
    piVar3 = param_1 + 4;
    local_4 = param_2;
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
        param_1[2] = param_3[2];
        if (param_3[4] == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = (int)(param_3[5] - param_3[4]) / 0x12;
        }
        *piVar3 = 0;
        piVar3[1] = 0;
        piVar3[2] = 0;
        if (uVar2 != 0) {
          if (uVar2 < 0xe38e38f) {
            iVar1 = FUN_0045baf0(uVar2 * 0x12);
            *piVar3 = iVar1;
            piVar3[1] = iVar1;
            piVar3[2] = uVar2 * 0x12 + iVar1;
          }
          else {
            FUN_004f1930();
          }
          iVar1 = FUN_006271e0(param_3[4],param_3[5],param_3);
          piVar3[1] = iVar1;
        }
      }
      param_1 = param_1 + 7;
      piVar3 = piVar3 + 7;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}


