/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>,std::__map_do_transform<unsigned_int,dice::ref2::geom::StandardMeshBlock,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>>>::find_or_insert<unsigned_int,dice::ref2::geom::StandardMeshBlock>
 * Entry: 0086d46c
 * Naming: semantic
 */


/* std::pair<unsigned int const, dice::ref2::geom::StandardMeshBlock>&
   std::__tree_deleter<std::pair<unsigned int const, dice::ref2::geom::StandardMeshBlock>,
   std::__map_do_transform<unsigned int, dice::ref2::geom::StandardMeshBlock, std::less<unsigned
   int>, std::allocator<std::pair<unsigned int const, dice::ref2::geom::StandardMeshBlock> >,
   (__bool8)0>::value_compare, std::allocator<std::pair<unsigned int const,
   dice::ref2::geom::StandardMeshBlock> > >::find_or_insert<unsigned int,
   dice::ref2::geom::StandardMeshBlock>(unsigned int const&) */

pair * __thiscall
std::
__tree_deleter<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>,std::__map_do_transform<unsigned_int,dice::ref2::geom::StandardMeshBlock,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>>>
::find_or_insert<unsigned_int,dice::ref2::geom::StandardMeshBlock>
          (__tree_deleter<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>,std::__map_do_transform<unsigned_int,dice::ref2::geom::StandardMeshBlock,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>>>
           *this,uint *param_1)

{
  undefined8 uVar1;
  int iVar2;
  undefined1 local_a0;
  undefined1 local_9f [3];
  int local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  int *local_8c;
  undefined4 local_88;
  int *local_84;
  undefined4 local_80;
  undefined4 local_7c;
  int *local_78;
  undefined4 local_74;
  undefined4 local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  undefined4 local_5c;
  uint local_58;
  string asStack_54 [12];
  int *local_48;
  undefined4 local_44;
  int *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKjN4dice4ref24geom17StandardMeshBlockEENSt18__map_do_transformIjS5_St4lessIjESaIS6_ELu7__bool80EE13value_compareESaIS6_EE9find_leafIjEEPNSO_4nodeERKT_RSS_Ru7__bool8SX_
                    (this,param_1,&local_9c,&local_a0,local_9f);
  if ((local_9c == 0) || (iVar2 = local_9c, *(uint *)(local_9c + 0xc) < *param_1)) {
    local_58 = *param_1;
    local_98 = 0;
    local_94 = 0;
    local_90 = 0;
    local_8c = (int *)0x0;
    local_84 = (int *)0x0;
    local_78 = (int *)0x0;
    local_6c = 0.0;
    local_68 = 0.0;
    local_64 = 0.0;
    string::string(asStack_54,(string *)&local_98);
    local_48 = local_8c;
    if (local_8c != (int *)0x0) {
      (**(code **)*local_8c)();
    }
    local_40 = local_84;
    local_44 = local_88;
    if (local_84 != (int *)0x0) {
      (**(code **)*local_84)();
    }
    local_3c = local_80;
    local_38 = local_7c;
    local_34 = local_78;
    if (local_78 != (int *)0x0) {
      (**(code **)*local_78)();
    }
    local_30 = local_74;
    local_2c = local_70;
    local_28 = local_6c;
    local_24 = local_68;
    local_20 = local_64;
    local_1c = local_60;
    local_18 = local_5c;
    iVar2 = __ZNSt14__tree_deleterISt4pairIKjN4dice4ref24geom17StandardMeshBlockEENSt18__map_do_transformIjS5_St4lessIjESaIS6_ELu7__bool80EE13value_compareESaIS6_EE14insert_node_atEPNSO_4nodeEu7__bool8u7__bool8RKS6_
                      (this,uVar1,local_a0,local_9f[0],&local_58);
    if (local_34 != (int *)0x0) {
      (**(code **)(*local_34 + 4))();
    }
    if (local_40 != (int *)0x0) {
      (**(code **)(*local_40 + 4))();
    }
    if (local_48 != (int *)0x0) {
      (**(code **)(*local_48 + 4))();
    }
    string::~string(asStack_54);
    if (local_78 != (int *)0x0) {
      (**(code **)(*local_78 + 4))();
    }
    if (local_84 != (int *)0x0) {
      (**(code **)(*local_84 + 4))();
    }
    if (local_8c != (int *)0x0) {
      (**(code **)(*local_8c + 4))();
    }
    string::~string((string *)&local_98);
  }
  return (pair *)(iVar2 + 0xc);
}


