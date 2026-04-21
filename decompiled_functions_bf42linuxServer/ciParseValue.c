// Original: ciParseValue
// Cleaned: ciParseValue
// Address: 0x08107B90


void * ciParseValue(char *param_1,size_t *param_2)

{
  char cVar1;
  void *pvVar2;
  void *__dest;
  size_t __n;
  
  if ((param_1 == (char *)0x0) || (*param_1 != '\\')) {
    pvVar2 = (void *)0x0;
  }
  else {
    param_1 = param_1 + 1;
    __n = 0;
    cVar1 = *param_1;
    while ((cVar1 != '\0' && (cVar1 != '\\'))) {
      __n = __n + 1;
      cVar1 = param_1[__n];
    }
    __dest = malloc(__n + 1);
    pvVar2 = (void *)0x0;
    if (__dest != (void *)0x0) {
      memcpy(__dest,param_1,__n);
      *(undefined1 *)(__n + (int)__dest) = 0;
      *param_2 = __n + 1;
      pvVar2 = __dest;
    }
  }
  return pvVar2;
}

