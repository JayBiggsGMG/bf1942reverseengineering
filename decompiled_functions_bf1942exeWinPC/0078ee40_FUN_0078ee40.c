// Function: FUN_0078ee40
// Address: 0078ee40


void __fastcall FUN_0078ee40(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *local_4;
  
  *param_1 = &PTR_FUN_00938ee0;
  local_4 = param_1;
  if (param_1[1] != 0) {
    FUN_0045bb60(param_1[1]);
    param_1[1] = 0;
  }
  piVar2 = (int *)param_1[7];
  if (piVar2 != (int *)param_1[8]) {
    do {
      if (*piVar2 != 0) {
        FUN_0045bb60(*piVar2);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != (int *)param_1[8]);
  }
  piVar2 = (int *)param_1[3];
  if (piVar2 != (int *)param_1[4]) {
    do {
      if (*piVar2 != 0) {
        FUN_0045bb60(*piVar2);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != (int *)param_1[4]);
  }
  iVar1 = param_1[0xf];
  if (iVar1 != 0) {
    FUN_00401fa0();
    FUN_0045bb60(iVar1);
  }
  if (param_1[0x15] != 0) {
    FUN_0045bb60(param_1[0x15]);
  }
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  if (param_1[0x11] != 0) {
    FUN_0045bb60(param_1[0x11]);
  }
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  FUN_0078ecf0(&local_4,*(undefined4 *)param_1[0xb],(undefined4 *)param_1[0xb]);
  FUN_0045bb60(param_1[0xb]);
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  if (param_1[7] != 0) {
    FUN_0045bb60(param_1[7]);
  }
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  if (param_1[3] != 0) {
    FUN_0045bb60(param_1[3]);
  }
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_0074f610();
  return;
}


