/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObject::~AIStrategicObject
 * Entry: 0061ea14
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObject::~AIStrategicObject() */

void __thiscall dice::bf::ai::AIStrategicObject::~AIStrategicObject(AIStrategicObject *this)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  *(undefined ***)this = &PTR__AIStrategicObject_009421cc;
  if (*(void **)(this + 4) != (void *)0x0) {
    operator_delete(*(void **)(this + 4));
  }
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete(*(void **)(this + 8));
  }
  if (*(void **)(this + 0xc) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xc));
  }
  if (*(void **)(this + 0x10) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x10));
  }
  std::__tree_deleter<int,std::less<int>,std::allocator<int>>::~__tree_deleter
            ((__tree_deleter<int,std::less<int>,std::allocator<int>> *)(this + 0xfc));
  ___cxa_vec_cleanup(lVar1 + 0x5c,2,0xc,std::set<int,std::less<int>,std::allocator<int>>::~set);
  ___cxa_vec_cleanup(lVar1 + 0x44,2,0xc,std::set<int,std::less<int>,std::allocator<int>>::~set);
  ___cxa_vec_cleanup(lVar1 + 0x2c,2,0xc,std::set<int,std::less<int>,std::allocator<int>>::~set);
  ___cxa_vec_cleanup(lVar1 + 0x14,2,0xc,std::set<int,std::less<int>,std::allocator<int>>::~set);
  operator_delete(this);
  return;
}


