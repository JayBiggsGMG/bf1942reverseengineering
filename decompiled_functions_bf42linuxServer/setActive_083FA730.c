// Original: setActive
// Cleaned: setActive
// Address: 0x083FA730


/* dice::ref2::io::ControlMapManager::setActive(dice::ref2::io::IControlMap const*) */

void __thiscall
dice::ref2::io::ControlMapManager::setActive(ControlMapManager *this,IControlMap *param_1)

{
  *(IControlMap **)(this + 0x24) = param_1;
  return;
}

