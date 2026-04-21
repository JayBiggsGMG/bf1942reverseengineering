// Original: Hash
// Cleaned: Hash
// Address: 0x081DDFE0


/* dice::ref2::Hash<std::string, dice::ref2::world::IObjectTemplate const*,
   dice::ref2::StringHashNoCaseHashFunc>::Hash(dice::ref2::StringHashNoCaseHashFunc const&, unsigned
   int) */

void __thiscall
dice::ref2::
Hash<std::string,dice::ref2::world::IObjectTemplate_const*,dice::ref2::StringHashNoCaseHashFunc>::
Hash(Hash<std::string,dice::ref2::world::IObjectTemplate_const*,dice::ref2::StringHashNoCaseHashFunc>
     *this,StringHashNoCaseHashFunc *param_1,uint param_2)

{
  void *pvVar1;
  uint uVar2;
  
  *(uint *)(this + 4) = param_2;
  *(StringHashNoCaseHashFunc **)(this + 8) = param_1;
  pvVar1 = operator_new__(*(int *)(this + 4) << 2);
  uVar2 = 0;
  *(void **)this = pvVar1;
  if (*(int *)(this + 4) != 0) {
    do {
      *(undefined4 *)(*(int *)this + uVar2 * 4) = 0;
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(this + 4));
  }
  return;
}

