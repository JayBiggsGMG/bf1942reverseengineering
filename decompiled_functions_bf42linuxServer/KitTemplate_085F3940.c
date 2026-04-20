// Original: ~KitTemplate
// Cleaned: KitTemplate
// Address: 0x085F3940


/* dice::bf::ai::KitTemplate::~KitTemplate() */

void __thiscall dice::bf::ai::KitTemplate::~KitTemplate(KitTemplate *this)

{
  if (*(void **)this != (void *)0x0) {
    operator_delete__(*(void **)this);
  }
  if (*(void **)(this + 4) == (void *)0x0) {
    return;
  }
  operator_delete__(*(void **)(this + 4));
  return;
}

