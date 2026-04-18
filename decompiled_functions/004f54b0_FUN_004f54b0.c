// Function: FUN_004f54b0
// Address: 004f54b0


/* WARNING: Removing unreachable block (ram,0x004f54c2) */

void __thiscall FUN_004f54b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 4) != *(int *)(param_1 + 8)) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 4);
  }
  FUN_004f5110(*(undefined4 *)(param_1 + 4),param_2,param_3,param_3);
  return;
}


