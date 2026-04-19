// Function: FUN_007e2c90
// Address: 007e2c90


undefined4 __thiscall
FUN_007e2c90(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5
            )

{
  int iVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  
  if ((*(char *)(param_1 + 0x20) != '\0') && (*(int *)(param_1 + 8) != 0)) {
    iVar1 = FUN_007eb2a0(param_2);
    iVar2 = FUN_007ecba0();
    FUN_007eb200(param_2,iVar2,iVar1 + 2);
    FUN_007ecb80((iVar1 - *(int *)(param_1 + 0x18)) + 1);
    *(undefined1 *)(iVar2 + *(int *)(param_1 + 0x18)) = param_5;
    (**(code **)(**(int **)(param_1 + 8) + 0x54))(param_2,iVar2);
    FUN_007ecce0();
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
    FUN_007e03d0(param_2,unaff_retaddr);
    return 1;
  }
  return 0;
}


