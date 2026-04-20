/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::setPunkBusterClientEnabled
 * Entry: 005e4458
 * Naming: semantic
 */


/* dice::bf::Setup::setPunkBusterClientEnabled(__bool8) */

void __thiscall dice::bf::Setup::setPunkBusterClientEnabled(Setup *this,Setup param_2)

{
  char cVar1;
  string asStack_20 [32];
  
  if (param_2 != this[0x9d]) {
    if (param_2 != (Setup)0x0) {
      std::string::string(asStack_20,"pb/pbcl.mac");
      cVar1 = (**(code **)(*ref2::io::fileManager + 0x10))(ref2::io::fileManager,asStack_20);
      std::string::~string(asStack_20);
      if (cVar1 == '\0') {
        return;
      }
    }
    this[0x9d] = param_2;
    savePBClientSettings(this);
  }
  return;
}


