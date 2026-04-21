/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureDepth2D::init
 * Entry: 0023d8dc
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureDepth2D::init(unsigned int, unsigned int,
   dice::ref2::rend::TextureFormat, unsigned int, unsigned int) */

void __thiscall
dice::ref2::rend::PCDX8TextureDepth2D::init
          (PCDX8TextureDepth2D *this,undefined4 param_1,undefined4 param_2,undefined8 param_4,
          uint param_5,undefined4 param_6)

{
  undefined4 uVar1;
  uint uVar2;
  
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x38) = param_1;
  *(undefined4 *)(this + 0x3c) = param_2;
  *(int *)(this + 0x24) = (int)param_4;
  *(undefined4 *)(this + 0x34) = param_6;
  *(undefined4 *)(this + 0x28) = 0;
  uVar1 = PCDX8TextureManager::getNativeFormatFromEngineFormat
                    (*(PCDX8TextureManager **)(this + 0x18),param_4);
  *(undefined4 *)(this + 0x2c) = uVar1;
  *(undefined4 *)(this + 0x54) = 0;
  this[0x50] = (PCDX8TextureDepth2D)0x1;
  uVar1 = PCDX8TextureManager::getNativeMultiSampleType
                    (*(PCDX8TextureManager **)(this + 0x18),param_5);
  *(undefined4 *)(this + 0x30) = uVar1;
  uVar1 = getBitSize(*(undefined4 *)(this + 0x24));
  *(undefined4 *)(this + 0x44) = uVar1;
  PCDX8TextureManager::getEngineFormatFromNativeFormat
            (*(PCDX8TextureManager **)(this + 0x18),*(uint *)(this + 0x2c));
  uVar2 = getBitSize();
  *(uint *)(this + 0x40) = uVar2;
  *(uint *)(this + 0x48) = (uVar2 >> 3) * *(int *)(this + 0x38) * *(int *)(this + 0x3c);
  return;
}


