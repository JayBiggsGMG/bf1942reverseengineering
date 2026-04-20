/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref25world22AnimatedBundleTemplate13addSkeletonIKERKSsRKNS0_4Vec3ES8_
 * Entry: 000c8bc4
 * Naming: semantic
 */


void __ZN4dice4ref25world22AnimatedBundleTemplate13addSkeletonIKERKSsRKNS0_4Vec3ES8_
               (int *param_1,string *param_2,undefined4 *param_3,
               BaseVector3<float,dice::ref2::VectorTraits3<float>> *param_4)

{
  short *psVar1;
  BoneManager *this;
  float *pfVar2;
  short *psVar3;
  uint local_80;
  string local_7c;
  char local_7b [7];
  char *local_74;
  short local_70 [2];
  int local_6c;
  undefined4 local_68;
  float local_64;
  float local_60;
  float local_5c;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  std::string::string(&local_7c,param_2);
  if (((ulonglong)(byte)local_7c << 0x20) >> 0x27 == 0) {
    local_74 = local_7b;
  }
  for (; *local_74 != '\0'; local_74 = local_74 + 1) {
    if (*local_74 == '_') {
      *local_74 = ' ';
    }
  }
  local_64 = 0.0;
  local_60 = 0.0;
  local_5c = 0.0;
  this = (BoneManager *)dice::anim::BoneManager::getInstance();
  local_70[0] = dice::anim::BoneManager::getBoneNameIndex(this,&local_7c);
  local_64 = (float)*param_3;
  local_60 = (float)param_3[1];
  local_5c = (float)param_3[2];
  dice::ref2::BaseMatrix4<float>::setRotIdentity((BaseMatrix4<float> *)&local_58);
  pfVar2 = (float *)dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                              (param_4,0);
  dice::ref2::yaw<float>((double)*pfVar2,(BaseMatrix4<float> *)&local_58);
  pfVar2 = (float *)dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                              (param_4,1);
  dice::ref2::pitch<float>((double)*pfVar2,(BaseMatrix4<float> *)&local_58);
  pfVar2 = (float *)dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                              (param_4,2);
  dice::ref2::roll<float>((double)*pfVar2,(BaseMatrix4<float> *)&local_58);
  psVar3 = (short *)param_1[0x65];
  psVar1 = psVar3 + param_1[0x66] * 0x2c;
  while( true ) {
    if (psVar3 == psVar1) {
      local_6c = (**(code **)(*param_1 + 0xa4))(param_1);
      local_6c = local_6c + -1;
      local_68 = 0xffffffff;
      local_80 = (uint)local_80._1_3_;
      std::
      __vec_deleter<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo,std::allocator<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo>>
      ::push_back(param_1 + 0x65,local_70,local_80);
      std::string::~string(&local_7c);
      return;
    }
    if (local_70[0] == *psVar3) break;
    psVar3 = psVar3 + 0x2c;
  }
  *(float *)(psVar3 + 6) = local_64;
  *(float *)(psVar3 + 8) = local_60;
  *(float *)(psVar3 + 10) = local_5c;
  *(undefined8 *)(psVar3 + 0xc) = local_58;
  *(undefined8 *)(psVar3 + 0x10) = local_50;
  *(undefined8 *)(psVar3 + 0x14) = local_48;
  *(undefined8 *)(psVar3 + 0x18) = local_40;
  *(undefined8 *)(psVar3 + 0x1c) = local_38;
  *(undefined8 *)(psVar3 + 0x20) = local_30;
  *(undefined8 *)(psVar3 + 0x24) = local_28;
  *(undefined8 *)(psVar3 + 0x28) = local_20;
  std::string::~string(&local_7c);
  return;
}


