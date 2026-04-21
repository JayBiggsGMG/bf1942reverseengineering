// Original: initSingletons
// Cleaned: initSingletons
// Address: 0x0835F1F0


/* dice::ref2::ClassManager::initSingletons() */

void __thiscall dice::ref2::ClassManager::initSingletons(ClassManager *this)

{
  int local_1c [4];
  
  local_1c[0] = *(int *)(*(int *)(this + 0x2c) + 8);
  if (local_1c[0] != *(int *)(this + 0x2c)) {
    do {
      createSingleton(this,(string *)(local_1c[0] + 0x10),(SingletonInfo *)(local_1c[0] + 0x14));
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_1c);
    } while (local_1c[0] != *(int *)(this + 0x2c));
  }
  this[0x38] = (ClassManager)0x1;
  return;
}

