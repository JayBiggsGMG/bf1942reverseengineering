// Original: updateFlags
// Cleaned: updateFlags
// Address: 0x081DBD00


/* dice::ref2::world::ObjectTemplate::updateFlags(unsigned int, unsigned int) */

void __thiscall
dice::ref2::world::ObjectTemplate::updateFlags(ObjectTemplate *this,uint param_1,uint param_2)

{
  *(uint *)(this + 0x14) = (*(uint *)(this + 0x14) | param_1) & (param_2 ^ 0xffffffff);
  return;
}

