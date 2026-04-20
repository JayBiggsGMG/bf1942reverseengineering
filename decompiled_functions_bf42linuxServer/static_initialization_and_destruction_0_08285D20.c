// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x08285D20


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  float fVar4;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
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
      puVar2 = &dice::ref2::BaseMatrix4<float>::getIdentity()::identity;
      puVar3 = &dice::ref2::world::idMat;
      for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    if (param_1 == 1) {
      local_58 = 0;
      local_54 = 0;
      local_50 = 0;
      local_4c = 0;
      local_44 = 0.0;
      local_40 = 0;
      local_3c = 0;
      local_38 = 0.0;
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      local_24 = 0;
      local_5c = 0x3f800000;
      local_48 = 1.0;
      local_34 = 1.0;
      local_20 = 0x3f800000;
      dice::ref2::BaseMatrix4<float>::set
                ((BaseMatrix4<float> *)dice::ref2::world::identityMat,(BaseVector4 *)&local_5c,
                 (BaseVector4 *)&local_4c,(BaseVector4 *)&local_3c,(BaseVector4 *)&local_2c);
      local_5c = 0xbf800000;
      local_34 = -1.0;
      local_58 = 0;
      local_54 = 0;
      local_50 = 0;
      local_4c = 0;
      local_44 = 0.0;
      local_40 = 0;
      local_3c = 0;
      local_38 = 0.0;
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      local_24 = 0;
      local_48 = 1.0;
      local_20 = 0x3f800000;
      dice::ref2::BaseMatrix4<float>::set
                ((BaseMatrix4<float> *)dice::ref2::world::rotateToRef2Axis,(BaseVector4 *)&local_5c,
                 (BaseVector4 *)&local_4c,(BaseVector4 *)&local_3c,(BaseVector4 *)&local_2c);
      local_5c = 0x3f800000;
      local_58 = 0;
      local_54 = 0;
      local_50 = 0;
      fVar4 = cosf(-1.5707964);
      local_44 = sinf(-1.5707964);
      local_44 = -local_44;
      local_4c = 0;
      local_40 = 0;
      local_48 = fVar4;
      fVar4 = sinf(-1.5707964);
      local_34 = cosf(-1.5707964);
      local_3c = 0;
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      local_24 = 0;
      local_20 = 0x3f800000;
      local_38 = fVar4;
      dice::ref2::BaseMatrix4<float>::set
                ((BaseMatrix4<float> *)&dice::ref2::world::rotate90aroundX,(BaseVector4 *)&local_5c,
                 (BaseVector4 *)&local_4c,(BaseVector4 *)&local_3c,(BaseVector4 *)&local_2c);
    }
    if (param_1 == 0) {
      std::ios_base::Init::~Init((Init *)&std::__ioinit);
    }
  }
  return;
}

