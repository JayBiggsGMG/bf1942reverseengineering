// Function: FUN_007a8a10
// Address: 007a8a10


undefined4 * __thiscall FUN_007a8a10(undefined4 *param_1,byte param_2)

{
  undefined4 uVar1;
  
  *param_1 = &PTR_LAB_0093a610;
  if (*(char *)(param_1 + 4) == '\0') {
    uVar1 = param_1[2];
  }
  else {
    uVar1 = param_1[2];
  }
  FUN_0045bb60(uVar1);
  *param_1 = &PTR_LAB_00936514;
  if ((param_2 & 1) != 0) {
    FUN_00742220(param_1,0x14);
  }
  return param_1;
}


