// Original: setLyingAnims
// Cleaned: setLyingAnims
// Address: 0x0826AC40


/* dice::ref2::world::ActiveKitPartTemplate::setLyingAnims(std::string const&, std::string const&)
    */

void __thiscall
dice::ref2::world::ActiveKitPartTemplate::setLyingAnims
          (ActiveKitPartTemplate *this,string *param_1,string *param_2)

{
  setAnim((string *)(this + 0x1d4),param_1);
  setAnim((string *)(this + 0x1d8),param_2);
  return;
}

