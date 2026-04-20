/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationState::addAnimation
 * Entry: 003a7680
 * Naming: semantic
 */


/* dice::anim::AnimationState::addAnimation(std::string const&, float, __bool8) */

undefined8
dice::anim::AnimationState::addAnimation
          (double param_1_00,int param_1,string *param_3,undefined8 param_4,undefined1 param_5)

{
  undefined8 uVar1;
  int iVar2;
  ostream *poVar3;
  uint local_100;
  uint local_fc;
  uint local_f8;
  float local_f4;
  undefined1 local_f0;
  string asStack_ec [12];
  string asStack_e0 [16];
  Debug aDStack_d0 [32];
  ostream aoStack_b0 [176];
  
  if (*(int *)(param_1 + 0x110) == 2) {
    uVar1 = 1;
  }
  else {
    local_f8 = AnimationManager::getAnimation(*(AnimationManager **)(param_1 + 0x28),param_3);
    if (local_f8 == 0) {
      uVar1 = 0;
    }
    else {
      if ((((*(char *)(param_1 + 6) != '\0') || (*(char *)(param_1 + 7) != '\0')) ||
          (*(char *)(param_1 + 8) != '\0')) &&
         (*(BoneAnimation **)(local_f8 + 0xc) != (BoneAnimation *)0x0)) {
        BoneAnimation::removeAxisMovement
                  (*(BoneAnimation **)(local_f8 + 0xc),*(char *)(param_1 + 6),
                   *(undefined1 *)(param_1 + 7),*(undefined1 *)(param_1 + 8));
      }
      local_f4 = (float)param_1_00;
      local_100 = (uint)local_100._1_3_;
      local_f0 = param_5;
      std::
      __vec_deleter<dice::anim::AnimationState::AnimationInfo,std::allocator<dice::anim::AnimationState::AnimationInfo>>
      ::push_back(param_1 + 0x10c,&local_f8,local_100);
      if ((*(int *)(param_1 + 0x110) == 1) &&
         (iVar2 = std::string::find(param_3,"1p",0), iVar2 != -1)) {
        local_fc = local_fc & 0xffffff;
        std::
        __vec_deleter<dice::anim::AnimationState::AnimationInfo,std::allocator<dice::anim::AnimationState::AnimationInfo>>
        ::push_back(param_1 + 0x10c,&local_f8,local_fc);
        **(undefined4 **)(param_1 + 0x10c) = 0;
      }
      if ((*(int *)(param_1 + 0x110) == 2) &&
         (iVar2 = std::string::find(*(string **)(*(int *)(param_1 + 0x10c) + 0xc),"/3P",0),
         iVar2 != -1)) {
        std::string::string(asStack_e0,"");
        std::string::string(asStack_ec,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d0,4,asStack_e0,0,asStack_ec);
        poVar3 = std::operator<<(aoStack_b0,"3P animation used on 1P animation group error. path:");
        poVar3 = std::operator<<(poVar3,*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0xc));
        poVar3 = std::operator<<(poVar3," state:");
        std::operator<<(poVar3,param_1 + 0x100);
        ref2::Debug::~Debug(aDStack_d0);
        std::string::~string(asStack_ec);
        std::string::~string(asStack_e0);
      }
      uVar1 = 1;
    }
  }
  return uVar1;
}


