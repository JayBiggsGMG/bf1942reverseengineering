// Function: FUN_004810d0
// Address: 004810d0


void __fastcall FUN_004810d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(code **)(param_1 + 0x34) != (code *)0x0) {
    (**(code **)(param_1 + 0x34))
              (param_2,param_3,*(undefined4 *)(param_1 + 0xc0),*(undefined4 *)(param_1 + 0xc4),
               *(undefined4 *)(param_1 + 0x3c));
  }
  return;
}


