/*
 * Program: BF1942_r.exe
 * Function: FUN_00900273
 * Entry: 00900273
 * Naming: address-based
 */


undefined4 FUN_00900273(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_3c [28];
  undefined1 local_20 [20];
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    uVar3 = 0;
    iVar2 = in_ECX + 4;
    uVar1 = FUN_008ff322(iVar2,0);
    thunk_FUN_004a9239(uVar1,iVar2,uVar3);
    local_c = 0x3f800000;
    local_8 = 0x3f800000;
    FUN_008e8d60();
    (**(code **)(**(int **)(in_ECX + 0xc) + 0x54))(param_1,&local_c,local_20,0,local_3c);
  }
  return 1;
}


