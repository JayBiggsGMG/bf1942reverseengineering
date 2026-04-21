/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AreaDistanceInfo::AreaDistanceInfo
 * Entry: 00621338
 * Naming: semantic
 */


/* dice::bf::ai::AreaDistanceInfo::AreaDistanceInfo(dice::bf::ai::AreaDistanceInfo const&) */

void __thiscall
dice::bf::ai::AreaDistanceInfo::AreaDistanceInfo(AreaDistanceInfo *this,AreaDistanceInfo *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)this = *(undefined4 *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 4) = uVar2;
  *(undefined4 *)(this + 8) = uVar1;
  return;
}


