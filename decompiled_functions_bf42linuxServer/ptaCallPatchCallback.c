// Original: ptaCallPatchCallback
// Cleaned: ptaCallPatchCallback
// Address: 0x080FABA0


void ptaCallPatchCallback
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  if ((code *)*param_1 != (code *)0x0) {
    (*(code *)*param_1)(param_2,param_3,param_4,param_5,param_6,param_1[1]);
  }
  free(param_1);
  return;
}

