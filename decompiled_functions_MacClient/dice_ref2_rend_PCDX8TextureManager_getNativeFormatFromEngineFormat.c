/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureManager::getNativeFormatFromEngineFormat
 * Entry: 0024018c
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureManager::getNativeFormatFromEngineFormat(dice::ref2::rend::TextureFormat)
   const */

undefined8 __thiscall
dice::ref2::rend::PCDX8TextureManager::getNativeFormatFromEngineFormat
          (undefined8 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  switch(param_2) {
  default:
    uVar1 = 0;
    break;
  case 1:
    uVar1 = 0x14;
    break;
  case 2:
    uVar1 = 0x15;
    break;
  case 3:
    uVar1 = 0x16;
    break;
  case 4:
    uVar1 = 0x1a;
    break;
  case 5:
    uVar1 = 0x19;
    break;
  case 6:
    uVar1 = 0x17;
    break;
  case 7:
    uVar1 = 0x18;
    break;
  case 8:
    uVar1 = 0x1c;
    break;
  case 9:
    uVar1 = 0x32;
    break;
  case 10:
    uVar1 = 0x29;
    break;
  case 0xc:
    uVar1 = 0x31545844;
    break;
  case 0xd:
    uVar1 = 0x32545844;
    break;
  case 0xe:
    uVar1 = 0x33545844;
    break;
  case 0xf:
    uVar1 = 0x34545844;
    break;
  case 0x10:
    uVar1 = 0x35545844;
    break;
  case 0x11:
    uVar1 = 0x4b;
    break;
  case 0x12:
    uVar1 = 0x50;
    break;
  case 0x13:
    uVar1 = 0x47;
  }
  return uVar1;
}


