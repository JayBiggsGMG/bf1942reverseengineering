// Original: _S_construct<char_const*>
// Cleaned: char::const
// Address: 0x080572D0


/* char* std::string::_S_construct<char const*>(char const*, char const*, std::allocator<char>
   const&, std::forward_iterator_tag) */

char * std::string::_S_construct<char_const*>(void *param_1,void *param_2,allocator *param_3)

{
  char cVar1;
  uint *puVar2;
  uint *__dest;
  uint __n;
  
  __n = (int)param_2 - (int)param_1;
  if (param_1 == param_2) {
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    __dest = (uint *)&DAT_0871273c;
  }
  else {
    if (param_1 == (void *)0x0) {
      __throw_logic_error("attempt to create string with null pointer");
    }
    puVar2 = (uint *)_Rep::_S_create(__n,param_3);
    __dest = puVar2 + 3;
    memcpy(__dest,param_1,__n);
    cVar1 = _Rep::_S_terminal;
    *puVar2 = __n;
    *(char *)(__n + (int)__dest) = cVar1;
  }
  return (char *)__dest;
}

