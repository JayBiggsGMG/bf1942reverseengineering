/*
 * Program: Battlefield 1942
 * Function: vector4::operator=
 * Entry: 007ea3ac
 * Naming: semantic
 */


/* vector4::TEMPNAMEPLACEHOLDERVALUE(vector4 const&) */

void __thiscall vector4::operator=(vector4 *this,vector4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)this = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 4) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 8) = uVar2;
  *(undefined4 *)(this + 0xc) = uVar1;
  return;
}


