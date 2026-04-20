/*
 * Program: Battlefield 1942
 * Function: dice::meme::RuntimeClass::nextClass
 * Entry: 0052e6e0
 * Naming: semantic
 */


/* dice::meme::RuntimeClass::nextClass(dice::meme::RuntimeClass*) */

ulonglong __thiscall dice::meme::RuntimeClass::nextClass(RuntimeClass *this,RuntimeClass *param_1)

{
  char cVar2;
  ulonglong uVar1;
  
  if ((param_1 != (RuntimeClass *)0x0) && (*(RuntimeClass **)(this + 4) != (RuntimeClass *)0x0)) {
    cVar2 = is(*(RuntimeClass **)(this + 4),param_1);
    if (cVar2 != '\0') {
      return (ulonglong)*(uint *)(this + 4);
    }
    uVar1 = nextClass(*(RuntimeClass **)(this + 4),param_1);
    return uVar1;
  }
  return (ulonglong)*(uint *)(this + 4);
}


