/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::Sample::release
 * Entry: 00220be4
 * Naming: semantic
 */


/* dice::mills::pc::Sample::release() */

longlong __thiscall dice::mills::pc::Sample::release(Sample *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if (lVar1 < 1) {
    if (*(void **)(this + 0x1c) != (void *)0x0) {
      operator_delete__(*(void **)(this + 0x1c));
      *(undefined4 *)(this + 0x1c) = 0;
    }
    std::string::assign((string *)(this + 0x2c),"");
    if (this != (Sample *)0x0) {
      ~Sample(this);
      operator_delete(this);
    }
    lVar1 = 0;
  }
  return lVar1;
}


