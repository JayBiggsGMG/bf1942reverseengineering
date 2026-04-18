// Function: FUN_0056fdf0
// Address: 0056fdf0


void __thiscall
FUN_0056fdf0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,int param_6)

{
  int iVar1;
  
  if ((-1 < param_6) && (param_6 < *(int *)(param_1 + 0x1fc))) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x1e8) + (*(int *)(param_1 + 500) + param_6) * 4);
    *(undefined4 *)(iVar1 + 0x3c) = param_2;
    *(undefined4 *)(iVar1 + 0x40) = param_3;
    *(undefined4 *)(iVar1 + 0x44) = param_4;
    *(undefined4 *)(iVar1 + 0x48) = param_5;
  }
  return;
}


