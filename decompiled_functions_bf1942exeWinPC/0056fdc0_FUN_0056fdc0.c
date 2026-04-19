// Function: FUN_0056fdc0
// Address: 0056fdc0


void __thiscall FUN_0056fdc0(int param_1,undefined4 param_2,int param_3)

{
  if ((-1 < param_3) && (param_3 < *(int *)(param_1 + 0x1fc))) {
    *(undefined4 *)
     (*(int *)(*(int *)(param_1 + 0x1e8) + (*(int *)(param_1 + 500) + param_3) * 4) + 0x84) =
         param_2;
  }
  return;
}


