// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x084A6000


/* dice::bf::ai::DummyObjectTemplate::queryImplementation(unsigned int) */

uint __thiscall
dice::bf::ai::DummyObjectTemplate::queryImplementation(DummyObjectTemplate *this,uint param_1)

{
  return (param_1 != CID_DummyObjectTemplate) - 1 & (uint)this;
}

