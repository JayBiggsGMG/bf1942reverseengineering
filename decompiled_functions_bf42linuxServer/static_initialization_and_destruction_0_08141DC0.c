// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x08141DC0


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  BaseVector4 local_5c [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_4c [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_3c [16];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  if (param_2 == 0xffff) {
    if (param_1 == 1) {
      std::ios_base::Init::Init((Init *)&std::__ioinit);
      if (dice::ref2::BaseMatrix4<float>::getIdentity()::identity == '\0') {
        local_2c = 0x3f800000;
        local_28 = 0;
        local_24 = 0;
        local_20 = 0;
        dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                  (local_3c,0.0,1.0,0.0,0.0);
        dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                  (local_4c,0.0,0.0,1.0,0.0);
        dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)local_5c,0.0,0.0,0.0,1.0);
        dice::ref2::BaseMatrix4<float>::set
                  ((BaseMatrix4<float> *)&dice::ref2::BaseMatrix4<float>::getIdentity()::identity,
                   (BaseVector4 *)&local_2c,(BaseVector4 *)local_3c,(BaseVector4 *)local_4c,local_5c
                  );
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
      (anonymous_namespace)::g_pbMessages =
           (void *)std::
                   __simple_alloc<std::_List_node<std::string>,std::__default_alloc_template<true,0>>
                   ::allocate(1);
      *(void **)(anonymous_namespace)::g_pbMessages = (anonymous_namespace)::g_pbMessages;
      *(void **)((int)(anonymous_namespace)::g_pbMessages + 4) = (anonymous_namespace)::g_pbMessages
      ;
      dice::bf::g_connectionTypes._48_4_ = (undefined4)ROUND(g_simulationFps);
      dice::bf::g_connectionTypes._0_4_ = 10;
      dice::bf::g_connectionTypes._4_4_ = 4;
      dice::bf::g_connectionTypes._8_4_ = 0xa0;
      dice::bf::g_connectionTypes._12_4_ = 0x104;
      dice::bf::g_connectionTypes._16_4_ = 200;
      dice::bf::g_connectionTypes._20_4_ = 200;
      dice::bf::g_connectionTypes._24_4_ = 10;
      dice::bf::g_connectionTypes._28_4_ = 4;
      dice::bf::g_connectionTypes._32_4_ = 0xa0;
      dice::bf::g_connectionTypes._36_4_ = 0x104;
      dice::bf::g_connectionTypes._40_4_ = 200;
      dice::bf::g_connectionTypes._44_4_ = 200;
      dice::bf::g_connectionTypes._52_4_ = 10;
      dice::bf::g_connectionTypes._56_4_ = 0xa0;
      dice::bf::g_connectionTypes._60_4_ = 0x15e;
      dice::bf::g_connectionTypes._64_4_ = 200;
      dice::bf::g_connectionTypes._68_4_ = 200;
      dice::bf::g_connectionTypes._76_4_ = 0x14;
      dice::bf::g_connectionTypes._80_4_ = 0x140;
      dice::bf::g_connectionTypes._84_4_ = 400;
      dice::bf::g_connectionTypes._88_4_ = 200;
      dice::bf::g_connectionTypes._92_4_ = 200;
      dice::bf::g_connectionTypes._100_4_ = 0x14;
      dice::bf::g_connectionTypes._104_4_ = 0x140;
      dice::bf::g_connectionTypes._108_4_ = 0x200;
      dice::bf::g_connectionTypes._112_4_ = 200;
      dice::bf::g_connectionTypes._116_4_ = 200;
      dice::bf::g_connectionTypes._124_4_ = 0x14;
      dice::bf::g_connectionTypes._128_4_ = 0x140;
      dice::bf::g_connectionTypes._132_4_ = 0x280;
      dice::bf::g_connectionTypes._136_4_ = 200;
      dice::bf::g_connectionTypes._140_4_ = 200;
      dice::bf::g_connectionTypes._72_4_ = dice::bf::g_connectionTypes._48_4_;
      dice::bf::g_connectionTypes._96_4_ = dice::bf::g_connectionTypes._48_4_;
      dice::bf::g_connectionTypes._120_4_ = dice::bf::g_connectionTypes._48_4_;
    }
    if (param_1 == 0) {
      std::_List_base<std::string,std::allocator<std::string>>::clear
                ((_List_base<std::string,std::allocator<std::string>> *)
                 &(anonymous_namespace)::g_pbMessages);
      std::__default_alloc_template<true,0>::deallocate((anonymous_namespace)::g_pbMessages,0xc);
      std::ios_base::Init::~Init((Init *)&std::__ioinit);
    }
  }
  return;
}

