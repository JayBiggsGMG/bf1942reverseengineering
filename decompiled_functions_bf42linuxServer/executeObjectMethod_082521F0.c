// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082521F0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass103::executeObjectMethod() */

string * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass103::executeObjectMethod
          (ConsoleClass103 *this)

{
  int *piVar1;
  int iVar2;
  string *psVar3;
  int local_1c;
  
  if (*(int *)(this + 0x1c) == 0) {
    psVar3 = (string *)(this + 0xa4);
    this[0xa0] = (ConsoleClass103)0x1;
    getActiveTemplate(CID_WingTemplate);
    BundleTemplate::listTemplates();
    std::string::assign(psVar3);
    LOCK();
    piVar1 = (int *)(local_1c + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1c + -0xc));
    }
  }
  else {
    psVar3 = (string *)0x0;
  }
  return psVar3;
}

