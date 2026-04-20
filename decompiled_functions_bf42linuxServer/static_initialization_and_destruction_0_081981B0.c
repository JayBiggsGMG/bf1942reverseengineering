// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x081981B0


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  void *local_4c [4];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_3c [16];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  if (param_2 == 0xffff) {
    if (param_1 == 1) {
      std::ios_base::Init::Init((Init *)&std::__ioinit);
      if (dice::ref2::BaseMatrix4<float>::getIdentity()::identity == '\0') {
        local_28 = 0;
        local_24 = 0;
        local_20 = 0;
        local_2c = 0x3f800000;
        dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                  (local_3c,0.0,1.0,0.0,0.0);
        dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)local_4c,0.0,0.0,1.0,0.0);
        dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_5c,0.0,0.0,0.0,1.0)
        ;
        dice::ref2::BaseMatrix4<float>::set
                  ((BaseMatrix4<float> *)&dice::ref2::BaseMatrix4<float>::getIdentity()::identity,
                   (BaseVector4 *)&local_2c,(BaseVector4 *)local_3c,(BaseVector4 *)local_4c,
                   (BaseVector4 *)&local_5c);
        dice::ref2::BaseMatrix4<float>::getIdentity()::identity = '\x01';
      }
      puVar2 = &dice::ref2::BaseMatrix4<float>::getIdentity()::identity;
      puVar3 = &dice::ref2::world::idMat;
      for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    if (param_1 == 1) {
      if (dice::ref2::BaseMatrix4<float>::getIdentity()::identity == '\0') {
        local_58 = 0;
        local_54 = 0;
        local_50 = 0;
        local_5c = 0x3f800000;
        dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)local_4c,0.0,1.0,0.0,0.0);
        dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                  (local_3c,0.0,0.0,1.0,0.0);
        dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_2c,0.0,0.0,0.0,1.0)
        ;
        dice::ref2::BaseMatrix4<float>::set
                  ((BaseMatrix4<float> *)&dice::ref2::BaseMatrix4<float>::getIdentity()::identity,
                   (BaseVector4 *)&local_5c,(BaseVector4 *)local_4c,(BaseVector4 *)local_3c,
                   (BaseVector4 *)&local_2c);
        dice::ref2::BaseMatrix4<float>::getIdentity()::identity = '\x01';
      }
      puVar2 = &dice::ref2::BaseMatrix4<float>::getIdentity()::identity;
      puVar3 = &dice::ref2::world::identityTrans;
      for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    if (param_1 == 1) {
      dice::ref2::world::(anonymous_namespace)::objectList =
           (void *)std::
                   __simple_alloc<std::_List_node<dice::ref2::ConsoleObject*>,std::__default_alloc_template<true,0>>
                   ::allocate(1);
      *(void **)dice::ref2::world::(anonymous_namespace)::objectList =
           dice::ref2::world::(anonymous_namespace)::objectList;
      *(void **)((int)dice::ref2::world::(anonymous_namespace)::objectList + 4) =
           dice::ref2::world::(anonymous_namespace)::objectList;
      dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
                ((SetConsoleClassDefaults *)
                 &dice::ref2::world::(anonymous_namespace)::ObjectfullAccessSetConsoleClassDefaults,
                 "Object",2);
      dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
                ((SetConsoleClassDefaults *)
                 &dice::ref2::world::(anonymous_namespace)::TerrainfullAccessSetConsoleClassDefaults
                 ,"Terrain",2);
      dice::ref2::world::(anonymous_namespace)::consoleObject65._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject65._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objectList;
      dice::ref2::world::(anonymous_namespace)::consoleObject65._12_4_ =
           s_refreshTerrainSampling_086788cf;
      dice::ref2::world::(anonymous_namespace)::consoleObject65._0_4_ =
           &PTR__ConsoleClass65_086cdde8;
      dice::ref2::world::(anonymous_namespace)::consoleObject65[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject65._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject65._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject65._24_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject65._76_4_ = &DAT_086a87ea;
      dice::ref2::world::(anonymous_namespace)::consoleObject65[0xa0] = 0;
      local_60 = dice::ref2::world::(anonymous_namespace)::consoleObject65;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (&local_5c,&dice::ref2::world::(anonymous_namespace)::objectList,local_4c,&local_60)
      ;
    }
    if (param_1 == 0) {
      dice::ref2::world::(anonymous_namespace)::consoleObject65._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      std::_List_base<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::clear
                ((_List_base<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>
                  *)&dice::ref2::world::(anonymous_namespace)::objectList);
      std::__default_alloc_template<true,0>::deallocate
                (dice::ref2::world::(anonymous_namespace)::objectList,0xc);
      std::ios_base::Init::~Init((Init *)&std::__ioinit);
    }
  }
  return;
}

