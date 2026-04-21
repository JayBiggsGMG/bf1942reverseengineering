/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::anim::CompoundStateInfo,std::allocator<dice::anim::CompoundStateInfo>>::erase
 * Entry: 00882610
 * Naming: semantic
 */


/* std::__vec_deleter<dice::anim::CompoundStateInfo, std::allocator<dice::anim::CompoundStateInfo>
   >::erase(dice::anim::CompoundStateInfo*, Metrowerks::int2type<0>) */

undefined4 *
std::__vec_deleter<dice::anim::CompoundStateInfo,std::allocator<dice::anim::CompoundStateInfo>>::
erase(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  puVar6 = (undefined4 *)(*param_1 + param_1[1] * 0x10);
  uVar3 = (int)puVar6 - (int)param_2;
  puVar5 = param_2;
  puVar2 = param_2;
  if (((int)uVar3 >> 4) + (uint)((int)uVar3 < 0 && (uVar3 & 0xf) != 0) != 1) {
    while (puVar4 = puVar2 + 4, puVar4 < puVar6) {
      *puVar5 = *puVar4;
      string::assign((string *)(puVar5 + 1),(string *)(puVar2 + 5));
      puVar5 = puVar5 + 4;
      puVar2 = puVar4;
    }
  }
  iVar1 = param_1[1];
  param_1[1] = iVar1 + -1;
  dice::anim::CompoundStateInfo::~CompoundStateInfo
            ((CompoundStateInfo *)(*param_1 + (iVar1 + -1) * 0x10));
  return param_2;
}


