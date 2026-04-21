/*
 * Program: Battlefield 1942
 * Function: vector4::vector4
 * Entry: 007ea474
 * Naming: semantic
 */


/* vector4::vector4(vector3 const&) */

void __thiscall vector4::vector4(vector4 *this,vector3 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)this = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 4) = uVar1;
  *(undefined4 *)(this + 8) = uVar2;
  *(float *)(this + 0xc) = 0.0;
  return;
}


