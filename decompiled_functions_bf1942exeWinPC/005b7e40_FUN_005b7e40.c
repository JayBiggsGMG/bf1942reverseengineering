// Function: FUN_005b7e40
// Address: 005b7e40


int __fastcall FUN_005b7e40(int param_1)

{
  float fVar1;
  
  if (*(char *)(param_1 + 0x312) != '\0') {
    fVar1 = *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x28);
    if (*(int *)(param_1 + 0x18) == 1) {
      FUN_0061a300(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x38),
                   *(undefined4 *)(param_1 + 0x28),fVar1);
    }
    else {
      FUN_00619e90(*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x30),
                   *(undefined4 *)(param_1 + 0x28),fVar1);
    }
    FUN_0061a740(param_1 + 0x3c);
    *(undefined1 *)(param_1 + 0x312) = 0;
  }
  return param_1 + 0x13c;
}


