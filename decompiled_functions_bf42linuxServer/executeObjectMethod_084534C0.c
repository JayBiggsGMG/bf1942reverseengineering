// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084534C0


/* dice::ref2::tool::(anonymous namespace)::ConsoleClass228::executeObjectMethod() */

ConsoleClass228 * __thiscall
dice::ref2::tool::(anonymous_namespace)::ConsoleClass228::executeObjectMethod(ConsoleClass228 *this)

{
  int *piVar1;
  int iVar2;
  int local_2c [4];
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass228)0x1;
    (**(code **)(*world::objectTemplateManager + 0x40))(world::objectTemplateManager);
    ObjectTemplateAdm::listObjectsOfTemplate((IObjectTemplate *)local_1c);
    std::string::assign((string *)(this + 0xa4));
    local_2c[0] = local_1c[0];
  }
  else {
    if (*(int *)(this + 0x1c) != 1) {
      return (ConsoleClass228 *)0x0;
    }
    this[0xa0] = (ConsoleClass228)0x1;
    ObjectTemplateAdm::listObjectsOfTemplate((IObjectTemplate *)local_2c);
    std::string::assign((string *)(this + 0xa4));
  }
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return this + 0xa4;
}

