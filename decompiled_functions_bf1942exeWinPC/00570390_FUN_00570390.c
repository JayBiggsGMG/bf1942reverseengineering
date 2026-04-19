// Function: FUN_00570390
// Address: 00570390


void __thiscall
FUN_00570390(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  
  iVar1 = param_2 * 0x10 + param_1;
  *(undefined4 *)(iVar1 + 0x18) = param_3;
  *(undefined4 *)((param_2 + 2) * 0x10 + param_1) = param_5;
  *(undefined4 *)(iVar1 + 0x1c) = param_4;
  *(undefined4 *)(iVar1 + 0x24) = param_6;
  return;
}


