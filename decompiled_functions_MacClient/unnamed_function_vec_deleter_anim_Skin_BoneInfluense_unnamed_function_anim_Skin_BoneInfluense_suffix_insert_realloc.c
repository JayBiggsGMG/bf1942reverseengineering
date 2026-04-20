/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>::suffix_insert_realloc
 * Entry: 00885490
 * Naming: semantic
 */


/* std::__vec_deleter<dice::anim::Skin::BoneInfluense,
   std::allocator<dice::anim::Skin::BoneInfluense>
   >::suffix_insert_realloc(dice::anim::Skin::BoneInfluense*, dice::anim::Skin::BoneInfluense*,
   unsigned long, unsigned long) */

longlong __thiscall
std::__vec_deleter<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
::suffix_insert_realloc
          (__vec_deleter<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
           *this,BoneInfluense *param_1,BoneInfluense *param_2,ulong param_3,ulong param_4)

{
  undefined4 uVar1;
  BoneInfluense *pBVar2;
  BoneInfluense *pBVar3;
  BoneInfluense *pBVar4;
  uint uVar5;
  uint uVar6;
  
  pBVar4 = *(BoneInfluense **)this;
  uVar6 = (int)param_2 - (int)pBVar4;
  if (pBVar4 != (BoneInfluense *)0x0) {
    pBVar3 = param_1;
    if (pBVar4 < param_2) {
      if ((8 < (int)(uVar6 + 0x11) / 0x12) && (pBVar4 <= param_2)) {
        uVar5 = (uint)(param_2 + (-1 - (int)pBVar4)) / 0x90;
        if (pBVar4 < param_2 + -0x90) {
          do {
            *(undefined2 *)pBVar3 = *(undefined2 *)pBVar4;
            *(undefined4 *)(pBVar3 + 2) = *(undefined4 *)(pBVar4 + 2);
            uVar1 = *(undefined4 *)(pBVar4 + 10);
            *(undefined4 *)(pBVar3 + 6) = *(undefined4 *)(pBVar4 + 6);
            *(undefined4 *)(pBVar3 + 10) = uVar1;
            *(undefined4 *)(pBVar3 + 0xe) = *(undefined4 *)(pBVar4 + 0xe);
            *(undefined2 *)(pBVar3 + 0x12) = *(undefined2 *)(pBVar4 + 0x12);
            *(undefined4 *)(pBVar3 + 0x14) = *(undefined4 *)(pBVar4 + 0x14);
            uVar1 = *(undefined4 *)(pBVar4 + 0x1c);
            *(undefined4 *)(pBVar3 + 0x18) = *(undefined4 *)(pBVar4 + 0x18);
            *(undefined4 *)(pBVar3 + 0x1c) = uVar1;
            *(undefined4 *)(pBVar3 + 0x20) = *(undefined4 *)(pBVar4 + 0x20);
            *(undefined2 *)(pBVar3 + 0x24) = *(undefined2 *)(pBVar4 + 0x24);
            *(undefined4 *)(pBVar3 + 0x26) = *(undefined4 *)(pBVar4 + 0x26);
            uVar1 = *(undefined4 *)(pBVar4 + 0x2e);
            *(undefined4 *)(pBVar3 + 0x2a) = *(undefined4 *)(pBVar4 + 0x2a);
            *(undefined4 *)(pBVar3 + 0x2e) = uVar1;
            *(undefined4 *)(pBVar3 + 0x32) = *(undefined4 *)(pBVar4 + 0x32);
            *(undefined2 *)(pBVar3 + 0x36) = *(undefined2 *)(pBVar4 + 0x36);
            *(undefined4 *)(pBVar3 + 0x38) = *(undefined4 *)(pBVar4 + 0x38);
            uVar1 = *(undefined4 *)(pBVar4 + 0x40);
            *(undefined4 *)(pBVar3 + 0x3c) = *(undefined4 *)(pBVar4 + 0x3c);
            *(undefined4 *)(pBVar3 + 0x40) = uVar1;
            *(undefined4 *)(pBVar3 + 0x44) = *(undefined4 *)(pBVar4 + 0x44);
            *(undefined2 *)(pBVar3 + 0x48) = *(undefined2 *)(pBVar4 + 0x48);
            *(undefined4 *)(pBVar3 + 0x4a) = *(undefined4 *)(pBVar4 + 0x4a);
            uVar1 = *(undefined4 *)(pBVar4 + 0x52);
            *(undefined4 *)(pBVar3 + 0x4e) = *(undefined4 *)(pBVar4 + 0x4e);
            *(undefined4 *)(pBVar3 + 0x52) = uVar1;
            *(undefined4 *)(pBVar3 + 0x56) = *(undefined4 *)(pBVar4 + 0x56);
            *(undefined2 *)(pBVar3 + 0x5a) = *(undefined2 *)(pBVar4 + 0x5a);
            *(undefined4 *)(pBVar3 + 0x5c) = *(undefined4 *)(pBVar4 + 0x5c);
            uVar1 = *(undefined4 *)(pBVar4 + 100);
            *(undefined4 *)(pBVar3 + 0x60) = *(undefined4 *)(pBVar4 + 0x60);
            *(undefined4 *)(pBVar3 + 100) = uVar1;
            *(undefined4 *)(pBVar3 + 0x68) = *(undefined4 *)(pBVar4 + 0x68);
            *(undefined2 *)(pBVar3 + 0x6c) = *(undefined2 *)(pBVar4 + 0x6c);
            *(undefined4 *)(pBVar3 + 0x6e) = *(undefined4 *)(pBVar4 + 0x6e);
            uVar1 = *(undefined4 *)(pBVar4 + 0x76);
            *(undefined4 *)(pBVar3 + 0x72) = *(undefined4 *)(pBVar4 + 0x72);
            *(undefined4 *)(pBVar3 + 0x76) = uVar1;
            *(undefined4 *)(pBVar3 + 0x7a) = *(undefined4 *)(pBVar4 + 0x7a);
            *(undefined2 *)(pBVar3 + 0x7e) = *(undefined2 *)(pBVar4 + 0x7e);
            *(undefined4 *)(pBVar3 + 0x80) = *(undefined4 *)(pBVar4 + 0x80);
            uVar1 = *(undefined4 *)(pBVar4 + 0x88);
            *(undefined4 *)(pBVar3 + 0x84) = *(undefined4 *)(pBVar4 + 0x84);
            *(undefined4 *)(pBVar3 + 0x88) = uVar1;
            pBVar2 = pBVar4 + 0x8c;
            pBVar4 = pBVar4 + 0x90;
            *(undefined4 *)(pBVar3 + 0x8c) = *(undefined4 *)pBVar2;
            pBVar3 = pBVar3 + 0x90;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
      }
      uVar5 = (uint)(param_2 + (0x11 - (int)pBVar4)) / 0x12;
      if (pBVar4 < param_2) {
        do {
          *(undefined2 *)pBVar3 = *(undefined2 *)pBVar4;
          *(undefined4 *)(pBVar3 + 2) = *(undefined4 *)(pBVar4 + 2);
          uVar1 = *(undefined4 *)(pBVar4 + 10);
          *(undefined4 *)(pBVar3 + 6) = *(undefined4 *)(pBVar4 + 6);
          *(undefined4 *)(pBVar3 + 10) = uVar1;
          pBVar2 = pBVar4 + 0xe;
          pBVar4 = pBVar4 + 0x12;
          *(undefined4 *)(pBVar3 + 0xe) = *(undefined4 *)pBVar2;
          pBVar3 = pBVar3 + 0x12;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
    }
    pBVar4 = (BoneInfluense *)(*(int *)this + *(int *)(this + 4) * 0x12);
    pBVar3 = pBVar3 + param_3 * 0x12;
    if (param_2 < pBVar4) {
      if ((8 < (int)(pBVar4 + (0x11 - (int)param_2)) / 0x12) && (param_2 <= pBVar4)) {
        uVar5 = (uint)(pBVar4 + (-1 - (int)param_2)) / 0x90;
        if (param_2 < pBVar4 + -0x90) {
          do {
            *(undefined2 *)pBVar3 = *(undefined2 *)param_2;
            *(undefined4 *)(pBVar3 + 2) = *(undefined4 *)(param_2 + 2);
            uVar1 = *(undefined4 *)(param_2 + 10);
            *(undefined4 *)(pBVar3 + 6) = *(undefined4 *)(param_2 + 6);
            *(undefined4 *)(pBVar3 + 10) = uVar1;
            *(undefined4 *)(pBVar3 + 0xe) = *(undefined4 *)(param_2 + 0xe);
            *(undefined2 *)(pBVar3 + 0x12) = *(undefined2 *)(param_2 + 0x12);
            *(undefined4 *)(pBVar3 + 0x14) = *(undefined4 *)(param_2 + 0x14);
            uVar1 = *(undefined4 *)(param_2 + 0x1c);
            *(undefined4 *)(pBVar3 + 0x18) = *(undefined4 *)(param_2 + 0x18);
            *(undefined4 *)(pBVar3 + 0x1c) = uVar1;
            *(undefined4 *)(pBVar3 + 0x20) = *(undefined4 *)(param_2 + 0x20);
            *(undefined2 *)(pBVar3 + 0x24) = *(undefined2 *)(param_2 + 0x24);
            *(undefined4 *)(pBVar3 + 0x26) = *(undefined4 *)(param_2 + 0x26);
            uVar1 = *(undefined4 *)(param_2 + 0x2e);
            *(undefined4 *)(pBVar3 + 0x2a) = *(undefined4 *)(param_2 + 0x2a);
            *(undefined4 *)(pBVar3 + 0x2e) = uVar1;
            *(undefined4 *)(pBVar3 + 0x32) = *(undefined4 *)(param_2 + 0x32);
            *(undefined2 *)(pBVar3 + 0x36) = *(undefined2 *)(param_2 + 0x36);
            *(undefined4 *)(pBVar3 + 0x38) = *(undefined4 *)(param_2 + 0x38);
            uVar1 = *(undefined4 *)(param_2 + 0x40);
            *(undefined4 *)(pBVar3 + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
            *(undefined4 *)(pBVar3 + 0x40) = uVar1;
            *(undefined4 *)(pBVar3 + 0x44) = *(undefined4 *)(param_2 + 0x44);
            *(undefined2 *)(pBVar3 + 0x48) = *(undefined2 *)(param_2 + 0x48);
            *(undefined4 *)(pBVar3 + 0x4a) = *(undefined4 *)(param_2 + 0x4a);
            uVar1 = *(undefined4 *)(param_2 + 0x52);
            *(undefined4 *)(pBVar3 + 0x4e) = *(undefined4 *)(param_2 + 0x4e);
            *(undefined4 *)(pBVar3 + 0x52) = uVar1;
            *(undefined4 *)(pBVar3 + 0x56) = *(undefined4 *)(param_2 + 0x56);
            *(undefined2 *)(pBVar3 + 0x5a) = *(undefined2 *)(param_2 + 0x5a);
            *(undefined4 *)(pBVar3 + 0x5c) = *(undefined4 *)(param_2 + 0x5c);
            uVar1 = *(undefined4 *)(param_2 + 100);
            *(undefined4 *)(pBVar3 + 0x60) = *(undefined4 *)(param_2 + 0x60);
            *(undefined4 *)(pBVar3 + 100) = uVar1;
            *(undefined4 *)(pBVar3 + 0x68) = *(undefined4 *)(param_2 + 0x68);
            *(undefined2 *)(pBVar3 + 0x6c) = *(undefined2 *)(param_2 + 0x6c);
            *(undefined4 *)(pBVar3 + 0x6e) = *(undefined4 *)(param_2 + 0x6e);
            uVar1 = *(undefined4 *)(param_2 + 0x76);
            *(undefined4 *)(pBVar3 + 0x72) = *(undefined4 *)(param_2 + 0x72);
            *(undefined4 *)(pBVar3 + 0x76) = uVar1;
            *(undefined4 *)(pBVar3 + 0x7a) = *(undefined4 *)(param_2 + 0x7a);
            *(undefined2 *)(pBVar3 + 0x7e) = *(undefined2 *)(param_2 + 0x7e);
            *(undefined4 *)(pBVar3 + 0x80) = *(undefined4 *)(param_2 + 0x80);
            uVar1 = *(undefined4 *)(param_2 + 0x88);
            *(undefined4 *)(pBVar3 + 0x84) = *(undefined4 *)(param_2 + 0x84);
            *(undefined4 *)(pBVar3 + 0x88) = uVar1;
            pBVar2 = param_2 + 0x8c;
            param_2 = param_2 + 0x90;
            *(undefined4 *)(pBVar3 + 0x8c) = *(undefined4 *)pBVar2;
            pBVar3 = pBVar3 + 0x90;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
      }
      uVar5 = (uint)(pBVar4 + (0x11 - (int)param_2)) / 0x12;
      if (param_2 < pBVar4) {
        do {
          *(undefined2 *)pBVar3 = *(undefined2 *)param_2;
          *(undefined4 *)(pBVar3 + 2) = *(undefined4 *)(param_2 + 2);
          uVar1 = *(undefined4 *)(param_2 + 10);
          *(undefined4 *)(pBVar3 + 6) = *(undefined4 *)(param_2 + 6);
          *(undefined4 *)(pBVar3 + 10) = uVar1;
          pBVar4 = param_2 + 0xe;
          param_2 = param_2 + 0x12;
          *(undefined4 *)(pBVar3 + 0xe) = *(undefined4 *)pBVar4;
          pBVar3 = pBVar3 + 0x12;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
    }
    operator_delete(*(void **)this);
  }
  *(BoneInfluense **)this = param_1;
  *(ulong *)(this + 8) = param_4;
  *(ulong *)(this + 4) = *(int *)(this + 4) + param_3;
  return (ulonglong)*(uint *)this +
         ((longlong)((int)uVar6 / 0x12 + ((int)uVar6 >> 0x1f)) + (ulonglong)(uVar6 >> 0x1f)) * 0x12;
}


