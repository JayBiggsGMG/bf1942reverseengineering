// Function: FUN_00598820
// Address: 00598820


undefined4 * __thiscall FUN_00598820(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int local_8;
  undefined4 *local_4;
  
  if (param_2 != param_3) {
    piVar3 = param_2 + 2;
    piVar4 = param_1 + 4;
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *param_2;
        if (*piVar3 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = piVar3[1] - *piVar3 >> 4;
        }
        piVar4[-2] = 0;
        piVar4[-1] = 0;
        *piVar4 = 0;
        if (uVar2 != 0) {
          local_4 = param_1;
          if (uVar2 < 0x10000000) {
            iVar5 = FUN_0045baf0(uVar2 * 0x10);
            piVar4[-2] = iVar5;
            piVar4[-1] = iVar5;
            *piVar4 = uVar2 * 0x10 + iVar5;
          }
          else {
            FUN_004f1930();
          }
          local_8 = piVar3[1];
          iVar5 = piVar4[-2];
          cVar1 = FUN_00596db0(&local_8);
          param_1 = local_4;
          while (cVar1 == '\0') {
            local_4 = param_1;
            FUN_00597920();
            iVar5 = iVar5 + 0x10;
            cVar1 = FUN_00596db0(&local_8);
            param_1 = local_4;
          }
          piVar4[-1] = iVar5;
        }
      }
      param_2 = param_2 + 5;
      param_1 = param_1 + 5;
      piVar4 = piVar4 + 5;
      piVar3 = piVar3 + 5;
    } while (param_2 != param_3);
  }
  return param_1;
}


