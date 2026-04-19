// Function: FUN_007e6250
// Address: 007e6250


void __thiscall
FUN_007e6250(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 4) != 0) {
      FUN_007e61d0(1);
    }
    FUN_0045bb60(iVar1);
  }
  *(undefined4 *)(param_1 + 0x40) = 0;
  FUN_007e5ce0(param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}


