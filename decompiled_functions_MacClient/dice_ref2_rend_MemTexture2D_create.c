/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::MemTexture2D::create
 * Entry: 00224f48
 * Naming: semantic
 */


/* dice::ref2::rend::MemTexture2D::create(unsigned int, unsigned int, unsigned int,
   dice::ref2::rend::TextureFormat) */

undefined8 __thiscall
dice::ref2::rend::MemTexture2D::create
          (MemTexture2D *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,
          undefined4 param_5)

{
  ulong uVar1;
  int iVar2;
  void *pvVar3;
  
  if (*(void **)(this + 0x2c) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x2c));
  }
  *(undefined4 *)(this + 0x14) = param_5;
  *(undefined4 *)(this + 0x1c) = param_1;
  *(undefined4 *)(this + 0x20) = param_2;
  *(undefined4 *)(this + 0x24) = param_3;
  iVar2 = getMipmapSize(this,0);
  uVar1 = iVar2 << (*(int *)(this + 0x24) - 1U & 0x3f);
  *(ulong *)(this + 0x28) = uVar1;
  pvVar3 = operator_new__(uVar1);
  *(void **)(this + 0x2c) = pvVar3;
  return 1;
}


