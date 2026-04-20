// Original: DummyObjectTemplate
// Cleaned: DummyObjectTemplate
// Address: 0x084A5EE0


/* dice::bf::ai::DummyObjectTemplate::DummyObjectTemplate() */

void __thiscall dice::bf::ai::DummyObjectTemplate::DummyObjectTemplate(DummyObjectTemplate *this)

{
  ref2::world::SimpleObjectTemplate::SimpleObjectTemplate((SimpleObjectTemplate *)this);
  *(undefined ***)this = &PTR_addRef_086fd468;
  *(undefined ***)(this + 4) = &PTR_addRef_086fd4ec;
  *(undefined4 *)(this + 0x138) = 1;
  return;
}

