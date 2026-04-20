/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectiveTemplate::ObjectiveTemplate
 * Entry: 0014fed4
 * Naming: semantic
 */


/* dice::ref2::world::ObjectiveTemplate::ObjectiveTemplate() */

void __thiscall dice::ref2::world::ObjectiveTemplate::ObjectiveTemplate(ObjectiveTemplate *this)

{
  SimpleObjectTemplate::SimpleObjectTemplate((SimpleObjectTemplate *)this);
  *(undefined ***)this = &PTR_addRef_00967db0;
  *(undefined ***)(this + 4) = &PTR_addRef_00967e10;
  *(float *)(this + 0x178) = 0.0;
  *(undefined4 *)(this + 0x17c) = 1;
  std::string::string((string *)(this + 0x180),"");
  return;
}


