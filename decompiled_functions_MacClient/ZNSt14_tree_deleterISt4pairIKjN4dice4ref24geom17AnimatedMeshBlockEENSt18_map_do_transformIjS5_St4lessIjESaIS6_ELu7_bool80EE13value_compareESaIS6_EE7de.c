/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKjN4dice4ref24geom17AnimatedMeshBlockEENSt18__map_do_transformIjS5_St4lessIjESaIS6_ELu7__bool80EE13value_compareESaIS6_EE7destroyEPNSO_4nodeE
 * Entry: 00866974
 * Naming: semantic
 */


void __ZNSt14__tree_deleterISt4pairIKjN4dice4ref24geom17AnimatedMeshBlockEENSt18__map_do_transformIjS5_St4lessIjESaIS6_ELu7__bool80EE13value_compareESaIS6_EE7destroyEPNSO_4nodeE
               (undefined8 param_1,int *param_2)

{
  if (*param_2 != 0) {
    __ZNSt14__tree_deleterISt4pairIKjN4dice4ref24geom17AnimatedMeshBlockEENSt18__map_do_transformIjS5_St4lessIjESaIS6_ELu7__bool80EE13value_compareESaIS6_EE7destroyEPNSO_4nodeE
              ();
  }
  if (param_2[1] != 0) {
    __ZNSt14__tree_deleterISt4pairIKjN4dice4ref24geom17AnimatedMeshBlockEENSt18__map_do_transformIjS5_St4lessIjESaIS6_ELu7__bool80EE13value_compareESaIS6_EE7destroyEPNSO_4nodeE
              (param_1);
  }
  if ((int *)param_2[0x21] != (int *)0x0) {
    (**(code **)(*(int *)param_2[0x21] + 4))();
  }
  std::__vec_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::~__vec_deleter
            ((__vec_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *)(param_2 + 0x1e));
  std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~__vec_deleter
            ((__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)(param_2 + 0x1b));
  std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~__vec_deleter
            ((__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)(param_2 + 0x18));
  std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::~__vec_deleter
            ((__vec_deleter<unsigned_short,std::allocator<unsigned_short>> *)(param_2 + 0x15));
  if ((int *)param_2[0x14] != (int *)0x0) {
    (**(code **)(*(int *)param_2[0x14] + 4))();
  }
  if ((int *)param_2[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_2[0xc] + 4))();
  }
  if ((int *)param_2[9] != (int *)0x0) {
    (**(code **)(*(int *)param_2[9] + 4))();
  }
  if ((int *)param_2[7] != (int *)0x0) {
    (**(code **)(*(int *)param_2[7] + 4))();
  }
  std::string::~string((string *)(param_2 + 4));
  operator_delete(param_2);
  return;
}


