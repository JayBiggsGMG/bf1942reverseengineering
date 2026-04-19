// Function: FUN_004fc2d0
// Address: 004fc2d0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004fc2d0(int param_1,undefined4 param_2)

{
  char cVar1;
  
  if (*(char *)(param_1 + 0x290) != '\0') {
    cVar1 = FUN_004404f0(param_1 + 0x27c);
    if (cVar1 != '\0') {
      FUN_004fae10(param_1 + 0x27c,param_1 + 0x270,0x3e800000);
    }
    if (*(float *)(param_1 + 0x288) != *(float *)(param_1 + 0x28c)) {
      if (ABS(*(float *)(param_1 + 0x28c) - *(float *)(param_1 + 0x288)) <= (float)_DAT_008eaf38) {
        *(undefined4 *)(param_1 + 0x28c) = *(undefined4 *)(param_1 + 0x288);
      }
      else {
        *(float *)(param_1 + 0x28c) =
             *(float *)(param_1 + 0x28c) * _DAT_008dbe10 +
             *(float *)(param_1 + 0x288) * _DAT_008d6434;
      }
      FUN_004f7290(*(undefined4 *)(param_1 + 0x28c));
    }
  }
  FUN_004fb150(param_2);
  return;
}


