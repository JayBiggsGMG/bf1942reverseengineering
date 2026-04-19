// Function: FUN_0071d480
// Address: 0071d480


void __fastcall FUN_0071d480(int param_1,int param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    if (*(int *)(param_1 + 4) != 0) {
      FUN_0045bb60(*(int *)(param_1 + 4));
    }
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}


