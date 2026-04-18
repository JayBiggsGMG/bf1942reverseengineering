// Function: FUN_005989e0
// Address: 005989e0


void __fastcall FUN_005989e0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 local_c;
  undefined4 *local_8;
  int local_4;
  
  if (param_2 != 0) {
    piVar3 = param_1 + 4;
    local_4 = param_2;
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *param_3;
        if (param_3[2] == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = (int)(param_3[3] - param_3[2]) >> 4;
        }
        piVar3[-2] = 0;
        piVar3[-1] = 0;
        *piVar3 = 0;
        if (uVar2 != 0) {
          local_8 = param_1;
          if (uVar2 < 0x10000000) {
            iVar4 = FUN_0045baf0(uVar2 * 0x10);
            piVar3[-2] = iVar4;
            piVar3[-1] = iVar4;
            *piVar3 = uVar2 * 0x10 + iVar4;
          }
          else {
            FUN_004f1930();
          }
          local_c = param_3[3];
          iVar4 = piVar3[-2];
          cVar1 = FUN_00596db0(&local_c);
          param_1 = local_8;
          while (cVar1 == '\0') {
            local_8 = param_1;
            FUN_00597920();
            iVar4 = iVar4 + 0x10;
            cVar1 = FUN_00596db0(&local_c);
            param_1 = local_8;
          }
          piVar3[-1] = iVar4;
        }
      }
      param_1 = param_1 + 5;
      piVar3 = piVar3 + 5;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}


