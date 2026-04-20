/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::MemTexture3D::create
 * Entry: 002252b4
 * Naming: semantic
 */


/* dice::ref2::rend::MemTexture3D::create(unsigned int, unsigned int, unsigned int, unsigned int,
   dice::ref2::rend::TextureFormat) */

undefined8 __thiscall
dice::ref2::rend::MemTexture3D::create
          (MemTexture3D *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,
          undefined4 param_4,undefined4 param_6)

{
  ulong uVar1;
  int iVar2;
  void *pvVar3;
  
  if (*(void **)(this + 0x30) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x30));
  }
  *(undefined4 *)(this + 0x14) = param_6;
  *(undefined4 *)(this + 0x1c) = param_1;
  *(undefined4 *)(this + 0x20) = param_2;
  *(undefined4 *)(this + 0x24) = param_3;
  *(undefined4 *)(this + 0x28) = param_4;
  iVar2 = getMipmapSize(this,0);
  uVar1 = iVar2 << (*(int *)(this + 0x28) - 1U & 0x3f);
  *(ulong *)(this + 0x2c) = uVar1;
  pvVar3 = operator_new__(uVar1);
  *(void **)(this + 0x30) = pvVar3;
  return 1;
}


