/*
 * Program: BF1942_r.exe
 * Function: FUN_008b3970
 * Entry: 008b3970
 * Naming: address-based
 */


int FUN_008b3970(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0;
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  local_8 = 0;
  iVar1 = DAT_00d238e8 * 4;
  *(char **)(&DAT_00d238c8 + iVar1) = "AIBotActionPlan\\BAPAMoveToDirect.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar1) = 100;
  uVar2 = (**(code **)(*param_3 + 0xcc))();
  FUN_007f13a4(uVar2);
  iVar1 = *DAT_00d34f40;
  iVar3 = in_ECX + 0x68;
  uVar2 = FUN_0082a68d(iVar3,iVar3,param_1,param_2,&local_c);
  (**(code **)(iVar1 + 0x38))(uVar2);
  return iVar3;
}


