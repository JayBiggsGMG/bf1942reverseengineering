/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectSpawnerTemplate::~ObjectSpawnerTemplate
 * Entry: 0082186c
 * Naming: semantic
 */


/* dice::ref2::world::ObjectSpawnerTemplate::~ObjectSpawnerTemplate() */

void __thiscall
dice::ref2::world::ObjectSpawnerTemplate::~ObjectSpawnerTemplate(ObjectSpawnerTemplate *this)

{
  *(undefined ***)this = &PTR_addRef_00908204;
  *(undefined ***)(this + 4) = &PTR_addRef_00908264;
  std::
  map<unsigned_int,std::string,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::string>>>
  ::~map((map<unsigned_int,std::string,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::string>>>
          *)(this + 0x188));
  std::string::~string((string *)(this + 0x17c));
  SimpleObjectTemplate::~SimpleObjectTemplate((SimpleObjectTemplate *)this);
  operator_delete(this);
  return;
}


