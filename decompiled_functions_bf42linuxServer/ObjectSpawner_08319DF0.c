// Original: ObjectSpawner
// Cleaned: ObjectSpawner
// Address: 0x08319DF0


/* dice::ref2::world::ObjectSpawner::ObjectSpawner(dice::ref2::world::ObjectSpawnerTemplate const*)
    */

void __thiscall
dice::ref2::world::ObjectSpawner::ObjectSpawner(ObjectSpawner *this,ObjectSpawnerTemplate *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 extraout_ECX;
  string *extraout_ECX_00;
  int iVar8;
  int extraout_EDX;
  string *psVar9;
  int local_188;
  undefined4 local_184;
  int local_180;
  undefined4 local_17c;
  int local_178;
  undefined4 local_174;
  undefined4 local_170;
  int local_16c [79];
  undefined1 local_30 [4];
  pair local_2c [28];
  
  SimpleObject::SimpleObject((SimpleObject *)this,(SimpleObjectTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_086ec348;
  *(ObjectSpawnerTemplate **)(this + 0x108) = param_1;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ec434;
  *(undefined4 *)(this + 0x104) = 1;
  *(undefined4 *)(this + 0x10c) = 0xffffffff;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x11c) = 0xffffffff;
  *(undefined4 *)(this + 0x128) = 0;
  *(undefined4 *)(this + 300) = 0;
  *(undefined4 *)(this + 0x124) = 0;
  this[0x130] = *(ObjectSpawner *)(param_1 + 0x161);
  *(undefined4 *)(this + 0x134) = *(undefined4 *)(param_1 + 0x15c);
  *(undefined4 *)(this + 0x138) = *(undefined4 *)(param_1 + 0x15c);
  *(undefined4 *)(this + 0x13c) = 0;
  puVar2 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::world::IObjectTemplate_const*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x13c) = puVar2;
  *(undefined4 *)(this + 0x140) = 0;
  *puVar2 = 0;
  *(undefined4 *)(*(int *)(this + 0x13c) + 4) = 0;
  *(int *)(*(int *)(this + 0x13c) + 8) = *(int *)(this + 0x13c);
  *(int *)(*(int *)(this + 0x13c) + 0xc) = *(int *)(this + 0x13c);
  *(undefined4 *)(this + 0x148) = *(undefined4 *)(param_1 + 0x164);
  this[0x14c] = (ObjectSpawner)0x0;
  *(undefined4 *)(this + 0x150) = *(undefined4 *)(param_1 + 0x174);
  *(undefined4 *)(this + 0x154) = *(undefined4 *)(param_1 + 0x178);
  *(undefined4 *)(this + 0x158) = *(undefined4 *)(param_1 + 0x17c);
  this[0x164] = *(ObjectSpawner *)(param_1 + 0x184);
  uVar3 = (**(code **)(*objectTemplateManager + 0x1c))(objectTemplateManager,param_1 + 0x13c);
  *(undefined4 *)(this + 0x160) = uVar3;
  uVar7 = *(uint *)(param_1 + 0x168);
  uVar4 = *(int *)(this + 0x114) - *(int *)(this + 0x110) >> 2;
  local_170 = 0;
  if (uVar7 < uVar4) {
    std::vector<int,std::allocator<int>>::erase
              (local_30,(vector<int,std::allocator<int>> *)(this + 0x110),
               *(int *)(this + 0x110) + uVar7 * 4,*(undefined4 *)(this + 0x114));
  }
  else {
    std::vector<int,std::allocator<int>>::_M_fill_insert
              ((vector<int,std::allocator<int>> *)(this + 0x110),*(undefined4 *)(this + 0x114),
               uVar7 - uVar4,&local_170);
  }
  uVar7 = *(uint *)(param_1 + 0x168);
  uVar4 = *(int *)(this + 0x128) - *(int *)(this + 0x124) >> 2;
  local_174 = 0;
  if (uVar7 < uVar4) {
    std::vector<float,std::allocator<float>>::erase
              (local_30,(vector<float,std::allocator<float>> *)(this + 0x124),
               *(int *)(this + 0x124) + uVar7 * 4,*(undefined4 *)(this + 0x128));
  }
  else {
    std::vector<float,std::allocator<float>>::_M_fill_insert
              ((vector<float,std::allocator<float>> *)(this + 0x124),*(undefined4 *)(this + 0x128),
               uVar7 - uVar4,&local_174);
  }
  uVar7 = 0;
  if (*(int *)(param_1 + 0x168) != 0) {
    iVar5 = *(int *)(this + 0x124);
    iVar6 = *(int *)(this + 0x110);
    iVar8 = 0;
    do {
      *(undefined4 *)(iVar6 + iVar8) = 0xffffffff;
      uVar7 = uVar7 + 1;
      *(undefined4 *)(iVar5 + iVar8) = *(undefined4 *)(param_1 + 0x154);
      iVar8 = iVar8 + 4;
    } while (uVar7 < *(uint *)(param_1 + 0x168));
  }
  iVar5 = *(int *)(param_1 + 0x140);
  local_188 = *(int *)(iVar5 + 8);
  if (local_188 != iVar5) {
    do {
      iVar5 = (**(code **)(*objectTemplateManager + 0x1c))
                        (objectTemplateManager,local_188 + 0x14,iVar5,iVar5);
      if (iVar5 != 0) {
        iVar6 = (**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer,iVar5,iVar5);
        if (iVar6 == 0) {
          (**(code **)(*objectManager + 0xbc))(objectManager,iVar5,0,0);
        }
        else {
          (**(code **)(*objectManager + 0xbc))(objectManager,iVar5,extraout_ECX,extraout_ECX);
          local_184 = *(undefined4 *)(local_188 + 0x10);
          local_180 = iVar5;
          local_17c = local_184;
          local_178 = iVar5;
          std::
          _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObjectTemplate_const*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObjectTemplate_const*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObjectTemplate_const*>>>
          ::insert_unique(local_2c);
        }
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_188);
      iVar5 = extraout_EDX;
    } while (local_188 != *(int *)(param_1 + 0x140));
  }
  iVar5 = (**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer,local_188,local_188);
  if (iVar5 == 0) {
    destroy(this);
  }
  else {
    BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
              ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,0x1000,2);
    BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
              ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,0x4000,2);
    if (this[0x130] == (ObjectSpawner)0x1) {
      if (param_1[0x160] == (ObjectSpawnerTemplate)0x0) {
        *(undefined4 *)(this + 0x120) = 0xbf800000;
      }
      else {
        calcSpawnDelay(this);
      }
    }
    iVar5 = bf::getBFSpawnPointManager();
    if (*(char *)(iVar5 + 0x60) != '\0') {
      iVar5 = bf::getBFSpawnPointManager();
      psVar9 = extraout_ECX_00;
      std::string::string((string *)local_16c,(string *)(iVar5 + 0x68));
      setGeometry((world *)this,(IObject *)local_16c,psVar9);
      LOCK();
      piVar1 = (int *)(local_16c[0] + -4);
      iVar5 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
      }
    }
  }
  return;
}

