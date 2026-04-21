// Original: BFSpawnPoint
// Cleaned: BFSpawnPoint
// Address: 0x0816AB50


/* dice::bf::BFSpawnPoint::BFSpawnPoint(dice::bf::BFSpawnPointTemplate const*) */

void __thiscall
dice::bf::BFSpawnPoint::BFSpawnPoint(BFSpawnPoint *this,BFSpawnPointTemplate *param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  float *pfVar4;
  int iVar5;
  string *extraout_ECX;
  string *psVar6;
  float local_2c;
  float local_28;
  float local_24;
  
  ref2::world::SimpleObject::SimpleObject((SimpleObject *)this,(SimpleObjectTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_086c9c88;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086c9d80;
  *(undefined ***)(this + 0x104) = &PTR_addRef_086c9d98;
  *(undefined4 *)(this + 0x108) = 1;
  *(undefined4 *)(this + 0x10c) = *(undefined4 *)(param_1 + 0x13c);
  *(undefined4 *)(this + 0x110) = *(undefined4 *)(param_1 + 0x140);
  *(undefined4 *)(this + 0x114) = *(undefined4 *)(param_1 + 0x144);
  pfVar4 = (float *)ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::
                    getAbsolutePosition((BCompositeObject<dice::ref2::world::IPlayerObject> *)this);
  local_2c = *pfVar4 + *(float *)(param_1 + 0x148);
  local_28 = pfVar4[1] + *(float *)(param_1 + 0x14c);
  local_24 = pfVar4[2] + *(float *)(param_1 + 0x150);
  *(float *)(this + 0x118) = local_2c;
  *(float *)(this + 0x11c) = local_28;
  *(float *)(this + 0x120) = local_24;
  *(undefined4 *)(this + 0x124) = *(undefined4 *)(param_1 + 0x148);
  *(undefined4 *)(this + 0x128) = *(undefined4 *)(param_1 + 0x14c);
  *(undefined4 *)(this + 300) = *(undefined4 *)(param_1 + 0x150);
  uVar2 = *(uint *)(param_1 + 0x154);
  *(uint *)(this + 0x130) = uVar2;
  uVar3 = *(undefined4 *)(param_1 + 0x158);
  *(uint *)(this + 0x138) = uVar2 ^ 0x80000000;
  *(undefined4 *)(this + 0x134) = uVar3;
  this[0x13c] = *(BFSpawnPoint *)(param_1 + 0x160);
  iVar5 = getBFSpawnPointManager();
  if (*(char *)(iVar5 + 0x60) != '\0') {
    iVar5 = getBFSpawnPointManager();
    psVar6 = extraout_ECX;
    std::string::string((string *)&local_2c,(string *)(iVar5 + 100));
    ref2::world::setGeometry((world *)this,(IObject *)&local_2c,psVar6);
    LOCK();
    piVar1 = (int *)((int)local_2c + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)((int)local_2c + -0xc));
    }
  }
  return;
}

