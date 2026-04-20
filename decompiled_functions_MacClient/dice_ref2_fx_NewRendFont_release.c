/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::NewRendFont::release
 * Entry: 0087c140
 * Naming: semantic
 */


/* dice::ref2::fx::NewRendFont::release() */

longlong __thiscall dice::ref2::fx::NewRendFont::release(NewRendFont *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (NewRendFont *)0x0)) {
    ~NewRendFont(this);
    operator_delete(this);
  }
  return lVar1;
}


