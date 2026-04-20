/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>,std::__map_do_transform<unsigned_int,dice::ref2::geom::AnimatedMeshBlock,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>>>::find_or_insert<unsigned_int,dice::ref2::geom::AnimatedMeshBlock>
 * Entry: 00863804
 * Naming: semantic
 */


/* std::pair<unsigned int const, dice::ref2::geom::AnimatedMeshBlock>&
   std::__tree_deleter<std::pair<unsigned int const, dice::ref2::geom::AnimatedMeshBlock>,
   std::__map_do_transform<unsigned int, dice::ref2::geom::AnimatedMeshBlock, std::less<unsigned
   int>, std::allocator<std::pair<unsigned int const, dice::ref2::geom::AnimatedMeshBlock> >,
   (__bool8)0>::value_compare, std::allocator<std::pair<unsigned int const,
   dice::ref2::geom::AnimatedMeshBlock> > >::find_or_insert<unsigned int,
   dice::ref2::geom::AnimatedMeshBlock>(unsigned int const&) */

pair * __thiscall
std::
__tree_deleter<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>,std::__map_do_transform<unsigned_int,dice::ref2::geom::AnimatedMeshBlock,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>>>
::find_or_insert<unsigned_int,dice::ref2::geom::AnimatedMeshBlock>
          (__tree_deleter<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>,std::__map_do_transform<unsigned_int,dice::ref2::geom::AnimatedMeshBlock,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>>>
           *this,uint *param_1)

{
  undefined8 uVar1;
  int iVar2;
  undefined1 local_110;
  undefined1 local_10f [3];
  int local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  int *local_fc;
  int *local_f4;
  int *local_e8;
  float local_dc;
  float local_d8;
  float local_d4;
  int *local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  int *local_94;
  uint local_90;
  AnimatedMeshBlock aAStack_8c [12];
  int *local_80;
  int *local_78;
  int *local_6c;
  int *local_4c;
  __vec_deleter<unsigned_short,std::allocator<unsigned_short>> a_Stack_48 [12];
  __vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> a_Stack_3c [12];
  __vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> a_Stack_30 [12];
  __vec_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> a_Stack_24 [12];
  int *local_18;
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKjN4dice4ref24geom17AnimatedMeshBlockEENSt18__map_do_transformIjS5_St4lessIjESaIS6_ELu7__bool80EE13value_compareESaIS6_EE9find_leafIjEEPNSO_4nodeERKT_RSS_Ru7__bool8SX_
                    (this,param_1,&local_10c,&local_110,local_10f);
  if ((local_10c == 0) || (iVar2 = local_10c, *(uint *)(local_10c + 0xc) < *param_1)) {
    local_90 = *param_1;
    local_108 = 0;
    local_104 = 0;
    local_100 = 0;
    local_fc = (int *)0x0;
    local_f4 = (int *)0x0;
    local_e8 = (int *)0x0;
    local_dc = 0.0;
    local_d8 = 0.0;
    local_d4 = 0.0;
    local_c8 = (int *)0x0;
    local_c4 = 0;
    local_c0 = 0;
    local_bc = 0;
    local_b8 = 0;
    local_b4 = 0;
    local_b0 = 0;
    local_ac = 0;
    local_a8 = 0;
    local_a4 = 0;
    local_a0 = 0;
    local_9c = 0;
    local_98 = 0;
    local_94 = (int *)0x0;
    dice::ref2::geom::AnimatedMeshBlock::AnimatedMeshBlock
              (aAStack_8c,(AnimatedMeshBlock *)&local_108);
    iVar2 = __ZNSt14__tree_deleterISt4pairIKjN4dice4ref24geom17AnimatedMeshBlockEENSt18__map_do_transformIjS5_St4lessIjESaIS6_ELu7__bool80EE13value_compareESaIS6_EE14insert_node_atEPNSO_4nodeEu7__bool8u7__bool8RKS6_
                      (this,uVar1,local_110,local_10f[0],&local_90);
    if (local_18 != (int *)0x0) {
      (**(code **)(*local_18 + 4))();
    }
    __vec_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::~__vec_deleter(a_Stack_24);
    __vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~__vec_deleter(a_Stack_30);
    __vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~__vec_deleter(a_Stack_3c);
    __vec_deleter<unsigned_short,std::allocator<unsigned_short>>::~__vec_deleter(a_Stack_48);
    if (local_4c != (int *)0x0) {
      (**(code **)(*local_4c + 4))();
    }
    if (local_6c != (int *)0x0) {
      (**(code **)(*local_6c + 4))();
    }
    if (local_78 != (int *)0x0) {
      (**(code **)(*local_78 + 4))();
    }
    if (local_80 != (int *)0x0) {
      (**(code **)(*local_80 + 4))();
    }
    string::~string((string *)aAStack_8c);
    if (local_94 != (int *)0x0) {
      (**(code **)(*local_94 + 4))();
    }
    __vec_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::~__vec_deleter
              ((__vec_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *)&local_a0);
    __vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~__vec_deleter
              ((__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)&local_ac);
    __vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~__vec_deleter
              ((__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)&local_b8);
    __vec_deleter<unsigned_short,std::allocator<unsigned_short>>::~__vec_deleter
              ((__vec_deleter<unsigned_short,std::allocator<unsigned_short>> *)&local_c4);
    if (local_c8 != (int *)0x0) {
      (**(code **)(*local_c8 + 4))();
    }
    if (local_e8 != (int *)0x0) {
      (**(code **)(*local_e8 + 4))();
    }
    if (local_f4 != (int *)0x0) {
      (**(code **)(*local_f4 + 4))();
    }
    if (local_fc != (int *)0x0) {
      (**(code **)(*local_fc + 4))();
    }
    string::~string((string *)&local_108);
  }
  return (pair *)(iVar2 + 0xc);
}


