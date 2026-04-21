// Original: getAnimation
// Cleaned: getAnimation
// Address: 0x08331800


/* dice::anim::AnimationManager::getAnimation(std::string const&) */

string * __thiscall
dice::anim::AnimationManager::getAnimation(AnimationManager *this,string *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  int iVar5;
  string *psVar6;
  BoneAnimation *pBVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  bool bVar11;
  bool bVar12;
  byte *local_44;
  string *local_40;
  bool local_39;
  uint local_38;
  uint local_34;
  undefined4 *local_30;
  
  if (*(int *)this == *(int *)(this + 4)) {
    loadCache(this);
  }
  local_30 = *(undefined4 **)this;
  if (local_30 != *(undefined4 **)(this + 4)) {
    local_44 = *(byte **)param_1;
    do {
      piVar1 = (int *)*local_30;
      local_38 = *(uint *)(*piVar1 + -0xc);
      local_34 = *(uint *)(local_44 + -0xc);
      puVar4 = std::min<unsigned_int>(&local_38,&local_34);
      uVar8 = *puVar4;
      local_44 = *(byte **)param_1;
      bVar11 = false;
      bVar12 = true;
      pbVar9 = (byte *)*piVar1;
      pbVar10 = local_44;
      do {
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        bVar11 = *pbVar9 < *pbVar10;
        bVar12 = *pbVar9 == *pbVar10;
        pbVar9 = pbVar9 + 1;
        pbVar10 = pbVar10 + 1;
      } while (bVar12);
      iVar5 = (int)(char)((!bVar11 && !bVar12) - bVar11);
      if (iVar5 == 0) {
        iVar5 = local_38 - local_34;
      }
      if (iVar5 == 0) {
        return (string *)*local_30;
      }
      local_30 = local_30 + 1;
    } while (local_30 != *(undefined4 **)(this + 4));
  }
  if (cacheLoaded == '\0') {
    psVar6 = operator_new(8);
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    *(undefined1 **)psVar6 = &DAT_0871273c;
    local_40 = psVar6;
    pBVar7 = operator_new(0x2c);
    BoneAnimation::BoneAnimation(pBVar7,param_1,&local_39,(IStream *)0x0);
    *(BoneAnimation **)(psVar6 + 4) = pBVar7;
    if (local_39 != false) {
      std::string::assign(local_40);
      puVar3 = *(undefined4 **)(this + 4);
      if (puVar3 != *(undefined4 **)(this + 8)) {
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = local_40;
        }
        *(int *)(this + 4) = *(int *)(this + 4) + 4;
        return local_40;
      }
      std::
      vector<dice::anim::AnimationManager::LoadedAnimationInfo*,std::allocator<dice::anim::AnimationManager::LoadedAnimationInfo*>>
      ::_M_insert_aux((vector<dice::anim::AnimationManager::LoadedAnimationInfo*,std::allocator<dice::anim::AnimationManager::LoadedAnimationInfo*>>
                       *)this,puVar3,&local_40,this);
      return local_40;
    }
    pBVar7 = *(BoneAnimation **)(local_40 + 4);
    if (pBVar7 != (BoneAnimation *)0x0) {
      BoneAnimation::~BoneAnimation(pBVar7);
      operator_delete(pBVar7);
    }
    psVar6 = local_40;
    if (local_40 != (string *)0x0) {
      iVar2 = *(int *)local_40;
      LOCK();
      piVar1 = (int *)(iVar2 + -4);
      iVar5 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
      }
      operator_delete(psVar6);
    }
  }
  return (string *)0x0;
}

