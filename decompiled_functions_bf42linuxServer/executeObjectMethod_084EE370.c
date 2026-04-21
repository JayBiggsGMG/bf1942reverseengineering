// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084EE370


/* dice::bf::ai::(anonymous namespace)::ConsoleClass361::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass361::executeObjectMethod(ConsoleClass361 *this)

{
  uint uVar1;
  int *piVar2;
  uint *__dest;
  uint uVar3;
  size_t __n;
  uint *local_2c;
  uint *local_28;
  uint *local_24;
  
  if (*(int *)(this + 0x1c) == 2) {
    uVar1 = **(uint **)(this + 0x20);
    piVar2 = *(int **)(this + 0x24);
    local_24 = (uint *)0x0;
    uVar3 = piVar2[1] - *piVar2 >> 2;
    local_2c = (uint *)0x0;
    local_28 = (uint *)0x0;
    __dest = (uint *)std::__simple_alloc<unsigned_int,std::__default_alloc_template<true,0>>::
                     allocate(uVar3);
    local_24 = __dest + uVar3;
    __n = piVar2[1] - *piVar2;
    local_2c = __dest;
    local_28 = __dest;
    memmove(__dest,(void *)*piVar2,__n);
    local_28 = (uint *)(__n + (int)__dest);
    this[0xa0] = (ConsoleClass361)0x0;
    AIConsole::setLocalLevelCost(AIConsole::m_instance,uVar1,(vector *)&local_2c);
    std::__simple_alloc<unsigned_int,std::__default_alloc_template<true,0>>::deallocate
              (local_2c,(int)local_24 - (int)local_2c >> 2);
  }
  return 0;
}

