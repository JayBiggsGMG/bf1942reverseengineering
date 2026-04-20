// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08190E60


/* dice::ref2::world::(anonymous namespace)::ConsoleClass503::executeObjectMethod() */

string * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass503::executeObjectMethod
          (ConsoleClass503 *this)

{
  string *psVar1;
  int *piVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass503)0x1;
    psVar1 = (string *)(this + 0xa4);
    piVar2 = (int *)(**(code **)(*playerManager + 0x50))(playerManager);
    (**(code **)(*piVar2 + 0x1c))(piVar2);
    std::string::assign(psVar1);
  }
  else {
    psVar1 = (string *)0x0;
  }
  return psVar1;
}

