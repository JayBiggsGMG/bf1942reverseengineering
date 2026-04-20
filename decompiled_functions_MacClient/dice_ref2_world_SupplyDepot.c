/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SupplyDepot::SupplyDepot
 * Entry: 0015f2dc
 * Naming: semantic
 */


/* dice::ref2::world::SupplyDepot::SupplyDepot(dice::ref2::world::SupplyDepotTemplate const*) */

void __thiscall
dice::ref2::world::SupplyDepot::SupplyDepot(SupplyDepot *this,SupplyDepotTemplate *param_1)

{
  undefined4 uVar1;
  ulonglong uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  uint uVar7;
  longlong lVar8;
  double dVar9;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  undefined4 local_58 [2];
  longlong local_50;
  undefined4 local_48;
  uint uStack_44;
  
  SimpleObject::SimpleObject((SimpleObject *)this,(SimpleObjectTemplate *)param_1);
  uVar1 = *(undefined4 *)(param_1 + 0x17c);
  *(undefined ***)this = &PTR_addRef_00909024;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_009090e4;
  *(SupplyDepotTemplate **)(this + 0x10c) = param_1;
  *(undefined4 *)(this + 0x110) = uVar1;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined4 *)(this + 0x124) = 0;
  *(undefined4 *)(this + 0x128) = 0;
  *(undefined4 *)(this + 300) = 0;
  *(undefined4 *)(this + 0x130) = 0;
  *(undefined4 *)(this + 0x134) = 0;
  *(undefined4 *)(this + 0x13c) = 0;
  *(undefined4 *)(this + 0x140) = 0;
  *(undefined4 *)(this + 0x144) = 0;
  *(undefined4 *)(this + 0x148) = 0;
  *(undefined4 *)(this + 0x14c) = 0;
  *(undefined4 *)(this + 0x150) = 0;
  iVar4 = *(int *)(this + 0x10c);
  if (this + 0x114 != (SupplyDepot *)(iVar4 + 400)) {
    local_60 = local_60 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::assign<unsigned_long_const*>
              (this + 0x114,(ulonglong)*(uint *)(iVar4 + 400),
               (ulonglong)*(uint *)(iVar4 + 400) +
               ((ulonglong)*(uint *)(iVar4 + 0x194) & 0x3fffffff) * 4,local_60);
  }
  uVar6 = (ulonglong)*(uint *)(this + 0x118);
  local_68 = (uint)local_68._1_3_;
  uVar2 = (ulonglong)*(uint *)(this + 0x124);
  if (uVar2 < uVar6) {
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
              (this + 0x120,uVar6 - uVar2,local_68);
  }
  else if (uVar6 < uVar2) {
    *(uint *)(this + 0x124) = *(uint *)(this + 0x118);
  }
  uVar6 = (ulonglong)*(uint *)(this + 0x118);
  local_64 = (uint)local_64._1_3_;
  uVar2 = (ulonglong)*(uint *)(this + 0x130);
  if (uVar2 < uVar6) {
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
              (this + 300,uVar6 - uVar2,local_64);
  }
  else if (uVar6 < uVar2) {
    *(uint *)(this + 0x130) = *(uint *)(this + 0x118);
  }
  iVar4 = 0;
  for (uVar7 = 0; uVar7 < *(uint *)(this + 0x118); uVar7 = uVar7 + 1) {
    *(float *)(*(int *)(this + 300) + iVar4) = 0.0;
    iVar4 = iVar4 + 4;
  }
  local_50 = (longlong)(int)*(float *)(*(int *)(this + 0x10c) + 0x1d4);
  *(int *)(this + 0x138) = (int)*(float *)(*(int *)(this + 0x10c) + 0x1d4);
  iVar4 = *(int *)(this + 0x10c);
  if (this + 0x13c != (SupplyDepot *)(iVar4 + 0x1ec)) {
    local_5c = local_5c & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::assign<unsigned_long_const*>
              (this + 0x13c,(ulonglong)*(uint *)(iVar4 + 0x1ec),
               (ulonglong)*(uint *)(iVar4 + 0x1ec) +
               ((ulonglong)*(uint *)(iVar4 + 0x1f0) & 0x3fffffff) * 4,local_5c);
  }
  lVar8 = 0;
  for (uVar7 = 0; uVar7 < *(uint *)(this + 0x140); uVar7 = uVar7 + 1) {
    piVar3 = (int *)(**(code **)(*objectTemplateManager + 0x1c))
                              (objectTemplateManager,
                               (ulonglong)*(uint *)(*(int *)(this + 0x10c) + 0x1e0) + lVar8);
    if (piVar3 == (int *)0x0) {
      local_6c = local_6c & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                (this + 0x148,&DAT_00908f7c,local_6c);
    }
    else {
      local_58[0] = (**(code **)(*piVar3 + 0x1c))();
      local_70 = local_70 & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                (this + 0x148,local_58,local_70);
    }
    lVar8 = lVar8 + 0xc;
  }
  if (*(float *)(param_1 + 0x1cc) == 0.0) {
    this[0x15a] = (SupplyDepot)0x0;
  }
  else {
    this[0x15a] = (SupplyDepot)0x1;
  }
  if (*(int *)(this + 0x140) == 0) {
    this[0x158] = (SupplyDepot)0x0;
  }
  else {
    this[0x158] = (SupplyDepot)0x1;
  }
  iVar4 = (**(code **)(*bf::game + 8))(bf::game,0x1d4c1);
  if (iVar4 != 0) {
    dVar9 = (double)_g_simulationFps;
    iVar5 = _rand();
    iVar4 = (int)dVar9;
    local_50 = (longlong)iVar4;
    local_48 = 0x43300000;
    uStack_44 = iVar5 - (iVar5 / iVar4) * iVar4 ^ 0x80000000;
    *(float *)(this + 0x15c) =
         (float)((double)(float)((double)CONCAT44(0x43300000,uStack_44) - 4503601774854144.0) /
                dVar9);
    (**(code **)(*(int *)this + 0x24))(this,0x1000,2);
  }
  return;
}


