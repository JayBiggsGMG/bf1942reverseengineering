/*
 * Program: BF1942_r.exe
 * Function: FUN_006fcfc6
 * Entry: 006fcfc6
 * Naming: address-based
 */


undefined4 FUN_006fcfc6(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 local_c;
  undefined2 uStack_8;
  
  cVar1 = FUN_006fc474(param_1,&local_18);
  if (((cVar1 != '\0') &&
      (cVar1 = FUN_006fc7e3(local_18,uStack_14,uStack_10,local_c,uStack_8,&param_1), cVar1 != '\0'))
     && (iVar2 = thunk_FUN_00494e6c(0x18), iVar2 != 0)) {
    uVar3 = FUN_006ca4a4(param_1,0,(int)(short)local_c,(int)local_c._2_2_);
    return uVar3;
  }
  return 0;
}


