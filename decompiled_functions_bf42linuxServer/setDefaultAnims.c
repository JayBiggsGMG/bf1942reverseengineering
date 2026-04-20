// Original: setDefaultAnims
// Cleaned: setDefaultAnims
// Address: 0x0826AB80


/* dice::ref2::world::ActiveKitPartTemplate::setDefaultAnims(std::string const&, std::string const&)
    */

void __thiscall
dice::ref2::world::ActiveKitPartTemplate::setDefaultAnims
          (ActiveKitPartTemplate *this,string *param_1,string *param_2)

{
  setAnim((string *)(this + 0x1bc),param_1);
  setAnim((string *)(this + 0x1c0),param_2);
  return;
}

