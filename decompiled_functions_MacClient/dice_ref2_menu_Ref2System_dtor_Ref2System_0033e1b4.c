/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Ref2System::~Ref2System
 * Entry: 0033e1b4
 * Naming: semantic
 */


/* dice::ref2::menu::Ref2System::~Ref2System() */

void __thiscall dice::ref2::menu::Ref2System::~Ref2System(Ref2System *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Ref2System_00921e78;
  if (*(int **)(this + 0x498) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x498) + 4))();
  }
  if (*(int **)(this + 0x494) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x494) + 4))();
  }
  *(undefined ***)(this + 0x68) = &PTR__InfoOStream_00921d18;
  *(undefined ***)(this + 0x68) = &PTR__OStream_00932e84;
  *(undefined ***)(this + 0x68) = &PTR__RuntimeObject_009334ac;
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                     *)(this + 0x58));
  meme::System::~System((System *)this);
  meme::Memory::operator_delete((Memory *)this,in_r4);
  return;
}


