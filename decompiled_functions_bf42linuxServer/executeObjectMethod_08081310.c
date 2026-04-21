// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08081310


/* dice::bf::(anonymous namespace)::ConsoleClass427::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass427::executeObjectMethod(ConsoleClass427 *this)

{
  ref2 local_1c [20];
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass427)0x0;
    ref2::formatString(local_1c," : BF1942 v0.%d",BFGameVersionNumber,this);
    std::string::~string((string *)local_1c);
  }
  return 0;
}

