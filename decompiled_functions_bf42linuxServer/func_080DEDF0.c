// Original: list
// Cleaned: func_080DEDF0
// Address: 0x080DEDF0


/* dice::bf::Vars::list() */

Vars * __thiscall dice::bf::Vars::list(Vars *this)

{
  char *__ptr;
  allocator local_1c [16];
  
  __ptr = (char *)::(anonymous_namespace)::DumpConfigValues();
  std::string::string((string *)this,__ptr,local_1c);
  if (__ptr != (char *)0x0) {
    free(__ptr);
  }
  return this;
}

