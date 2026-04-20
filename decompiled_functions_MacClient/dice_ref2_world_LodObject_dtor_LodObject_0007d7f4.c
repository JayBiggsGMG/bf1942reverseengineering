/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LodObject::~LodObject
 * Entry: 0007d7f4
 * Naming: semantic
 */


/* dice::ref2::world::LodObject::~LodObject() */

void __thiscall dice::ref2::world::LodObject::~LodObject(LodObject *this)

{
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  *(undefined ***)this = &PTR_addRef_008f6a10;
  *(undefined ***)(this + 4) = &PTR_addRef_008f6a5c;
  *(undefined ***)(this + 0x70) = &PTR_addRef_008f6b1c;
  if (*(int **)(this + 0x120) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x120) + 4))();
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x114));
  *(undefined ***)(this + 4) = &PTR_addRef_009092e8;
  *(undefined ***)(this + 0x70) = &PTR_addRef_009093a8;
  SimpleObject::~SimpleObject((SimpleObject *)(this + 4));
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


