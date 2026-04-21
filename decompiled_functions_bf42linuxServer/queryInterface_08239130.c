// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08239130


/* dice::ref2::world::ObjectiveNetworkable::queryInterface(unsigned int) const */

ObjectiveNetworkable * __thiscall
dice::ref2::world::ObjectiveNetworkable::queryInterface(ObjectiveNetworkable *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != io::IID_INetworkable)) {
    this = (ObjectiveNetworkable *)
           ((uint)(this + 0x34) & (param_1 != io::IID_INetworkableObject) - 1);
  }
  return this;
}

