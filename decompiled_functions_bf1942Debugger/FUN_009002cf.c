/*
 * Program: BF1942_r.exe
 * Function: FUN_009002cf
 * Entry: 009002cf
 * Naming: address-based
 */


undefined4 FUN_009002cf(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  undefined4 uVar5;
  undefined1 local_20 [20];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_008ff322();
  puVar2 = (undefined4 *)FUN_008ff326();
  *puVar2 = *puVar1;
  puVar2[1] = puVar1[1];
  if (*(int *)(in_ECX + 0xc) == 0) {
    uVar3 = 1;
  }
  else {
    iVar4 = in_ECX + 4;
    uVar5 = 0;
    uVar3 = FUN_008ff322(iVar4,0);
    thunk_FUN_004a9239(uVar3,iVar4,uVar5);
    local_c = 0x3f800000;
    local_8 = 0x3f800000;
    uVar3 = (**(code **)(**(int **)(in_ECX + 0xc) + 0x58))(param_1,&local_c,local_20,param_2);
  }
  return uVar3;
}


