// Original: ~ConsoleClass64
// Cleaned: ConsoleClass64
// Address: 0x081C1B60


/* dice::ref2::world::(anonymous namespace)::ConsoleClass64::~ConsoleClass64() */

void __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass64::~ConsoleClass64(ConsoleClass64 *this)

{
  *(undefined ***)this = &PTR__ConsoleClass64_086d2028;
  ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl((ConsoleObjectBaseImpl *)this);
  operator_delete(this);
  return;
}

