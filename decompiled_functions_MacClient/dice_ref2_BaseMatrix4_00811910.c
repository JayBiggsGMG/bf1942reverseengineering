/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseMatrix4<float>::BaseMatrix4
 * Entry: 00811910
 * Naming: semantic
 */


/* dice::ref2::BaseMatrix4<float>::BaseMatrix4(dice::ref2::BaseVector3<float,
   dice::ref2::VectorTraits3<float> > const&, dice::ref2::BaseVector3<float,
   dice::ref2::VectorTraits3<float> > const&, dice::ref2::BaseVector3<float,
   dice::ref2::VectorTraits3<float> > const&) */

void __thiscall
dice::ref2::BaseMatrix4<float>::BaseMatrix4
          (BaseMatrix4<float> *this,BaseVector3 *param_1,BaseVector3 *param_2,BaseVector3 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)this = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 4) = uVar1;
  *(undefined4 *)(this + 8) = uVar2;
  uVar1 = *(undefined4 *)param_2;
  *(float *)(this + 0xc) = 0.0;
  uVar2 = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(this + 0x10) = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(this + 0x14) = uVar2;
  uVar2 = *(undefined4 *)param_3;
  *(undefined4 *)(this + 0x18) = uVar1;
  uVar1 = *(undefined4 *)(param_3 + 4);
  *(float *)(this + 0x1c) = 0.0;
  uVar3 = *(undefined4 *)(param_3 + 8);
  *(undefined4 *)(this + 0x20) = uVar2;
  *(undefined4 *)(this + 0x24) = uVar1;
  *(undefined4 *)(this + 0x28) = uVar3;
  *(float *)(this + 0x2c) = 0.0;
  *(float *)(this + 0x30) = 0.0;
  *(float *)(this + 0x34) = 0.0;
  *(float *)(this + 0x38) = 0.0;
  *(float *)(this + 0x3c) = 1.0;
  return;
}


