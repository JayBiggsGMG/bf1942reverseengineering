/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LensFlare::~LensFlare
 * Entry: 0008d354
 * Naming: semantic
 */


/* dice::ref2::world::LensFlare::~LensFlare() */

void __thiscall dice::ref2::world::LensFlare::~LensFlare(LensFlare *this)

{
  LensFlareGeom *this_00;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  *(undefined ***)this = &PTR_addRef_008f7bb4;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_008f7c74;
  this_00 = *(LensFlareGeom **)(this + 0x10c);
  if (this_00 != (LensFlareGeom *)0x0) {
    LensFlareGeom::~LensFlareGeom(this_00);
    operator_delete(this_00);
    *(undefined4 *)(this + 0x10c) = 0;
  }
  LensFlareDB::removeLensFlareObject((LensFlareDB *)&gLensFlareDB,this);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x15c));
  SimpleObject::~SimpleObject((SimpleObject *)this);
  if (mObjectMemoryPool == (int *)0x0) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    std::operator<<(aoStack_88,"mem err");
    Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  (**(code **)(*mObjectMemoryPool + 0x10))(mObjectMemoryPool,this);
  return;
}


