// Original: SetConsoleClassDefaults
// Cleaned: SetConsoleClassDefaults
// Address: 0x08360430


/* dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults(char const*, unsigned int) */

void __thiscall
dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
          (SetConsoleClassDefaults *this,char *param_1,uint param_2)

{
  char *__dest;
  int iVar1;
  
  __dest = operator_new__(0x20);
  strcpy(__dest,param_1);
  iVar1 = tolower((int)*__dest);
  *__dest = (char)iVar1;
  ConsoleObject::mDefaultDynamicObjectName = __dest;
  ConsoleObject::mDefaultStaticObjectName = param_1;
  ConsoleObject::mDefaultAccess = param_2;
  return;
}

