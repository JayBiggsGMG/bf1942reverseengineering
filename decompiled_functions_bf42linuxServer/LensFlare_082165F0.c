// Original: ~LensFlare
// Cleaned: LensFlare
// Address: 0x082165F0


/* dice::ref2::world::LensFlare::~LensFlare() */

void __thiscall dice::ref2::world::LensFlare::~LensFlare(LensFlare *this)

{
  LensFlareGeom *this_00;
  undefined4 extraout_ECX;
  undefined1 *this_01;
  undefined1 *puVar1;
  allocator *paVar2;
  undefined4 uVar3;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  this_00 = *(LensFlareGeom **)(this + 0x104);
  *(undefined ***)this = &PTR_addRef_086d6e28;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086d6f14;
  if (this_00 != (LensFlareGeom *)0x0) {
    LensFlareGeom::~LensFlareGeom(this_00);
    operator_delete(this_00);
    *(undefined4 *)(this + 0x104) = 0;
  }
  this_01 = gLensFlareDB;
  LensFlareDB::removeLensFlareObject((LensFlare *)gLensFlareDB);
  std::__simple_alloc<dice::ref2::world::Flare*,std::__default_alloc_template<true,0>>::deallocate
            (*(Flare ***)(this + 0x154),
             *(int *)(this + 0x15c) - (int)*(Flare ***)(this + 0x154) >> 2);
  SimpleObject::~SimpleObject((SimpleObject *)this);
  if (mObjectMemoryPool == (int *)0x0) {
    uVar3 = extraout_ECX;
    std::string::string(local_11c,"",local_12c);
    paVar2 = local_14c;
    puVar1 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar2);
    this_01 = local_10c;
    Debug::Debug((Debug *)this_01,4,(string *)local_13c,0,local_11c,puVar1,paVar2,uVar3);
    std::operator<<(local_fc,"mem err");
    Debug::~Debug((Debug *)this_01);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_11c);
  }
  (**(code **)(*mObjectMemoryPool + 0x10))(mObjectMemoryPool,this,this_01,this_01);
  return;
}

