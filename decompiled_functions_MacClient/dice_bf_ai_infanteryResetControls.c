/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::infanteryResetControls
 * Entry: 006316a4
 * Naming: semantic
 */


/* dice::bf::ai::infanteryResetControls(dice::ref2::io::PlayerInput*, __bool8, __bool8, __bool8) */

undefined8
dice::bf::ai::infanteryResetControls(float *param_1,char param_2,char param_3,char param_4)

{
  int iVar1;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar1 = currentCheckpoint * 4;
  *(char **)(&codeCheckpointsStr + iVar1) = "InfanteryControl.cpp";
  *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0xcf;
  if (param_2 != '\0') {
    if (((uint)param_1[0x38] & 1) != 0) {
      *param_1 = 0.0;
    }
    if (((uint)param_1[0x38] & 4) != 0) {
      param_1[2] = 0.0;
    }
    if (((uint)param_1[0x38] & 2) != 0) {
      param_1[1] = 0.0;
    }
    if (((uint)param_1[0x38] & 8) != 0) {
      param_1[3] = 0.0;
    }
    if (((uint)param_1[0x38] & 0x10) != 0) {
      param_1[4] = 0.0;
    }
    if (((uint)param_1[0x38] & 0x20) != 0) {
      param_1[5] = 0.0;
    }
  }
  if (param_3 != '\0') {
    if (((uint)param_1[0x38] & 0x10) != 0) {
      param_1[4] = 0.0;
    }
    if (((uint)param_1[0x38] & 0x20) != 0) {
      param_1[5] = 0.0;
    }
  }
  if (param_4 != '\0') {
    if (((uint)param_1[0x38] & 0x100) != 0) {
      param_1[8] = 0.0;
    }
    if (((uint)param_1[0x38] & 0x800000) != 0) {
      param_1[0x17] = 0.0;
    }
    if (((uint)param_1[0x38] & 0x4000) != 0) {
      param_1[0xe] = 0.0;
    }
    if (((uint)param_1[0x38] & 0x8000) != 0) {
      param_1[0xf] = 0.0;
    }
    if (((uint)param_1[0x38] & 0x10000) != 0) {
      param_1[0x10] = 0.0;
    }
    if (((uint)param_1[0x38] & 0x400) != 0) {
      param_1[10] = 0.0;
    }
    if (((uint)param_1[0x38] & 0x1000000) != 0) {
      param_1[0x18] = 0.0;
    }
  }
  return 1;
}


