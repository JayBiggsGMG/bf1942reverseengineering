/*
 * Program: BF1942_r.exe
 * Function: FUN_007bea30
 * Entry: 007bea30
 * Naming: address-based
 */


void FUN_007bea30(int *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  uVar1 = *(undefined4 *)(param_1[0x13] + 0x394);
  iVar3 = (**(code **)(*param_1 + 0xe4))();
  puVar2 = *(undefined4 **)(iVar3 + 4);
  (**(code **)(*param_1 + 0xe4))();
  iVar3 = thunk_FUN_0047360f();
  FUN_007beb35(*puVar2,uVar1,iVar3 + -1);
  return;
}


