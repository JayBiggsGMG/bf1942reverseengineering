// Original: calculateNeutralLift
// Cleaned: calculateNeutralLift
// Address: 0x08257700


/* dice::ref2::world::Wing::calculateNeutralLift(dice::ref2::Vec3 const&, float, float) */

void __thiscall
dice::ref2::world::Wing::calculateNeutralLift(Wing *this,Vec3 *param_1,float param_2,float param_3)

{
  float *pfVar1;
  BaseMatrix4 *pBVar2;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_9c;
  float local_98;
  float local_94;
  undefined4 local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined4 local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  local_5c = 1.0;
  local_58 = 0.0;
  local_54 = 0.0;
  local_50 = 0;
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_4c,0.0,1.0,0.0,0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_3c,0.0,0.0,1.0,0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_2c,0.0,0.0,0.0,1.0);
  rotateXDeg<float>((BaseMatrix4 *)&local_5c,param_2);
  pfVar1 = (float *)Bundle::getBundleTransformation((Bundle *)this);
  local_9c = local_54 * pfVar1[8] + local_5c * *pfVar1 + local_58 * pfVar1[4];
  local_8c = local_44 * pfVar1[8] + local_48 * pfVar1[4] + local_4c * *pfVar1;
  local_7c = local_34 * pfVar1[8] + local_38 * pfVar1[4] + local_3c * *pfVar1;
  local_6c = local_24 * pfVar1[8] + local_2c * *pfVar1 + local_28 * pfVar1[4] + pfVar1[0xc];
  local_98 = local_54 * pfVar1[9] + local_5c * pfVar1[1] + local_58 * pfVar1[5];
  local_88 = local_44 * pfVar1[9] + local_4c * pfVar1[1] + local_48 * pfVar1[5];
  local_78 = local_34 * pfVar1[9] + local_3c * pfVar1[1] + local_38 * pfVar1[5];
  local_68 = local_24 * pfVar1[9] + local_28 * pfVar1[5] + local_2c * pfVar1[1] + pfVar1[0xd];
  local_94 = local_54 * pfVar1[10] + local_58 * pfVar1[6] + local_5c * pfVar1[2];
  local_84 = local_44 * pfVar1[10] + local_4c * pfVar1[2] + local_48 * pfVar1[6];
  local_74 = local_34 * pfVar1[10] + local_38 * pfVar1[6] + local_3c * pfVar1[2];
  local_64 = local_2c * pfVar1[2] + local_28 * pfVar1[6] + local_24 * pfVar1[10] + pfVar1[0xe];
  local_90 = 0;
  local_80 = 0;
  local_70 = 0;
  local_60 = 0x3f800000;
  pBVar2 = (BaseMatrix4 *)(**(code **)(**(int **)(this + 0x50) + 0x40))(*(int **)(this + 0x50));
  BaseMatrix4<float>::mult((BaseMatrix4<float> *)&local_5c,(BaseMatrix4 *)&local_9c,pBVar2);
  local_ac = local_4c;
  local_a8 = local_48;
  local_a4 = local_44;
  local_bc = local_3c;
  local_b8 = local_38;
  local_b4 = local_34;
  calculateLift(param_1,(Vec3 *)&local_bc,(Vec3 *)&local_ac,param_3);
  return;
}

