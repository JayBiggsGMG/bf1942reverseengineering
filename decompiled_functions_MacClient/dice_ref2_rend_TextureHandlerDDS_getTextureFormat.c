/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureHandlerDDS::getTextureFormat
 * Entry: 0022aa08
 * Naming: semantic
 */


/* dice::ref2::rend::TextureHandlerDDS::getTextureFormat(dice::ref2::rend::TextureHandlerDDS::DDSURFACEDESC2,
   dice::ref2::rend::TextureFormat&) */

undefined8 dice::ref2::rend::TextureHandlerDDS::getTextureFormat(void)

{
  undefined8 uVar1;
  int in_stack_0000006c;
  int in_stack_00000070;
  int in_stack_00000078;
  undefined4 *in_stack_00000098;
  
  if (in_stack_0000006c == 0x33545844) {
    *in_stack_00000098 = 0xe;
    return 1;
  }
  if (in_stack_0000006c < 0x33545844) {
    if (in_stack_0000006c == 0x32545844) {
      *in_stack_00000098 = 0xd;
      return 1;
    }
    if ((in_stack_0000006c < 0x32545844) && (in_stack_0000006c == 0x31545844)) {
      *in_stack_00000098 = 0xc;
      return 1;
    }
  }
  else {
    if (in_stack_0000006c == 0x35545844) {
      *in_stack_00000098 = 0x10;
      return 1;
    }
    if ((in_stack_0000006c < 0x35545844) && (in_stack_0000006c == 0x34545844)) {
      *in_stack_00000098 = 0xf;
      return 1;
    }
  }
  if (in_stack_00000070 == 0x18) {
    *in_stack_00000098 = 1;
    uVar1 = 1;
  }
  else {
    if (in_stack_00000070 < 0x18) {
      if (in_stack_00000070 == 0x10) {
        if (in_stack_00000078 == 0x3e0) {
          *in_stack_00000098 = 5;
          return 1;
        }
        if (in_stack_00000078 < 0x3e0) {
          if (in_stack_00000078 == 0xf0) {
            *in_stack_00000098 = 4;
            return 1;
          }
        }
        else if (in_stack_00000078 == 0x7e0) {
          *in_stack_00000098 = 6;
          return 1;
        }
        return 0;
      }
    }
    else if (in_stack_00000070 == 0x20) {
      *in_stack_00000098 = 2;
      return 1;
    }
    uVar1 = 0;
  }
  return uVar1;
}


