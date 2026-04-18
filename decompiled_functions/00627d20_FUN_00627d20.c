// Function: FUN_00627d20
// Address: 00627d20


undefined4 * __thiscall FUN_00627d20(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  if (param_2 != param_3) {
    piVar3 = param_1 + 4;
    piVar4 = param_2 + 4;
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *param_2;
        param_1[1] = param_2[1];
        param_1[2] = param_2[2];
        if (*piVar4 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = (piVar4[1] - *piVar4) / 0x12;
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
          iVar1 = FUN_006271e0(*piVar4,piVar4[1],param_3);
          piVar3[1] = iVar1;
        }
      }
      param_1 = param_1 + 7;
      param_2 = param_2 + 7;
      piVar3 = piVar3 + 7;
      piVar4 = piVar4 + 7;
    } while (param_2 != param_3);
  }
  return param_1;
}


