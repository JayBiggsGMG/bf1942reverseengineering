/*
 * Program: BF1942_r.exe
 * Function: FUN_0088d256
 * Entry: 0088d256
 * Naming: address-based
 */


void FUN_0088d256(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *in_ECX;
  undefined **local_c;
  undefined4 local_8;
  
  uVar1 = (**(code **)(*param_3 + 0xcc))();
  iVar2 = FUN_007f13a4(uVar1);
  FUN_004dd382();
  if (iVar2 != 0) {
    local_c = &PTR_FUN_00bad638;
    local_8 = (**(code **)(*param_3 + 0xd4))();
    iVar2 = *in_ECX;
    uVar1 = (**(code **)(*param_3 + 0xd4))(1,&local_c);
    (**(code **)(iVar2 + 0x40))(param_1,param_2,0x42200000,uVar1);
  }
  return;
}


