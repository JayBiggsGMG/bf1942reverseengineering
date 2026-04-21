// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0821ECF0


/* dice::ref2::world::LodObject::queryInterface(unsigned int) const */

LodObject * __thiscall dice::ref2::world::LodObject::queryInterface(LodObject *this,uint param_1)

{
  LodObject *pLVar1;
  
  pLVar1 = this;
  if (((param_1 != IID_IBase) && (param_1 != IID_ILodObject)) &&
     (pLVar1 = this + 4, param_1 != IID_IObject)) {
    pLVar1 = (LodObject *)((uint)(this + 0x70) & (param_1 != io::IID_IConsoleSaveable) - 1);
  }
  return pLVar1;
}

