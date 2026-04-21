/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture2D::PCDX8Texture2D
 * Entry: 00239798
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture2D::PCDX8Texture2D(dice::ref2::rend::PCDX8TextureManager*,
   dice::ref2::rend::PCDX8TextureCube*, dice::ref2::rend::CubeMapFace) */

void __thiscall
dice::ref2::rend::PCDX8Texture2D::PCDX8Texture2D
          (PCDX8Texture2D *this,undefined8 param_2_00,int *param_2,undefined4 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_009691c8;
  *(undefined **)this = &DAT_00969180;
  *(undefined **)(this + 0x10) = &DAT_00966b88;
  *(undefined **)(this + 0x10) = &DAT_00969ad4;
  *(undefined **)(this + 0x14) = &DAT_00966b88;
  *(undefined ***)this = &PTR_addRef_0091497c;
  *(undefined ***)(this + 0x10) = &PTR_addRef_00914a20;
  *(undefined ***)(this + 0x14) = &PTR_addRef_00914a5c;
  *(undefined4 *)(this + 0x18) = 1;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  uVar1 = (**(code **)(*param_2 + 0x2c))(param_2);
  uVar2 = (**(code **)(*param_2 + 0x2c))(param_2);
  uVar3 = (**(code **)(*param_2 + 0x20))(param_2);
  uVar4 = (**(code **)(*param_2 + 0x10))(param_2);
  uVar5 = (**(code **)(*param_2 + 0x14))(param_2);
  *(int **)(this + 0x20) = param_2;
  init(this,param_2_00,uVar1,uVar2,uVar3,uVar4,uVar5);
  *(undefined4 *)(this + 0x28) = param_4;
  return;
}


