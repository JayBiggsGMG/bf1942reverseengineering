// Original: setPunkBusterClientEnabled
// Cleaned: setPunkBusterClientEnabled
// Address: 0x080D7B00


/* dice::bf::Setup::setPunkBusterClientEnabled(bool) */

void __thiscall dice::bf::Setup::setPunkBusterClientEnabled(Setup *this,bool param_1)

{
  if (this[0x79] != (Setup)param_1) {
    this[0x79] = (Setup)param_1;
    savePBClientSettings();
    return;
  }
  return;
}

