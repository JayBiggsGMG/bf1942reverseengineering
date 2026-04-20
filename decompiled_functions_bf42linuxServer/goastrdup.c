// Original: goastrdup
// Cleaned: goastrdup
// Address: 0x08113D20


char * goastrdup(char *param_1)

{
  char *__dest;
  size_t sVar1;
  
  __dest = (char *)0x0;
  if (param_1 != (char *)0x0) {
    sVar1 = strlen(param_1);
    __dest = malloc(sVar1 + 1);
    if (__dest != (char *)0x0) {
      strcpy(__dest,param_1);
    }
  }
  return __dest;
}

