// Original: getErrorDesc
// Cleaned: getErrorDesc
// Address: 0x0841B540


/* dice::ref2::io::(anonymous namespace)::getErrorDesc() */

_anonymous_namespace_ * __thiscall
dice::ref2::io::(anonymous_namespace)::getErrorDesc(_anonymous_namespace_ *this)

{
  int *piVar1;
  char *__buf;
  size_t __buflen;
  allocator local_21c [16];
  char local_20c [512];
  
  __buflen = 0x200;
  __buf = local_20c;
  piVar1 = __errno_location();
  strerror_r(*piVar1,__buf,__buflen);
  std::string::string((string *)this,local_20c,local_21c);
  return this;
}

