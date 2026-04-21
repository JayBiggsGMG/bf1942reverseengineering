// Original: ~AITemplateUnit
// Cleaned: AITemplateUnit
// Address: 0x085E89E0


/* dice::bf::ai::AITemplateUnit::~AITemplateUnit() */

void __thiscall dice::bf::ai::AITemplateUnit::~AITemplateUnit(AITemplateUnit *this)

{
  *(undefined ***)this = &PTR__AITemplateUnit_0870ef80;
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete__(*(void **)(this + 8));
  }
  if (*(void **)(this + 0xc) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0xc));
  }
  *(undefined ***)this = &PTR__AITemplatePlugIn_0870ee40;
  operator_delete(this);
  return;
}

