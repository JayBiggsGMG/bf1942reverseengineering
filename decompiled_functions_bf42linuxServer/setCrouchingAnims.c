// Original: setCrouchingAnims
// Cleaned: setCrouchingAnims
// Address: 0x0826AC00


/* dice::ref2::world::ActiveKitPartTemplate::setCrouchingAnims(std::string const&, std::string
   const&) */

void __thiscall
dice::ref2::world::ActiveKitPartTemplate::setCrouchingAnims
          (ActiveKitPartTemplate *this,string *param_1,string *param_2)

{
  setAnim((string *)(this + 0x1cc),param_1);
  setAnim((string *)(this + 0x1d0),param_2);
  return;
}

