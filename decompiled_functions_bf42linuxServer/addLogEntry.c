// Original: addLogEntry
// Cleaned: addLogEntry
// Address: 0x080698A0


/* dice::bf::LogService::addLogEntry(std::string const&) */

void __thiscall dice::bf::LogService::addLogEntry(LogService *this,string *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(this + 0xc);
  piVar2 = (int *)std::__default_alloc_template<true,0>::allocate(0xc);
  if ((string *)(piVar2 + 2) != (string *)0x0) {
    std::string::string((string *)(piVar2 + 2),param_1);
  }
  *piVar2 = iVar1;
  piVar2[1] = *(int *)(iVar1 + 4);
  **(undefined4 **)(iVar1 + 4) = piVar2;
  *(int **)(iVar1 + 4) = piVar2;
  return;
}

