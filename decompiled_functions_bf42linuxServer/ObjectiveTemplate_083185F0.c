// Original: ObjectiveTemplate
// Cleaned: ObjectiveTemplate
// Address: 0x083185F0


/* dice::ref2::world::ObjectiveTemplate::ObjectiveTemplate() */

void __thiscall dice::ref2::world::ObjectiveTemplate::ObjectiveTemplate(ObjectiveTemplate *this)

{
  allocator local_1c [20];
  
  SimpleObjectTemplate::SimpleObjectTemplate((SimpleObjectTemplate *)this);
  *(undefined ***)this = &PTR_addRef_086dd288;
  *(undefined ***)(this + 4) = &PTR_addRef_086dd310;
  *(undefined4 *)(this + 0x138) = 0;
  *(undefined4 *)(this + 0x13c) = 1;
  std::string::string((string *)(this + 0x140),"",local_1c);
  return;
}

