// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0818BFD0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass416::executeObjectMethod() */

string * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass416::executeObjectMethod
          (ConsoleClass416 *this)

{
  string *psVar1;
  int *piVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass416)0x1;
    psVar1 = (string *)(this + 0xa4);
    piVar2 = (int *)(**(code **)(*objectTemplateManager + 0x40))(objectTemplateManager);
    (**(code **)(*piVar2 + 0x14))(piVar2);
    std::string::assign(psVar1);
  }
  else {
    psVar1 = (string *)0x0;
  }
  return psVar1;
}

