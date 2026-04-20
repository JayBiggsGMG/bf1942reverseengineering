// Original: FireArms
// Cleaned: FireArms
// Address: 0x0828DE20


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::FireArms::FireArms(dice::ref2::world::FireArmsTemplate const*) */

void __thiscall dice::ref2::world::FireArms::FireArms(FireArms *this,FireArmsTemplate *param_1)

{
  vector<int,std::allocator<int>> *pvVar1;
  float fVar2;
  int *piVar3;
  float fVar4;
  void *__dest;
  void *__src;
  undefined4 uVar5;
  FireArmsTemplate *pFVar6;
  int iVar7;
  int iVar8;
  longdouble lVar9;
  double dVar10;
  undefined4 *puVar11;
  undefined4 local_44;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  
  iVar7 = 0;
  pvVar1 = (vector<int,std::allocator<int>> *)(this + 0x17c);
  AnimatedBundle::AnimatedBundle((AnimatedBundle *)this,(AnimatedBundleTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_086de8a8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086de9e0;
  *(undefined ***)(this + 0x104) = &PTR_addRef_086de9f8;
  *(undefined4 *)(this + 0x164) = 1;
  *(undefined4 *)(this + 0x168) = 0;
  *(undefined4 *)(this + 0x16c) = 0;
  *(undefined4 *)(this + 0x170) = 0;
  *(undefined4 *)(this + 0x174) = 0;
  *(undefined4 *)(this + 0x17c) = 0;
  *(undefined4 *)(this + 0x180) = 0;
  *(undefined4 *)(this + 0x184) = 0;
  *(undefined4 *)(this + 0x188) = 0;
  *(undefined4 *)(this + 0x18c) = 0;
  *(undefined4 *)(this + 400) = 0;
  *(undefined4 *)(this + 0x1a8) = 1;
  *(undefined4 *)(this + 0x1ac) = 0;
  *(undefined4 *)(this + 0x1b4) = 0;
  *(undefined4 *)(this + 0x1b8) = 0;
  *(undefined4 *)(this + 0x1b0) = 0;
  *(undefined4 *)(this + 0x1c0) = 0;
  *(undefined4 *)(this + 0x1c4) = 0;
  *(undefined4 *)(this + 0x1c8) = 0xbf800000;
  *(undefined4 *)(this + 0x1cc) = 0xbf800000;
  *(undefined4 *)(this + 0x1d0) = 0xbf800000;
  *(undefined4 *)(this + 0x1dc) = 0;
  *(undefined4 *)(this + 0x1e0) = 0;
  *(undefined4 *)(this + 0x1bc) = 0;
  *(undefined4 *)(this + 0x1d8) = 0;
  *(undefined4 *)(this + 0x1e4) = 0;
  *(undefined4 *)(this + 0x1e8) = 0;
  *(undefined4 *)(this + 0x1ec) = 0;
  *(undefined4 *)(this + 0x1f0) = 0;
  *(undefined4 *)(this + 500) = 0;
  *(undefined4 *)(this + 0x1f8) = 0;
  this[0x1fc] = (FireArms)0x0;
  *(undefined4 *)(this + 0x200) = 0;
  *(undefined4 *)(this + 0x204) = 0;
  *(undefined4 *)(this + 0x208) = 0;
  this[0x20c] = (FireArms)0x0;
  this[0x20d] = (FireArms)0x0;
  *(undefined4 *)(this + 0x210) = 0;
  *(undefined4 *)(this + 0x214) = 0;
  *(undefined4 *)(this + 0x21c) = 0;
  *(undefined4 *)(this + 0x220) = 0;
  *(undefined4 *)(this + 0x218) = 0;
  *(undefined4 *)(this + 0x230) = 0;
  *(undefined4 *)(this + 0x234) = 0x3f800000;
  *(undefined4 *)(this + 0x238) = 0;
  *(undefined4 *)(this + 0x244) = 0x759dc150;
  this[0x248] = (FireArms)0x0;
  *(undefined4 *)(this + 0x24c) = 0;
  *(undefined4 *)(this + 0x250) = 0;
  this[0x254] = (FireArms)0x1;
  *(undefined4 *)(this + 600) = 0;
  *(undefined4 *)(this + 0x260) = 0;
  *(undefined4 *)(this + 0x25c) = 0;
  *(undefined4 *)(this + 0x28c) = 0;
  *(undefined4 *)(this + 0x290) = 0;
  this[0x294] = (FireArms)0x0;
  this[0x295] = (FireArms)0x0;
  this[0x296] = (FireArms)0x0;
  this[0x297] = (FireArms)0x1;
  this[0x29c] = (FireArms)0x0;
  this[0x29d] = (FireArms)0x0;
  this[0x29e] = (FireArms)0x1;
  *(undefined4 *)(this + 0x2a0) = 0;
  *(undefined4 *)(this + 0x2a4) = 0;
  do {
    *(undefined4 *)(this + iVar7 * 4 + 0x264) = 0;
    iVar7 = iVar7 + 1;
  } while (iVar7 < 10);
  if (*(int *)(param_1 + 0x340) == -1) {
    __dest = *(void **)(this + 0x17c);
    __src = *(void **)(this + 0x180);
    memmove(__dest,__src,0);
    *(uint *)(this + 0x180) = *(int *)(this + 0x180) - ((int)__src - (int)__dest & 0xfffffffcU);
    iVar7 = *(int *)(param_1 + 0x234);
    if (iVar7 == -1) {
      puVar11 = *(undefined4 **)(this + 0x180);
      pFVar6 = param_1 + 0x228;
      if (puVar11 == *(undefined4 **)(this + 0x184)) goto LAB_0828e62b;
      iVar7 = 0;
      if (puVar11 != (undefined4 *)0x0) {
        *puVar11 = *(undefined4 *)(param_1 + 0x228);
        iVar7 = *(int *)(this + 0x180);
      }
      goto LAB_0828e0eb;
    }
    if (param_1[0x22c] != (FireArmsTemplate)0x0) {
      puVar11 = *(undefined4 **)(this + 0x180);
      local_34 = 0;
      if (puVar11 == *(undefined4 **)(this + 0x184)) {
        std::vector<int,std::allocator<int>>::_M_insert_aux
                  (pvVar1,*(undefined4 *)(this + 0x180),&local_34,puVar11);
        iVar7 = *(int *)(param_1 + 0x234);
      }
      else {
        if (puVar11 != (undefined4 *)0x0) {
          *puVar11 = 0;
        }
        *(int *)(this + 0x180) = *(int *)(this + 0x180) + 4;
        iVar7 = *(int *)(param_1 + 0x234);
      }
    }
    iVar8 = 0;
    if (0 < iVar7) {
      pFVar6 = param_1 + 0x228;
      do {
        puVar11 = *(undefined4 **)(this + 0x180);
        if (puVar11 == *(undefined4 **)(this + 0x184)) {
          std::vector<int,std::allocator<int>>::_M_insert_aux
                    (pvVar1,*(undefined4 *)(this + 0x180),param_1 + 0x228,pFVar6);
        }
        else {
          iVar7 = 0;
          if (puVar11 != (undefined4 *)0x0) {
            *puVar11 = *(undefined4 *)(param_1 + 0x228);
            iVar7 = *(int *)(this + 0x180);
          }
          *(int *)(this + 0x180) = iVar7 + 4;
        }
        iVar8 = iVar8 + 1;
        pFVar6 = param_1;
      } while (iVar8 < *(int *)(param_1 + 0x234));
    }
  }
  else {
    puVar11 = *(undefined4 **)(this + 0x180);
    local_38 = 0xffffffff;
    if (puVar11 == *(undefined4 **)(this + 0x184)) {
      pFVar6 = (FireArmsTemplate *)&local_38;
LAB_0828e62b:
      std::vector<int,std::allocator<int>>::_M_insert_aux
                (pvVar1,*(undefined4 *)(this + 0x180),pFVar6,puVar11);
    }
    else {
      iVar7 = 0;
      if (puVar11 != (undefined4 *)0x0) {
        *puVar11 = 0xffffffff;
        iVar7 = *(int *)(this + 0x180);
      }
LAB_0828e0eb:
      *(int *)(this + 0x180) = iVar7 + 4;
    }
  }
  uVar5 = getTotalAmmo(this);
  piVar3 = objectTemplateManager;
  *(undefined4 *)(this + 0x298) = uVar5;
  uVar5 = (**(code **)(*piVar3 + 0x1c))(piVar3);
  *(undefined4 *)(this + 0x194) = uVar5;
  uVar5 = (**(code **)(*objectTemplateManager + 0x1c))(objectTemplateManager);
  piVar3 = objectTemplateManager;
  *(undefined4 *)(this + 0x198) = uVar5;
  uVar5 = (**(code **)(*piVar3 + 0x1c))(piVar3);
  piVar3 = objectTemplateManager;
  *(undefined4 *)(this + 0x19c) = uVar5;
  uVar5 = (**(code **)(*piVar3 + 0x1c))(piVar3);
  *(undefined4 *)(this + 0x1a0) = uVar5;
  uVar5 = (**(code **)(*objectTemplateManager + 0x1c))(objectTemplateManager);
  piVar3 = *(int **)(this + 0x194);
  *(undefined4 *)(this + 0x1a4) = uVar5;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x38))(piVar3);
  }
  piVar3 = *(int **)(this + 0x198);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x38))(piVar3);
  }
  piVar3 = *(int **)(this + 0x19c);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x38))(piVar3);
  }
  piVar3 = *(int **)(this + 0x1a4);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x38))(piVar3);
  }
  piVar3 = *(int **)(this + 0x1a0);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x38))(piVar3);
  }
  initProjectilePool(this);
  piVar3 = *(int **)(this + 0xf8);
  *(undefined4 *)(this + 500) = *(undefined4 *)(param_1 + 0x1dc);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x18))(piVar3);
  }
  this[0x226] = (FireArms)0x1;
  *(undefined4 *)(this + 0x22c) = 0x3f800000;
  *(undefined4 *)(this + 0x228) = 0;
  *(float *)(this + 0x234) = 1.0 / *(float *)(param_1 + 0x240);
  updateDeviation(SUB41(this,0));
  if ((*(int *)(param_1 + 0x214) - *(int *)(param_1 + 0x210) >> 2) * -0x55555555 == 0) {
    if (param_1[0x254] == (FireArmsTemplate)0x0) {
      lVar9 = (longdouble)
              Random::getContinuousRandom
                        ((Random *)&Rand,*(undefined4 *)(param_1 + 0x248),
                         *(undefined4 *)(param_1 + 0x24c),*(undefined4 *)(param_1 + 0x250));
      goto LAB_0828e33b;
    }
    fVar4 = *(float *)(param_1 + 0x24c);
    fVar2 = *(float *)(param_1 + 0x250);
    iVar7 = *(int *)(param_1 + 0x248);
    if (iVar7 == 1) {
      iVar7 = Random::getRaw((Random *)&Rand);
      lVar9 = (longdouble)(int)((iVar7 >> 7 | 1U) + 1) * (longdouble)_DAT_08678f10 *
              ((longdouble)fVar2 - (longdouble)fVar4) + (longdouble)fVar4;
    }
    else if (iVar7 < 2) {
      lVar9 = (longdouble)fVar4;
      if (iVar7 != 0) {
LAB_0828e48d:
        lVar9 = (longdouble)0;
      }
    }
    else if (iVar7 == 2) {
      iVar7 = Random::getRaw((Random *)&Rand);
      dVar10 = log((double)((float)(int)((iVar7 >> 7 | 1U) + 1) * _DAT_08678f10));
      local_30 = (float)dVar10;
      lVar9 = (longdouble)local_30 * (longdouble)-fVar4;
    }
    else {
      if (iVar7 != 3) goto LAB_0828e48d;
      lVar9 = (longdouble)Random::getNormal((Random *)&Rand);
      lVar9 = lVar9 * (longdouble)fVar2 + (longdouble)fVar4;
    }
    iVar7 = Random::getRaw((Random *)&Rand);
    lVar9 = (longdouble)(float)lVar9;
    if ((float)(int)((iVar7 >> 7 | 1U) + 1) * _DAT_08678f10 <= (float)_DAT_08672750) {
      lVar9 = -lVar9;
    }
    goto LAB_0828e33b;
  }
  if (param_1[0x254] == (FireArmsTemplate)0x0) {
    lVar9 = (longdouble)
            Random::getContinuousRandom
                      ((Random *)&Rand,*(undefined4 *)(param_1 + 0x248),
                       *(undefined4 *)(param_1 + 0x24c),*(undefined4 *)(param_1 + 0x250));
  }
  else {
    fVar4 = *(float *)(param_1 + 0x24c);
    fVar2 = *(float *)(param_1 + 0x250);
    iVar7 = *(int *)(param_1 + 0x248);
    if (iVar7 == 1) {
      iVar7 = Random::getRaw((Random *)&Rand);
      lVar9 = (longdouble)(int)((iVar7 >> 7 | 1U) + 1) * (longdouble)_DAT_08678f10 *
              ((longdouble)fVar2 - (longdouble)fVar4) + (longdouble)fVar4;
    }
    else if (iVar7 < 2) {
      lVar9 = (longdouble)fVar4;
      if (iVar7 != 0) {
LAB_0828e2be:
        lVar9 = (longdouble)0;
      }
    }
    else if (iVar7 == 2) {
      iVar7 = Random::getRaw((Random *)&Rand);
      dVar10 = log((double)((float)(int)((iVar7 >> 7 | 1U) + 1) * _DAT_08678f10));
      local_30 = (float)dVar10;
      lVar9 = (longdouble)local_30 * (longdouble)-fVar4;
    }
    else {
      if (iVar7 != 3) goto LAB_0828e2be;
      lVar9 = (longdouble)Random::getNormal((Random *)&Rand);
      lVar9 = lVar9 * (longdouble)fVar2 + (longdouble)fVar4;
    }
    iVar7 = Random::getRaw((Random *)&Rand);
    lVar9 = (longdouble)(float)lVar9;
    if ((float)(int)((iVar7 >> 7 | 1U) + 1) * _DAT_08678f10 <= (float)_DAT_08672750) {
      lVar9 = -lVar9;
    }
  }
  lVar9 = (longdouble)
          (uint)((*(int *)(param_1 + 0x214) - *(int *)(param_1 + 0x210) >> 2) * -0x55555555) * lVar9
  ;
LAB_0828e33b:
  local_44 = (undefined4)(longlong)ROUND(lVar9);
  *(undefined4 *)(this + 0x214) = local_44;
  return;
}

