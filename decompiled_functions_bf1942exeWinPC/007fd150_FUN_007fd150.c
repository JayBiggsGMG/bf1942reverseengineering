// Function: FUN_007fd150
// Address: 007fd150


undefined4 * __fastcall FUN_007fd150(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  int local_8;
  int local_4;
  
  local_8 = FUN_007fc2a0(param_2);
  if (local_8 != DAT_00a8fdb0) {
    cVar1 = FUN_007fe850();
    if (cVar1 == '\0') {
      piVar2 = &local_8;
      goto LAB_007fd191;
    }
  }
  local_4 = DAT_00a8fdb0;
  piVar2 = &local_4;
LAB_007fd191:
  if (*piVar2 == DAT_00a8fdb0) {
    FUN_007fcf80();
    return param_1;
  }
  *param_1 = *(undefined4 *)(*piVar2 + 0x2c);
  return param_1;
}


