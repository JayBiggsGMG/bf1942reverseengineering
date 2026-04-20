/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SimpleObject::~SimpleObject
 * Entry: 00193dc0
 * Naming: semantic
 */


/* dice::ref2::world::SimpleObject::~SimpleObject() */

void __thiscall dice::ref2::world::SimpleObject::~SimpleObject(SimpleObject *this)

{
  int *piVar1;
  string asStack_d0 [12];
  string asStack_c4 [12];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  *(undefined ***)this = &PTR_addRef_0090cbf4;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_0090ccb4;
  piVar1 = *(int **)(this + 0x4c);
  (**(code **)(*piVar1 + 0x88))(piVar1,this);
  (**(code **)(*piVar1 + 0x80))(piVar1,this);
  (**(code **)(*(int *)this + 0x1c))(this,&DAT_00986f71,0);
  (**(code **)(*(int *)this + 0x1c))(this,&DAT_00986f74,0);
  if (*(int **)(this + 0x100) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x100) + 4))();
    *(undefined4 *)(this + 0x100) = 0;
  }
  (**(code **)(*(int *)this + 0xf4))(this);
  *(undefined **)this = &DAT_00966fcc;
  *(undefined **)(this + 0x6c) = &DAT_0096708c;
  BObject<dice::ref2::world::IPlayerObject>::~BObject
            ((BObject<dice::ref2::world::IPlayerObject> *)this);
  if (mObjectMemoryPool == (int *)0x0) {
    std::string::string(asStack_d0,"");
    std::string::string(asStack_c4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_d0,0,asStack_c4);
    std::operator<<(aoStack_98,"mem err");
    Debug::~Debug(aDStack_b8);
    std::string::~string(asStack_c4);
    std::string::~string(asStack_d0);
  }
  (**(code **)(*mObjectMemoryPool + 0x10))(mObjectMemoryPool,this);
  return;
}


