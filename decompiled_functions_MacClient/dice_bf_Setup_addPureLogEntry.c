/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::addPureLogEntry
 * Entry: 005de4ac
 * Naming: semantic
 */


/* dice::bf::Setup::addPureLogEntry(std::string const&) */

void __thiscall dice::bf::Setup::addPureLogEntry(Setup *this,string *param_1)

{
  char cVar1;
  
  cVar1 = ref2::io::File::isOpen((File *)(this + 0x1bc));
  if (cVar1 != '\0') {
    ref2::io::File::write((File *)(this + 0x1bc),param_1);
  }
  return;
}


