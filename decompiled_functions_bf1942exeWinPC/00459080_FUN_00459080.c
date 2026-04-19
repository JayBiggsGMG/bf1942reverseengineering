// Function: FUN_00459080
// Address: 00459080


void __thiscall FUN_00459080(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  if (DAT_009733b8 != 0) {
    timeKillEvent(DAT_009733b8);
  }
  DAT_009733b8 = timeSetEvent((UINT)(1000 / (longlong)*(int *)(DAT_00971eac + 8)),5,DAT_009733b4,0,
                              0x21);
  return;
}


