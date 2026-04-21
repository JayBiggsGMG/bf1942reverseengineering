/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::DummyObjectTemplate::DummyObjectTemplate
 * Entry: 0071d3ec
 * Naming: semantic
 */


/* dice::bf::ai::DummyObjectTemplate::DummyObjectTemplate() */

void __thiscall dice::bf::ai::DummyObjectTemplate::DummyObjectTemplate(DummyObjectTemplate *this)

{
  ref2::world::SimpleObjectTemplate::SimpleObjectTemplate((SimpleObjectTemplate *)this);
  *(undefined ***)this = &PTR_addRef_009458e0;
  *(undefined ***)(this + 4) = &PTR_addRef_00945940;
  *(undefined4 *)(this + 0x178) = 1;
  return;
}


