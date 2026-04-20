// Original: setInAirAnims
// Cleaned: setInAirAnims
// Address: 0x0826ABC0


/* dice::ref2::world::ActiveKitPartTemplate::setInAirAnims(std::string const&, std::string const&)
    */

void __thiscall
dice::ref2::world::ActiveKitPartTemplate::setInAirAnims
          (ActiveKitPartTemplate *this,string *param_1,string *param_2)

{
  setAnim((string *)(this + 0x1c4),param_1);
  setAnim((string *)(this + 0x1c8),param_2);
  return;
}

