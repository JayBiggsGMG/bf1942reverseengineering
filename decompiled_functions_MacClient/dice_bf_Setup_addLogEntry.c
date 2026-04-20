/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::addLogEntry
 * Entry: 005de4fc
 * Naming: semantic
 */


/* dice::bf::Setup::addLogEntry(std::string const&) */

void __thiscall dice::bf::Setup::addLogEntry(Setup *this,string *param_1)

{
  char cVar1;
  
  cVar1 = ref2::io::File::isOpen((File *)(this + 0x1b8));
  if (cVar1 != '\0') {
    ref2::io::File::write((File *)(this + 0x1b8),param_1);
  }
  return;
}


