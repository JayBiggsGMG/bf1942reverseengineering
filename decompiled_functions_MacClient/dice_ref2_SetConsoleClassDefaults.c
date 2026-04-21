/*
 * Program: Battlefield 1942
 * Function: dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
 * Entry: 003910b8
 * Naming: semantic
 */


/* dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults(char const*, unsigned int) */

void __thiscall
dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
          (SetConsoleClassDefaults *this,char *param_1,uint param_2)

{
  bool bVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  char cVar5;
  
  pcVar2 = operator_new__(0x20);
  pcVar3 = _strcpy(pcVar2,param_1);
  cVar5 = *pcVar2;
  bVar1 = false;
  if ((cVar5 < '\0') || (0xff < cVar5)) {
    bVar1 = true;
  }
  if (!bVar1) {
    iVar4 = ___msl_GetThreadLocalData(pcVar3);
    cVar5 = *(char *)(*(int *)(*(int *)(iVar4 + 0x1b4) + 0x10) + (int)cVar5);
  }
  *pcVar2 = cVar5;
  ConsoleObject::mDefaultStaticObjectName = param_1;
  ConsoleObject::mDefaultDynamicObjectName = pcVar2;
  ConsoleObject::mDefaultAccess = param_2;
  return;
}


