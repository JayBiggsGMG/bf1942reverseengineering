/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectEditor::~ObjectEditor
 * Entry: 00839160
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectEditor::~ObjectEditor() */

void __thiscall dice::ref2::tool::ObjectEditor::~ObjectEditor(ObjectEditor *this)

{
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  ObjectEditor *local_18 [6];
  
  local_18[0] = this + 0x34;
  local_1c = *(undefined4 *)(this + 0x38);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_20,(longlong)(int)this + 0x30,&local_1c,local_18);
  std::string::~string((string *)(this + 0x24));
  std::string::~string((string *)(this + 0x18));
  std::string::~string((string *)(this + 0xc));
  std::string::~string((string *)this);
  return;
}


