// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x0826F730


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  allocator *paVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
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
                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_3c,0.0,1.0,0.0,0.0)
        ;
        dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_4c,0.0,0.0,1.0,0.0)
        ;
        dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_5c,0.0,0.0,0.0,1.0)
        ;
        dice::ref2::BaseMatrix4<float>::set
                  ((BaseMatrix4<float> *)&dice::ref2::BaseMatrix4<float>::getIdentity()::identity,
                   (BaseVector4 *)&local_2c,(BaseVector4 *)&local_3c,(BaseVector4 *)&local_4c,
                   (BaseVector4 *)&local_5c);
        dice::ref2::BaseMatrix4<float>::getIdentity()::identity = '\x01';
      }
      puVar4 = &dice::ref2::BaseMatrix4<float>::getIdentity()::identity;
      puVar5 = &dice::ref2::world::idMat;
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
    }
    if (param_1 == 1) {
      std::string::string((string *)&dice::ref2::geom::(anonymous)::defaultPath,"StandardMesh/",
                          (allocator *)&local_5c);
      local_58 = 0;
      local_54 = 0;
      local_50 = 0;
      local_4c = 0;
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      local_24 = 0;
      local_5c = 0x3f800000;
      local_48 = 0x3f800000;
      local_34 = 0x3f800000;
      local_20 = 0x3f800000;
      dice::ref2::BaseMatrix4<float>::set
                ((BaseMatrix4<float> *)dice::ref2::world::identityMat,(BaseVector4 *)&local_5c,
                 (BaseVector4 *)&local_4c,(BaseVector4 *)&local_3c,(BaseVector4 *)&local_2c);
      local_5c = 0xbf800000;
      local_34 = 0xbf800000;
      local_58 = 0;
      local_54 = 0;
      local_50 = 0;
      local_4c = 0;
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      local_24 = 0;
      local_48 = 0x3f800000;
      local_20 = 0x3f800000;
      dice::ref2::BaseMatrix4<float>::set
                ((BaseMatrix4<float> *)dice::ref2::world::rotateToRef2Axis,(BaseVector4 *)&local_5c,
                 (BaseVector4 *)&local_4c,(BaseVector4 *)&local_3c,(BaseVector4 *)&local_2c);
    }
    if (param_1 == 0) {
      paVar1 = (allocator *)(dice::ref2::geom::(anonymous)::defaultPath + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::geom::(anonymous)::defaultPath + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
    }
    if (param_1 == 0) {
      std::ios_base::Init::~Init((Init *)&std::__ioinit);
    }
  }
  return;
}

