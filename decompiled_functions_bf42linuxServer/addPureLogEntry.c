// Original: addPureLogEntry
// Cleaned: addPureLogEntry
// Address: 0x080CE740


/* dice::bf::Setup::addPureLogEntry(std::string const&) */

void __thiscall dice::bf::Setup::addPureLogEntry(Setup *this,string *param_1)

{
  char cVar1;
  void *in_stack_0000000c;
  size_t in_stack_00000010;
  
  cVar1 = ref2::io::File::isOpen((File *)(this + 0x178));
  if (cVar1 == '\0') {
    return;
  }
  ref2::io::File::write((File *)(this + 0x178),(int)param_1,in_stack_0000000c,in_stack_00000010);
  return;
}

