/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Pos3::operator=
 * Entry: 008de4f8
 * Naming: semantic
 */


/* dice::ref2::Pos3::TEMPNAMEPLACEHOLDERVALUE(dice::ref2::Pos3 const&) */

void __thiscall dice::ref2::Pos3::operator=(Pos3 *this,Pos3 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)this = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 4) = uVar1;
  *(undefined4 *)(this + 8) = uVar2;
  return;
}


