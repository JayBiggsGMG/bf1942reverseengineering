// Function: FUN_007b4d70
// Address: 007b4d70


void __thiscall FUN_007b4d70(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int local_24;
  float local_20;
  int local_1c;
  int local_18;
  int *local_10;
  int *local_c;
  int local_8;
  undefined4 local_4;
  
  piVar5 = (int *)0x0;
  piVar4 = (int *)0x0;
  local_10 = (int *)0x0;
  local_c = (int *)0x0;
  local_8 = 0;
  local_20 = -1e+20;
  local_1c = -1;
  local_18 = -0x1f528714;
  if (0 < param_2) {
    local_24 = param_2;
    do {
      if ((piVar4 == (int *)0x0) ||
         ((uint)(local_8 - (int)piVar4 >> 3) <= (uint)((int)piVar5 - (int)piVar4 >> 3))) {
        FUN_004fe150(piVar5,1,&local_1c);
        piVar4 = local_10;
      }
      else {
        if (piVar5 != (int *)0x0) {
          *piVar5 = -1;
          piVar5[1] = local_18;
        }
        local_c = piVar5 + 2;
      }
      piVar5 = local_c;
      if (1 < (int)local_c - (int)piVar4 >> 3) {
        FUN_007b4c30(piVar4,local_c[-2],local_c[-1],local_4);
      }
      local_24 = local_24 + -1;
    } while (local_24 != 0);
  }
  iVar3 = 0;
  if (0 < *param_1 * param_1[1]) {
    do {
      if (local_20 < *(float *)(param_1[2] + iVar3 * 4)) {
        FUN_007b4d00();
        local_18 = *(int *)(param_1[2] + iVar3 * 4);
        local_1c = iVar3;
        if ((local_10 == (int *)0x0) ||
           ((uint)(local_8 - (int)local_10 >> 3) <= (uint)((int)local_c - (int)local_10 >> 3))) {
          FUN_004fe150(local_c,1,&local_1c);
        }
        else {
          if (local_c != (int *)0x0) {
            *local_c = iVar3;
            local_c[1] = local_18;
          }
          local_c = local_c + 2;
        }
        piVar5 = local_c;
        piVar4 = local_10;
        if (1 < (int)local_c - (int)local_10 >> 3) {
          FUN_007b4c30(local_10,local_c[-2],local_c[-1],local_4);
        }
        local_20 = (float)piVar4[1];
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *param_1 * param_1[1]);
  }
  while (param_2 = param_2 + -1, -1 < param_2) {
    iVar3 = (int)piVar5 - (int)piVar4 >> 3;
    *(int *)(param_3 + param_2 * 4) = *piVar4;
    if (1 < iVar3) {
      iVar1 = piVar5[-1];
      iVar2 = piVar5[-2];
      piVar5[-2] = *piVar4;
      piVar5[-1] = piVar4[1];
      FUN_007b4c90(piVar4,iVar2,iVar1,local_4);
    }
    if (iVar3 != 0) {
      piVar5 = piVar5 + -2;
    }
  }
  if (piVar4 != (int *)0x0) {
    FUN_0045bb60(piVar4);
  }
  return;
}


