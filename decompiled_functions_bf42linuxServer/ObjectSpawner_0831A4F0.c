// Original: ~ObjectSpawner
// Cleaned: ObjectSpawner
// Address: 0x0831A4F0


/* dice::ref2::world::ObjectSpawner::~ObjectSpawner() */

void __thiscall dice::ref2::world::ObjectSpawner::~ObjectSpawner(ObjectSpawner *this)

{
  BFSpawnPointManager *this_00;
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  uint uVar4;
  ObjectSpawner *pOVar5;
  undefined1 *puVar6;
  allocator *paVar7;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  piVar1 = objectManager;
  *(undefined ***)this = &PTR_addRef_086ec348;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ec434;
  (**(code **)(*piVar1 + 0xa8))(piVar1,this);
  if (*(int *)(this + 0x10c) != -1) {
    pOVar5 = this;
    this_00 = (BFSpawnPointManager *)bf::getBFSpawnPointManager();
    bf::BFSpawnPointManager::removeObjectSpawner(this_00,pOVar5);
  }
  iVar2 = *(int *)(this + 0x110);
  for (uVar4 = 0; uVar4 < (uint)(*(int *)(this + 0x114) - iVar2 >> 2); uVar4 = uVar4 + 1) {
    piVar1 = (int *)(uVar4 * 4 + *(int *)(this + 0x110));
    if (*piVar1 != -1) {
      iVar2 = (**(code **)(*objectManager + 0x20))(objectManager,*piVar1,piVar1,piVar1);
      if ((iVar2 != 0) && (piVar1 = *(int **)(iVar2 + 0x60), piVar1 != (int *)0x0)) {
        (**(code **)(*piVar1 + 0xd4))(piVar1);
      }
      iVar2 = *(int *)(this + 0x110);
    }
  }
  if (*(int *)(this + 0x140) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObjectTemplate_const*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObjectTemplate_const*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObjectTemplate_const*>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x13c) + 4));
    *(int *)(*(int *)(this + 0x13c) + 8) = *(int *)(this + 0x13c);
    *(undefined4 *)(*(int *)(this + 0x13c) + 4) = 0;
    *(int *)(*(int *)(this + 0x13c) + 0xc) = *(int *)(this + 0x13c);
    *(undefined4 *)(this + 0x140) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::world::IObjectTemplate_const*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x13c),1);
  std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
            (*(float **)(this + 0x124),*(int *)(this + 300) - (int)*(float **)(this + 0x124) >> 2);
  std::__simple_alloc<int,std::__default_alloc_template<true,0>>::deallocate
            (*(int **)(this + 0x110),*(int *)(this + 0x118) - (int)*(int **)(this + 0x110) >> 2);
  uVar3 = SimpleObject::~SimpleObject((SimpleObject *)this);
  if (mObjectMemoryPool == (int *)0x0) {
    uVar3 = extraout_ECX;
    std::string::string(local_11c,"",local_12c);
    paVar7 = local_14c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar7);
    Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar6,paVar7,uVar3);
    std::operator<<(local_fc,"mem err");
    Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    uVar3 = std::string::~string(local_11c);
  }
  (**(code **)(*mObjectMemoryPool + 0x10))(mObjectMemoryPool,this,uVar3,uVar3);
  return;
}

