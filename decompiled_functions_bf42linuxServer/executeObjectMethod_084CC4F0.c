// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084CC4F0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass180::executeObjectMethod() */

string * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass180::executeObjectMethod(ConsoleClass180 *this)

{
  undefined4 uVar1;
  string *psVar2;
  
  if (*(int *)(this + 0x1c) == 1) {
    psVar2 = (string *)(this + 0xa4);
    uVar1 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass180)0x1;
    (**(code **)(*IAISettings::instance + 100))(IAISettings::instance,uVar1,this,this);
    std::string::assign(psVar2);
  }
  else {
    psVar2 = (string *)0x0;
  }
  return psVar2;
}

