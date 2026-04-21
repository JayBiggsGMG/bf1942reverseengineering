/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::world::SkinnedVer,std::allocator<dice::ref2::world::SkinnedVer>>::push_back
 * Entry: 008189f8
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::world::SkinnedVer, std::allocator<dice::ref2::world::SkinnedVer>
   >::push_back(dice::ref2::world::SkinnedVer const&, Metrowerks::int2type<1>) */

void std::__vec_deleter<dice::ref2::world::SkinnedVer,std::allocator<dice::ref2::world::SkinnedVer>>
     ::push_back(int *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint local_10;
  
  uVar3 = param_1[1];
  if (uVar3 < (uint)param_1[2]) {
    uVar4 = *param_2;
    param_1[1] = uVar3 + 1;
    uVar5 = param_2[1];
    uVar6 = param_2[2];
    puVar8 = (undefined4 *)(*param_1 + uVar3 * 0x1f);
    uVar1 = *(undefined1 *)(param_2 + 3);
    *puVar8 = uVar4;
    uVar4 = *(undefined4 *)((int)param_2 + 0xd);
    puVar8[1] = uVar5;
    uVar5 = *(undefined4 *)((int)param_2 + 0x11);
    puVar8[2] = uVar6;
    uVar6 = *(undefined4 *)((int)param_2 + 0x15);
    *(undefined1 *)(puVar8 + 3) = uVar1;
    uVar7 = *(undefined4 *)((int)param_2 + 0x19);
    *(undefined4 *)((int)puVar8 + 0xd) = uVar4;
    uVar2 = *(undefined2 *)((int)param_2 + 0x1d);
    *(undefined4 *)((int)puVar8 + 0x11) = uVar5;
    *(undefined4 *)((int)puVar8 + 0x15) = uVar6;
    *(undefined4 *)((int)puVar8 + 0x19) = uVar7;
    *(undefined2 *)((int)puVar8 + 0x1d) = uVar2;
  }
  else {
    local_10 = (uint)local_10._1_3_;
    append_realloc(param_1,1,param_2,local_10);
  }
  return;
}


