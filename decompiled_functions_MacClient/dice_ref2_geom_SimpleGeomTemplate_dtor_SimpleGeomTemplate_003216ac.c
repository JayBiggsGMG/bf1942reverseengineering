/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SimpleGeomTemplate::~SimpleGeomTemplate
 * Entry: 003216ac
 * Naming: semantic
 */


/* dice::ref2::geom::SimpleGeomTemplate::~SimpleGeomTemplate() */

void __thiscall dice::ref2::geom::SimpleGeomTemplate::~SimpleGeomTemplate(SimpleGeomTemplate *this)

{
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  SimpleGeomTemplate *local_18 [6];
  
  *(undefined ***)this = &PTR_addRef_00920fa0;
  *(undefined ***)(this + 8) = &PTR_addRef_00920ffc;
  *(undefined ***)(this + 0xc) = &PTR_addRef_00921018;
  std::string::~string((string *)(this + 0x48));
  std::string::~string((string *)(this + 0x20));
  local_18[0] = this + 0x18;
  local_1c = *(undefined4 *)(this + 0x1c);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_20,(longlong)(int)this + 0x14,&local_1c,local_18);
  operator_delete(this);
  return;
}


