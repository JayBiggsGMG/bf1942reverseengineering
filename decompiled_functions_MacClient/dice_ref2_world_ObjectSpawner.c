/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectSpawner::ObjectSpawner
 * Entry: 00150760
 * Naming: semantic
 */


/* dice::ref2::world::ObjectSpawner::ObjectSpawner(dice::ref2::world::ObjectSpawnerTemplate const*)
    */

void __thiscall
dice::ref2::world::ObjectSpawner::ObjectSpawner(ObjectSpawner *this,ObjectSpawnerTemplate *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined4 uVar5;
  longlong lVar4;
  int iVar6;
  uint uVar7;
  uint local_60;
  uint local_5c;
  ObjectSpawnerTemplate *local_58 [2];
  undefined4 local_50;
  undefined4 local_4c;
  pair apStack_48 [8];
  string asStack_40 [64];
  
  lVar3 = (longlong)(int)this;
  SimpleObject::SimpleObject((SimpleObject *)this,(SimpleObjectTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_009082a0;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_00908360;
  *(undefined4 *)(this + 0x10c) = 1;
  *(ObjectSpawnerTemplate **)(this + 0x110) = param_1;
  *(undefined4 *)(this + 0x114) = 0xffffffff;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined4 *)(this + 0x124) = 0xffffffff;
  *(undefined4 *)(this + 300) = 0;
  *(undefined4 *)(this + 0x130) = 0;
  *(undefined4 *)(this + 0x134) = 0;
  this[0x138] = *(ObjectSpawner *)(param_1 + 0x1a9);
  *(undefined4 *)(this + 0x13c) = *(undefined4 *)(param_1 + 0x1a4);
  *(undefined4 *)(this + 0x140) = *(undefined4 *)(param_1 + 0x1a4);
  *(undefined4 *)(this + 0x144) = 0;
  *(undefined4 *)(this + 0x148) = 0;
  *(ObjectSpawner **)(this + 0x14c) = this + 0x148;
  *(undefined4 *)(this + 0x150) = *(undefined4 *)(param_1 + 0x1ac);
  this[0x154] = (ObjectSpawner)0x0;
  uVar5 = *(undefined4 *)(param_1 + 0x1c0);
  *(undefined4 *)(this + 0x158) = *(undefined4 *)(param_1 + 0x1bc);
  *(undefined4 *)(this + 0x15c) = uVar5;
  *(undefined4 *)(this + 0x160) = *(undefined4 *)(param_1 + 0x1c4);
  this[0x16c] = *(ObjectSpawner *)(param_1 + 0x1cc);
  uVar5 = (**(code **)(*objectTemplateManager + 0x1c))(objectTemplateManager,param_1 + 0x17c);
  *(undefined4 *)(this + 0x168) = uVar5;
  local_60 = (uint)local_60._1_3_;
  uVar1 = (ulonglong)*(uint *)(param_1 + 0x1b0);
  uVar2 = (ulonglong)*(uint *)(this + 0x11c);
  if (uVar2 < uVar1) {
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
              (lVar3 + 0x118,uVar1 - uVar2,local_60);
  }
  else if (uVar1 < uVar2) {
    *(uint *)(this + 0x11c) = *(uint *)(param_1 + 0x1b0);
  }
  uVar2 = (ulonglong)*(uint *)(param_1 + 0x1b0);
  local_5c = (uint)local_5c._1_3_;
  uVar1 = (ulonglong)*(uint *)(this + 0x130);
  if (uVar1 < uVar2) {
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
              (lVar3 + 300,uVar2 - uVar1,local_5c);
  }
  else if (uVar2 < uVar1) {
    *(uint *)(this + 0x130) = *(uint *)(param_1 + 0x1b0);
  }
  iVar6 = 0;
  for (uVar7 = 0; uVar7 < *(uint *)(param_1 + 0x1b0); uVar7 = uVar7 + 1) {
    *(undefined4 *)(*(int *)(this + 0x118) + iVar6) = 0xffffffff;
    *(undefined4 *)(*(int *)(this + 300) + iVar6) = *(undefined4 *)(param_1 + 0x19c);
    iVar6 = iVar6 + 4;
  }
  local_58[0] = *(ObjectSpawnerTemplate **)(param_1 + 400);
  while( true ) {
    if (local_58[0] == param_1 + 0x18c) break;
    lVar4 = (**(code **)(*objectTemplateManager + 0x1c))(objectTemplateManager,local_58[0] + 0x10);
    if (lVar4 != 0) {
      iVar6 = (**(code **)(*bf::game + 8))(bf::game,0x1d4c1);
      if (iVar6 == 0) {
        (**(code **)(*objectManager + 0xbc))(objectManager,lVar4);
      }
      else {
        (**(code **)(*objectManager + 0xbc))(objectManager,lVar4);
        local_50 = *(undefined4 *)(local_58[0] + 0xc);
        local_4c = (undefined4)lVar4;
        std::
        __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
        ::insert_one(apStack_48);
      }
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)local_58);
  }
  iVar6 = (**(code **)(*bf::game + 8))(bf::game,0x1d4c1);
  if (iVar6 == 0) {
    (**(code **)(*(int *)this + 0x10))(lVar3);
  }
  else {
    (**(code **)(*(int *)this + 0x24))(lVar3,0x1000,2);
    (**(code **)(*(int *)this + 0x24))(lVar3,0x4000,2);
    if (this[0x138] == (ObjectSpawner)0x1) {
      if (param_1[0x1a8] == (ObjectSpawnerTemplate)0x0) {
        *(float *)(this + 0x128) = -1.0;
      }
      else {
        calcSpawnDelay(this);
      }
    }
    iVar6 = bf::getBFSpawnPointManager();
    if (*(char *)(iVar6 + 0x70) != '\0') {
      bf::getBFSpawnPointManager();
      bf::BFSpawnPointManager::getOSDummyGeometry();
      setGeometry((IObject *)this,asStack_40);
      std::string::~string(asStack_40);
    }
  }
  return;
}


