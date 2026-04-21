/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::getStringFromRegistry
 * Entry: 005e2eb8
 * Naming: semantic
 */


/* dice::bf::Setup::getStringFromRegistry(char const*, char const*, char*, unsigned int*) */

ulonglong __thiscall
dice::bf::Setup::getStringFromRegistry
          (Setup *this,char *param_1,char *param_2,char *param_3,uint *param_4)

{
  undefined8 uVar1;
  ulonglong uVar2;
  size_t sVar3;
  
  uVar1 = _CFStringCreateWithCString(*(undefined4 *)PTR_DAT_00951758,param_1,0);
  uVar2 = ASL::GetPrefAsCString((__CFString *)uVar1,param_3,*param_4,0);
  if (uVar2 != 0) {
    sVar3 = _strlen(param_3);
    *param_4 = sVar3 + 1;
  }
  _CFRelease(uVar1);
  return ((-uVar2 | uVar2) << 0x20) >> 0x3f;
}


