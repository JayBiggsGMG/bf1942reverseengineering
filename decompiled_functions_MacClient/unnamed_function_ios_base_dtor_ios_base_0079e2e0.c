/*
 * Program: Battlefield 1942
 * Function: std::ios_base::~ios_base
 * Entry: 0079e2e0
 * Naming: semantic
 */


/* std::ios_base::~ios_base() */

void __thiscall std::ios_base::~ios_base(ios_base *this)

{
  locale *this_00;
  int iVar1;
  int iVar2;
  
  *(undefined ***)this = &PTR__ios_base_00950a48;
  iVar1 = *(int *)(this + 8);
  iVar2 = iVar1 << 3;
  for (; iVar1 != 0; iVar1 = iVar1 + -1) {
    iVar2 = iVar2 + -8;
    (**(code **)(iVar2 + *(int *)(this + 4)))
              (0,this,*(undefined4 *)(*(int *)(this + 4) + iVar2 + 4));
  }
  this_00 = *(locale **)(this + 0x20);
  if (this_00 != (locale *)0x0) {
    locale::~locale(this_00);
    operator_delete(this_00);
  }
  _free(*(void **)(this + 0x18));
  _free(*(void **)(this + 0x10));
  _free(*(void **)(this + 4));
  operator_delete(this);
  return;
}


