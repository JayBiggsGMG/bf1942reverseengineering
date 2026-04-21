// Original: ObjectSpawner
// Cleaned: ObjectSpawner
// Address: 0x08319980


/* dice::ref2::world::ObjectSpawner::ObjectSpawner(dice::ref2::world::ObjectSpawnerTemplate const*)
    */

void __thiscall
dice::ref2::world::ObjectSpawner::ObjectSpawner(ObjectSpawner *this,ObjectSpawnerTemplate *param_1)

{
  int *piVar1;
  void *pvVar2;
  void *__src;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  string *psVar6;
  int iVar7;
  uint uVar8;
  undefined4 extraout_ECX;
  int iVar9;
  ObjectSpawnerTemplate *pOVar10;
  string *psVar11;
  ObjectSpawnerTemplate *local_178;
  undefined4 local_174;
  string *local_170;
  undefined4 local_16c;
  string *local_168;
  undefined4 local_164;
  undefined4 local_160;
  int local_15c [76];
  pair local_2c [28];
  
  SimpleObject::SimpleObject((SimpleObject *)this,(SimpleObjectTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_086ec348;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ec434;
  *(undefined4 *)(this + 0x104) = 1;
  *(ObjectSpawnerTemplate **)(this + 0x108) = param_1;
  *(undefined4 *)(this + 0x10c) = 0xffffffff;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x11c) = 0xffffffff;
  *(undefined4 *)(this + 0x128) = 0;
  *(undefined4 *)(this + 300) = 0;
  *(undefined4 *)(this + 0x124) = 0;
  this[0x130] = *(ObjectSpawner *)(param_1 + 0x161);
  *(undefined4 *)(this + 0x134) = *(undefined4 *)(param_1 + 0x15c);
  *(undefined4 *)(this + 0x138) = *(undefined4 *)(param_1 + 0x15c);
  *(undefined4 *)(this + 0x13c) = 0;
  puVar3 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x18);
  *(undefined4 **)(this + 0x13c) = puVar3;
  *(undefined4 *)(this + 0x140) = 0;
  *puVar3 = 0;
  *(undefined4 *)(*(int *)(this + 0x13c) + 4) = 0;
  *(int *)(*(int *)(this + 0x13c) + 8) = *(int *)(this + 0x13c);
  *(int *)(*(int *)(this + 0x13c) + 0xc) = *(int *)(this + 0x13c);
  *(undefined4 *)(this + 0x148) = *(undefined4 *)(param_1 + 0x164);
  this[0x14c] = (ObjectSpawner)0x0;
  *(undefined4 *)(this + 0x150) = *(undefined4 *)(param_1 + 0x174);
  *(undefined4 *)(this + 0x154) = *(undefined4 *)(param_1 + 0x178);
  *(undefined4 *)(this + 0x158) = *(undefined4 *)(param_1 + 0x17c);
  this[0x164] = *(ObjectSpawner *)(param_1 + 0x184);
  uVar4 = (**(code **)(*objectTemplateManager + 0x1c))(objectTemplateManager,param_1 + 0x13c);
  *(undefined4 *)(this + 0x160) = uVar4;
  uVar8 = *(uint *)(param_1 + 0x168);
  local_160 = 0;
  uVar5 = *(int *)(this + 0x114) - *(int *)(this + 0x110) >> 2;
  if (uVar8 < uVar5) {
    pvVar2 = (void *)(*(int *)(this + 0x110) + uVar8 * 4);
    __src = *(void **)(this + 0x114);
    memmove(pvVar2,__src,0);
    *(uint *)(this + 0x114) = *(int *)(this + 0x114) - ((int)__src - (int)pvVar2 & 0xfffffffcU);
  }
  else {
    std::vector<int,std::allocator<int>>::_M_fill_insert
              ((vector<int,std::allocator<int>> *)(this + 0x110),*(undefined4 *)(this + 0x114),
               uVar8 - uVar5,&local_160);
  }
  uVar8 = *(uint *)(param_1 + 0x168);
  uVar5 = *(int *)(this + 0x128) - *(int *)(this + 0x124) >> 2;
  local_164 = 0;
  if (uVar8 < uVar5) {
    pvVar2 = (void *)(*(int *)(this + 0x124) + uVar8 * 4);
    psVar11 = (string *)((int)*(void **)(this + 0x128) - (int)pvVar2 & 0xfffffffc);
    memmove(pvVar2,*(void **)(this + 0x128),0);
    *(int *)(this + 0x128) = *(int *)(this + 0x128) - (int)psVar11;
  }
  else {
    psVar11 = *(string **)(this + 0x128);
    std::vector<float,std::allocator<float>>::_M_fill_insert
              ((vector<float,std::allocator<float>> *)(this + 0x124),psVar11,uVar8 - uVar5,
               &local_164);
  }
  uVar8 = 0;
  if (*(int *)(param_1 + 0x168) != 0) {
    psVar11 = *(string **)(this + 0x124);
    iVar7 = *(int *)(this + 0x110);
    iVar9 = 0;
    do {
      *(undefined4 *)(iVar7 + iVar9) = 0xffffffff;
      uVar8 = uVar8 + 1;
      *(undefined4 *)(psVar11 + iVar9) = *(undefined4 *)(param_1 + 0x154);
      iVar9 = iVar9 + 4;
    } while (uVar8 < *(uint *)(param_1 + 0x168));
  }
  pOVar10 = *(ObjectSpawnerTemplate **)(param_1 + 0x140);
  local_178 = *(ObjectSpawnerTemplate **)(pOVar10 + 8);
  if (local_178 != pOVar10) {
    do {
      psVar6 = (string *)
               (**(code **)(*objectTemplateManager + 0x1c))
                         (objectTemplateManager,local_178 + 0x14,pOVar10,pOVar10);
      psVar11 = psVar6;
      if (psVar6 != (string *)0x0) {
        iVar7 = (**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer,psVar6,psVar6);
        if (iVar7 == 0) {
          (**(code **)(*objectManager + 0xbc))(objectManager,psVar6,0,0);
        }
        else {
          (**(code **)(*objectManager + 0xbc))(objectManager,psVar6,extraout_ECX,extraout_ECX);
          local_174 = *(undefined4 *)(local_178 + 0x10);
          psVar11 = (string *)&local_16c;
          local_170 = psVar6;
          local_16c = local_174;
          local_168 = psVar6;
          std::
          _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObjectTemplate_const*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObjectTemplate_const*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObjectTemplate_const*>>>
          ::insert_unique(local_2c);
        }
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_178);
      pOVar10 = param_1;
    } while (local_178 != *(ObjectSpawnerTemplate **)(param_1 + 0x140));
  }
  iVar7 = (**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer,psVar11,psVar11);
  if (iVar7 == 0) {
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
    iVar7 = bf::getBFSpawnPointManager();
    if (*(char *)(iVar7 + 0x60) != '\0') {
      iVar7 = bf::getBFSpawnPointManager();
      std::string::string((string *)local_15c,(string *)(iVar7 + 0x68));
      setGeometry((world *)this,(IObject *)local_15c,psVar11);
      LOCK();
      piVar1 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
    }
  }
  return;
}

