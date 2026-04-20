/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::initProjectilePool
 * Entry: 000e589c
 * Naming: semantic
 */


/* dice::ref2::world::FireArms::initProjectilePool() */

void __thiscall dice::ref2::world::FireArms::initProjectilePool(FireArms *this)

{
  uint uVar1;
  int *piVar2;
  undefined *puVar3;
  string *psVar4;
  int iVar5;
  int *piVar6;
  ulonglong uVar7;
  longlong lVar8;
  int iVar9;
  uint local_1a0;
  Projectile *local_19c;
  string asStack_198 [12];
  string asStack_18c [12];
  string asStack_180 [12];
  string asStack_174 [12];
  string asStack_168 [16];
  Debug aDStack_158 [32];
  undefined1 auStack_138 [120];
  Debug aDStack_c0 [32];
  undefined1 auStack_a0 [120];
  longlong local_28;
  
  if (*(int **)(this + 0x19c) == (int *)0x0) {
    return;
  }
  piVar6 = *(int **)(this + 0x4c);
  puVar3 = (undefined *)(**(code **)(**(int **)(this + 0x19c) + 0xc))();
  if (puVar3 == &DAT_0000c4c2) {
    *(undefined4 *)(this + 0x1ec) = 0;
    *(undefined4 *)(this + 0x1f0) = 0;
    return;
  }
  piVar2 = *(int **)(this + 0x19c);
  if (piVar2 == (int *)0x0) {
    return;
  }
  psVar4 = (string *)(**(code **)(*piVar2 + 0x54))(piVar2);
  iVar5 = std::string::compare(psVar4,"");
  if (iVar5 == 0) {
    return;
  }
  iVar5 = (**(code **)(*bf::game + 8))(bf::game,0x1d4c1);
  if (iVar5 == 0) {
    return;
  }
  uVar7 = 1;
  if (piVar6[0xaa] == 2) {
    lVar8 = 1;
    goto LAB_000e5ac4;
  }
  psVar4 = (string *)(**(code **)(*piVar6 + 0x14))(piVar6);
  iVar5 = std::string::compare(psVar4,"ExpPack");
  if (iVar5 == 0) {
LAB_000e59b8:
    uVar7 = ((ulonglong)(uint)piVar6[0xa8] & 0x7fffffff) << 1;
  }
  else {
    psVar4 = (string *)(**(code **)(*piVar6 + 0x14))(piVar6);
    iVar5 = std::string::compare(psVar4,"Landmine");
    if (iVar5 == 0) goto LAB_000e59b8;
    if (piVar2[0x73] == 0) {
      uVar1 = (uint)((float)piVar2[0x74] * ((float)piVar6[0xae] / (float)piVar6[0xad]) + 1.0);
      local_28 = (longlong)(int)uVar1;
      uVar7 = (ulonglong)uVar1;
    }
    else if (piVar2[0x73] == 1) {
      uVar1 = (uint)((float)piVar2[0x75] * ((float)piVar6[0xae] / (float)piVar6[0xad]) + 1.0);
      local_28 = (longlong)(int)uVar1;
      uVar7 = (ulonglong)uVar1;
    }
    else {
      std::string::string(asStack_198,"");
      std::string::string(asStack_18c,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_158,4,asStack_198,0,asStack_18c);
      formatString((char *)asStack_180,"Indefinitive timeToliveParam");
      std::operator<<(auStack_138,asStack_180);
      std::string::~string(asStack_180);
      Debug::~Debug(aDStack_158);
      std::string::~string(asStack_18c);
      std::string::~string(asStack_198);
    }
    if ((int)((longlong)piVar6[0xa8] * (longlong)piVar6[0xab]) < (int)uVar7) {
      uVar7 = (longlong)piVar6[0xa8] * (longlong)piVar6[0xab];
    }
  }
  lVar8 = uVar7 + 1;
LAB_000e5ac4:
  piVar6 = (int *)(**(code **)(*bf::game + 0x4c))(bf::game,*(undefined4 *)(this + 0x19c),lVar8);
  if (piVar6[1] == 0) {
    std::string::string(asStack_174,"");
    std::string::string(asStack_18c,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c0,4,asStack_174,0,asStack_18c);
    formatString((char *)asStack_168,"Failed to spawn projectile");
    std::operator<<(auStack_a0,asStack_168);
    std::string::~string(asStack_168);
    Debug::~Debug(aDStack_c0);
    std::string::~string(asStack_18c);
    std::string::~string(asStack_174);
  }
  else {
    iVar9 = 0;
    for (iVar5 = 0; iVar5 < (int)lVar8; iVar5 = iVar5 + 1) {
      local_19c = *(Projectile **)(*piVar6 + iVar9);
      Projectile::resetProjectile(local_19c);
      local_1a0 = local_1a0 & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                ((longlong)(int)this + 0x1e0,&local_19c,local_1a0);
      iVar9 = iVar9 + 4;
    }
  }
  *(int *)(this + 0x1ec) = (int)lVar8;
  *(undefined4 *)(this + 0x1f0) = 0;
  return;
}


