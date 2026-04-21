/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationManager::getAnimation
 * Entry: 003a83c0
 * Naming: semantic
 */


/* dice::anim::AnimationManager::getAnimation(std::string const&) */

string * __thiscall
dice::anim::AnimationManager::getAnimation(AnimationManager *this,string *param_1)

{
  string *psVar1;
  char cVar3;
  BoneAnimation *pBVar2;
  undefined4 *puVar4;
  char local_20 [4];
  uint local_1c;
  string *local_18 [6];
  
  if (*(int *)(this + 4) == 0) {
    loadCache(this);
  }
  puVar4 = *(undefined4 **)this;
  while( true ) {
    if (puVar4 == (undefined4 *)(*(int *)this + *(int *)(this + 4) * 4)) {
      if (DAT_00a5e588 == '\0') {
        local_18[0] = operator_new(0x10);
        if (local_18[0] != (string *)0x0) {
          *(undefined4 *)local_18[0] = 0;
          *(undefined4 *)(local_18[0] + 4) = 0;
          *(undefined4 *)(local_18[0] + 8) = 0;
        }
        pBVar2 = operator_new(0x34);
        if (pBVar2 != (BoneAnimation *)0x0) {
          BoneAnimation::BoneAnimation(pBVar2,param_1,local_20,(IStream *)0x0);
        }
        *(BoneAnimation **)(local_18[0] + 0xc) = pBVar2;
        if (local_20[0] == '\0') {
          pBVar2 = *(BoneAnimation **)(local_18[0] + 0xc);
          if (pBVar2 != (BoneAnimation *)0x0) {
            BoneAnimation::~BoneAnimation(pBVar2);
            operator_delete(pBVar2);
          }
          psVar1 = local_18[0];
          if (local_18[0] != (string *)0x0) {
            std::string::~string(local_18[0]);
            operator_delete(psVar1);
          }
          local_18[0] = (string *)0x0;
        }
        else {
          std::string::assign(local_18[0],param_1);
          local_1c = local_1c & 0xffffff;
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                    (this,local_18,local_1c);
        }
      }
      else {
        local_18[0] = (string *)0x0;
      }
      return local_18[0];
    }
    cVar3 = std::operator==(*puVar4,param_1);
    if (cVar3 != '\0') break;
    puVar4 = puVar4 + 1;
  }
  return (string *)*puVar4;
}


