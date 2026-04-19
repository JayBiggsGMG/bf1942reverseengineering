// Function: FUN_0063eba0
// Address: 0063eba0


undefined4 __fastcall FUN_0063eba0(int param_1)

{
  int iVar1;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined1 *puStack_dc;
  undefined1 local_d4 [212];
  
  puStack_dc = local_d4;
  if (*(int *)(param_1 + 0x124) == 0) {
    uStack_e0 = 1;
    uStack_e4 = 0;
    (**(code **)(**(int **)(param_1 + 0x8c) + 0x34))(*(int **)(param_1 + 0x8c));
    iVar1 = FUN_0045baf0(0xe0);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_006735d0(&uStack_e4);
    }
    *(int *)(param_1 + 0x124) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 1;
}


