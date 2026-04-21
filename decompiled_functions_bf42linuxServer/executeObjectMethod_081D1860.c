// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081D1860


/* dice::ref2::world::(anonymous namespace)::ConsoleClass157::executeObjectMethod() */

string * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass157::executeObjectMethod
          (ConsoleClass157 *this)

{
  int *piVar1;
  int iVar2;
  string *psVar3;
  int local_1c;
  
  if (*(int *)(this + 0x1c) == 0) {
    psVar3 = (string *)(this + 0xa4);
    this[0xa0] = (ConsoleClass157)0x1;
    getActiveTemplate(CID_BundleTemplate);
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

