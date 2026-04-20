/*
 * Program: Battlefield 1942
 * Function: dice::meme::RuntimeClass::firstClass
 * Entry: 0052e648
 * Naming: semantic
 */


/* dice::meme::RuntimeClass::firstClass(dice::meme::RuntimeClass*) */

ulonglong dice::meme::RuntimeClass::firstClass(RuntimeClass *param_1)

{
  char cVar2;
  ulonglong uVar1;
  
  if (DAT_00a7abf8 == '\0') {
    DAT_00a7abf8 = '\x01';
    s_firstClass = (RuntimeClass *)0x0;
  }
  if ((param_1 == (RuntimeClass *)0x0) || (cVar2 = is(s_firstClass,param_1), cVar2 != '\0')) {
    uVar1 = ZEXT48(s_firstClass);
  }
  else {
    uVar1 = nextClass(s_firstClass,param_1);
  }
  return uVar1;
}


