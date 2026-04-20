// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x085F6060


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_5c [16];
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
        local_28 = 0;
        local_24 = 0;
        local_20 = 0;
        local_2c = 0x3f800000;
        dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                  (local_3c,0.0,1.0,0.0,0.0);
        dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                  (local_4c,0.0,0.0,1.0,0.0);
        dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                  (local_5c,0.0,0.0,0.0,1.0);
        dice::ref2::BaseMatrix4<float>::set
                  ((BaseMatrix4<float> *)&dice::ref2::BaseMatrix4<float>::getIdentity()::identity,
                   (BaseVector4 *)&local_2c,(BaseVector4 *)local_3c,(BaseVector4 *)local_4c,
                   (BaseVector4 *)local_5c);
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
      dice::bf::ai::WeaponFireArmKnown::s_pool._0_4_ = 0x88;
      dice::bf::ai::WeaponFireArmKnown::s_pool._4_4_ = 0x14;
      dice::bf::ai::WeaponFireArmKnown::s_pool._8_4_ = 0xffffffff;
      dice::bf::ai::WeaponFireArmKnown::s_pool._12_4_ = 0;
      dice::bf::ai::WeaponFireArmKnown::s_pool._16_4_ = 0;
      dice::bf::ai::WeaponFireArmKnown::s_pool._20_4_ = 0;
      dice::bf::ai::WeaponFireArmKnown::s_pool._24_4_ = 0;
    }
    puVar2 = (undefined4 *)dice::bf::ai::WeaponFireArmKnown::s_pool._16_4_;
    if (param_1 == 0) {
      while (puVar2 != (undefined4 *)0x0) {
        dice::bf::ai::WeaponFireArmKnown::s_pool._16_4_ = *puVar2;
        operator_delete(puVar2);
        puVar2 = (undefined4 *)dice::bf::ai::WeaponFireArmKnown::s_pool._16_4_;
      }
      dice::bf::ai::WeaponFireArmKnown::s_pool._20_4_ = 0;
      dice::bf::ai::WeaponFireArmKnown::s_pool._24_4_ = 0;
      dice::bf::ai::WeaponFireArmKnown::s_pool._12_4_ = 0;
      dice::bf::ai::WeaponFireArmKnown::s_pool._16_4_ = 0;
    }
    if (param_1 == 0) {
      std::ios_base::Init::~Init((Init *)&std::__ioinit);
    }
  }
  return;
}

