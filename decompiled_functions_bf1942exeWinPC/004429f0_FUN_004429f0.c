// Function: FUN_004429f0
// Address: 004429f0


void __thiscall FUN_004429f0(int param_1,char param_2)

{
  **(char **)(param_1 + 0x2d8) = param_2;
  if (param_2 == '\0') {
    FUN_004427f0(*(undefined4 *)(*(int *)(param_1 + 0x2d8) + 0xa0));
  }
  return;
}


