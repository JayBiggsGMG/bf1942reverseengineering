// Function: FUN_005fea10
// Address: 005fea10


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005fea10(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  float local_24;
  int local_20;
  undefined1 local_1c [12];
  undefined4 *local_10;
  undefined4 local_c;
  
  local_10 = (undefined4 *)FUN_0045baf0(0x18);
  if (local_10 != (undefined4 *)0x0) {
    *local_10 = 0;
  }
  if (local_10 + 1 != (undefined4 *)0x0) {
    local_10[1] = 0;
  }
  if (local_10 + 2 != (undefined4 *)0x0) {
    local_10[2] = 0;
  }
  *(undefined1 *)((int)local_10 + 0x15) = 0;
  *(undefined1 *)(local_10 + 5) = 1;
  *(undefined1 *)((int)local_10 + 0x15) = 1;
  local_10[1] = local_10;
  *local_10 = local_10;
  local_10[2] = local_10;
  piVar4 = *(int **)(param_1 + 4);
  local_c = 0;
  if (piVar4 != *(int **)(param_1 + 8)) {
    do {
      local_20 = *piVar4;
      fVar1 = *(float *)(local_20 + 4) - *param_2;
      fVar3 = *(float *)(local_20 + 8) - param_2[1];
      fVar2 = *(float *)(local_20 + 0xc) - param_2[2];
      local_24 = (fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2) -
                 *(float *)(local_20 + 0x5c) * *(float *)(local_20 + 0x5c);
      if (local_24 < _DAT_008c41ac) {
        local_24 = _DAT_008c41ac;
      }
      FUN_005fd290(local_1c,&local_24);
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(param_1 + 8));
  }
  FUN_005fd590(&local_24,*local_10,local_10);
  FUN_0045bb60(local_10);
  return;
}


