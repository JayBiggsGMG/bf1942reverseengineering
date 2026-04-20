// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08457080


/* dice::ref2::tool::(anonymous namespace)::ConsoleClass249::executeObjectMethod() */

ConsoleClass249 * __thiscall
dice::ref2::tool::(anonymous_namespace)::ConsoleClass249::executeObjectMethod(ConsoleClass249 *this)

{
  int *piVar1;
  int iVar2;
  ConsoleClass249 CVar3;
  string *psVar4;
  int local_4c [4];
  allocator local_3c [16];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass249)0x1;
    std::string::string((string *)local_2c,"object/",local_3c);
    psVar4 = (string *)
             (**(code **)(*world::objectTemplateManager + 0x40))(world::objectTemplateManager);
    CVar3 = (ConsoleClass249)
            ObjectTemplateAdm::saveTemplate((IObjectTemplate *)objectTemplateAdm,psVar4);
    this[0xa2] = CVar3;
    local_4c[0] = local_2c[0];
  }
  else {
    if (*(int *)(this + 0x1c) != 1) {
      return (ConsoleClass249 *)0x0;
    }
    psVar4 = (string *)**(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass249)0x1;
    std::string::string((string *)local_4c,"object/",local_3c);
    CVar3 = (ConsoleClass249)
            ObjectTemplateAdm::saveTemplate((IObjectTemplate *)objectTemplateAdm,psVar4);
    this[0xa2] = CVar3;
  }
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  return this + 0xa2;
}

