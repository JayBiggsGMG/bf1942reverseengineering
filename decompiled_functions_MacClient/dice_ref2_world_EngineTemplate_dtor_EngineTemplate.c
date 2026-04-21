/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EngineTemplate::~EngineTemplate
 * Entry: 008010d4
 * Naming: semantic
 */


/* dice::ref2::world::EngineTemplate::~EngineTemplate() */

void __thiscall dice::ref2::world::EngineTemplate::~EngineTemplate(EngineTemplate *this)

{
  *(undefined ***)(this + 0x1f0) = &PTR_addRef_008f4ccc;
  *(undefined ***)this = &PTR_addRef_0090cf18;
  *(undefined ***)(this + 4) = &PTR_addRef_0090cf78;
  *(undefined ***)(this + 0x178) = &PTR_addRef_0090cfd4;
  BundleTemplate::~BundleTemplate((BundleTemplate *)this);
  operator_delete(this);
  return;
}


