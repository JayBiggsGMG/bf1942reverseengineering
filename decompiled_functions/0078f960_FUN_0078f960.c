// Function: FUN_0078f960
// Address: 0078f960


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0078f960(int param_1,float param_2)

{
  undefined1 uVar1;
  uint uVar2;
  
  param_2 = param_2 * _DAT_008fd7f4;
  uVar2 = DAT_00a78680 + 1 & DAT_00959f20;
  DAT_00a78680 = uVar2;
  *(char **)(&DAT_00a78660 + uVar2 * 4) = "SAIMap::update Begin";
  *(undefined4 *)(&DAT_00a78640 + uVar2 * 4) = 0;
  uVar1 = FUN_00780130(param_1,param_2);
  *(undefined1 *)(param_1 + 8) = uVar1;
  uVar2 = DAT_00a78680 + 1 & DAT_00959f20;
  DAT_00a78680 = uVar2;
  *(char **)(&DAT_00a78660 + uVar2 * 4) = "SAIMap::update End";
  *(undefined4 *)(&DAT_00a78640 + uVar2 * 4) = 0;
  return;
}


