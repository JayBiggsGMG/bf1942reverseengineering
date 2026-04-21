// Original: addAnimation
// Cleaned: addAnimation
// Address: 0x083306A0


/* dice::anim::AnimationState::addAnimation(std::string const&, float, bool) */

undefined4 __thiscall
dice::anim::AnimationState::addAnimation
          (AnimationState *this,string *param_1,float param_2,bool param_3)

{
  int *piVar1;
  char *pcVar2;
  string *psVar3;
  int iVar4;
  ostream *poVar5;
  undefined4 extraout_ECX;
  undefined4 uVar6;
  undefined1 *puVar7;
  allocator *paVar8;
  int local_16c [4];
  int local_15c;
  float local_158;
  int local_154;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [32];
  Debug local_10c [16];
  ostream local_fc [236];
  
  uVar6 = 1;
  if ((*(int *)(this + 0xf8) - *(int *)(this + 0xf4) >> 2) * -0x55555555 != 2) {
    local_15c = AnimationManager::getAnimation(*(AnimationManager **)(this + 0x28),param_1);
    uVar6 = 0;
    if (local_15c != 0) {
      if ((((this[6] != (AnimationState)0x0) || (this[7] != (AnimationState)0x0)) ||
          (this[8] != (AnimationState)0x0)) && (*(int *)(local_15c + 4) != 0)) {
        BoneAnimation::removeAxisMovement
                  (*(BoneAnimation **)(local_15c + 4),(bool)this[6],(bool)this[7],(bool)this[8]);
      }
      local_158 = param_2;
      local_154 = CONCAT31(local_154._1_3_,param_3);
      piVar1 = *(int **)(this + 0xf8);
      if (piVar1 == *(int **)(this + 0xfc)) {
        std::
        vector<dice::anim::AnimationState::AnimationInfo,std::allocator<dice::anim::AnimationState::AnimationInfo>>
        ::_M_insert_aux((vector<dice::anim::AnimationState::AnimationInfo,std::allocator<dice::anim::AnimationState::AnimationInfo>>
                         *)(this + 0xf4),*(undefined4 *)(this + 0xf8),&local_15c,param_2);
      }
      else {
        iVar4 = 0;
        if (piVar1 != (int *)0x0) {
          *piVar1 = local_15c;
          piVar1[1] = (int)param_2;
          piVar1[2] = local_154;
          iVar4 = *(int *)(this + 0xf8);
        }
        *(int *)(this + 0xf8) = iVar4 + 0xc;
      }
      iVar4 = *(int *)(this + 0xf4);
      if ((*(int *)(this + 0xf8) - iVar4 >> 2) * -0x55555555 == 1) {
        strlen("1p");
        iVar4 = std::string::find((char *)param_1,0x8696531,0);
        if (iVar4 + 1 != 0) {
          piVar1 = *(int **)(this + 0xf8);
          if (piVar1 == *(int **)(this + 0xfc)) {
            std::
            vector<dice::anim::AnimationState::AnimationInfo,std::allocator<dice::anim::AnimationState::AnimationInfo>>
            ::_M_insert_aux((vector<dice::anim::AnimationState::AnimationInfo,std::allocator<dice::anim::AnimationState::AnimationInfo>>
                             *)(this + 0xf4),*(undefined4 *)(this + 0xf8),&local_15c,iVar4 + 1);
          }
          else {
            if (piVar1 != (int *)0x0) {
              *piVar1 = local_15c;
              piVar1[1] = (int)local_158;
              piVar1[2] = local_154;
            }
            *(int *)(this + 0xf8) = *(int *)(this + 0xf8) + 0xc;
          }
          **(undefined4 **)(this + 0xf4) = 0;
        }
        iVar4 = *(int *)(this + 0xf4);
      }
      if ((*(int *)(this + 0xf8) - iVar4 >> 2) * -0x55555555 == 2) {
        pcVar2 = *(char **)(*(int *)(this + 0xf4) + 0xc);
        strlen("/3P");
        iVar4 = std::string::find(pcVar2,0x8696525,0);
        if (iVar4 != -1) {
          psVar3 = *(string **)(*(int *)(this + 0xf4) + 0xc);
          uVar6 = extraout_ECX;
          std::string::string((string *)local_16c,"",local_14c);
          paVar8 = local_12c;
          puVar7 = &DAT_08663f96;
          std::string::string((string *)local_13c,"",paVar8);
          ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_16c,puVar7,paVar8,
                             uVar6);
          poVar5 = std::operator<<(local_fc,"3P animation used on 1P animation group error. path:");
          poVar5 = std::operator<<(poVar5,psVar3);
          poVar5 = std::operator<<(poVar5," state:");
          std::operator<<(poVar5,(string *)(this + 0xf0));
          ref2::Debug::~Debug(local_10c);
          LOCK();
          piVar1 = (int *)(local_13c[0] + -4);
          iVar4 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar4 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
          }
          LOCK();
          piVar1 = (int *)(local_16c[0] + -4);
          iVar4 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar4 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
          }
        }
      }
      uVar6 = 1;
    }
  }
  return uVar6;
}

