/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::anim::CompoundStateInfo,std::allocator<dice::anim::CompoundStateInfo>>::assign<dice::anim::CompoundStateInfo_const*>
 * Entry: 00882178
 * Naming: semantic
 */


/* void std::__vec_deleter<dice::anim::CompoundStateInfo,
   std::allocator<dice::anim::CompoundStateInfo> >::assign<dice::anim::CompoundStateInfo
   const*>(dice::anim::CompoundStateInfo const*, dice::anim::CompoundStateInfo const*,
   Metrowerks::int2type<0>) */

void std::__vec_deleter<dice::anim::CompoundStateInfo,std::allocator<dice::anim::CompoundStateInfo>>
     ::assign<dice::anim::CompoundStateInfo_const*>
               (__vec_deleter<dice::anim::CompoundStateInfo,std::allocator<dice::anim::CompoundStateInfo>>
                *param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  __vec_deleter<dice::anim::CompoundStateInfo,std::allocator<dice::anim::CompoundStateInfo>> *p_Var3
  ;
  ulonglong uVar2;
  ulonglong uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint local_20;
  uint local_1c [7];
  
  uVar1 = (int)param_3 - (int)param_2;
  local_1c[0] = ((int)uVar1 >> 4) + (uint)((int)uVar1 < 0 && (uVar1 & 0xf) != 0);
  if (*(uint *)(param_1 + 8) < local_1c[0]) {
    reallocate_nocopy(param_1,local_1c[0]);
    puVar5 = *(undefined4 **)param_1;
    for (; param_2 != param_3; param_2 = param_2 + 4) {
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = *param_2;
        string::string((string *)(puVar5 + 1),(string *)(param_2 + 1));
      }
      puVar5 = puVar5 + 4;
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
  }
  else {
    if (*(uint *)(param_1 + 4) < local_1c[0]) {
      p_Var3 = param_1 + 4;
    }
    else {
      p_Var3 = (__vec_deleter<dice::anim::CompoundStateInfo,std::allocator<dice::anim::CompoundStateInfo>>
                *)local_1c;
    }
    puVar5 = *(undefined4 **)param_1;
    puVar6 = param_2 + *(uint *)p_Var3 * 4;
    for (; param_2 < puVar6; param_2 = param_2 + 4) {
      *puVar5 = *param_2;
      string::assign((string *)(puVar5 + 1),(string *)(param_2 + 1));
      puVar5 = puVar5 + 4;
    }
    uVar4 = (ulonglong)*(uint *)(param_1 + 4);
    uVar2 = (ulonglong)local_1c[0];
    if (uVar2 < uVar4) {
      local_20 = (uint)local_20._1_3_;
      erase_at_end(param_1,uVar4 - uVar2,local_20);
    }
    else if (uVar4 < uVar2) {
      local_1c[0] = local_1c[0] - *(uint *)(param_1 + 4);
      while (local_1c[0] != 0) {
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = *puVar6;
          string::string((string *)(puVar5 + 1),(string *)(puVar6 + 1));
        }
        puVar6 = puVar6 + 4;
        puVar5 = puVar5 + 4;
        local_1c[0] = local_1c[0] + -1;
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
      }
    }
  }
  return;
}


