/*
 * Program: Battlefield 1942
 * Function: FUN_007a1fbc
 * Entry: 007a1fbc
 * Naming: address-based
 */


void FUN_007a1fbc(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_007a21d4();
  puVar1 = (undefined4 *)(*(int *)(param_3 + 8) + *(int *)(param_1 + 0x3a0));
  *puVar1 = *(undefined4 *)(param_1 + 0x3b0);
  puVar1[1] = *(undefined4 *)(param_1 + 0x3ac);
  puVar1[2] = *(undefined4 *)(param_1 + 0x3b4);
  puVar1[5] = param_3;
  FUN_007a16fc(param_1,0,(ulonglong)*(uint *)(param_2 + 4) + (ulonglong)*(uint *)(param_3 + 4),
               DAT_00aaa930);
  return;
}


