/*
 * Program: Battlefield 1942
 * Function: std::wstring::swap
 * Entry: 008a3790
 * Naming: semantic
 */


/* std::wstring::swap(std::wstring&) */

void __thiscall std::wstring::swap(wstring *this,wstring *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (this == param_1) {
    return;
  }
  uVar1 = *(undefined4 *)this;
  uVar2 = *(undefined4 *)(this + 4);
  uVar3 = *(undefined4 *)(this + 8);
  uVar4 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = uVar4;
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)param_1 = uVar1;
  *(undefined4 *)(param_1 + 4) = uVar2;
  *(undefined4 *)(param_1 + 8) = uVar3;
  return;
}


