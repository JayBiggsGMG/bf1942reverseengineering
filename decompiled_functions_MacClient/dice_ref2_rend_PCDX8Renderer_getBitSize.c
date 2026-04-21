/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::getBitSize
 * Entry: 002362bc
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::getBitSize(_D3DFORMAT) */

undefined8 __thiscall dice::ref2::rend::PCDX8Renderer::getBitSize(undefined8 param_1,int param_2)

{
  if (param_2 != 0x31545844) {
    if (param_2 < 0x31545844) {
      if (param_2 == 0x1c) {
        return 8;
      }
      if (param_2 < 0x1c) {
        if (param_2 == 0x17) {
          return 0x10;
        }
        if (param_2 < 0x17) {
          if (param_2 == 0x14) {
            return 0x18;
          }
          if (0x13 < param_2) {
            return 0x20;
          }
        }
      }
      else if (param_2 == 0x1e) {
        return 0x10;
      }
      return 0;
    }
    if (param_2 != 0x34545844) {
      if (param_2 < 0x34545844) {
        if (param_2 != 0x33545844) {
          if (0x33545843 < param_2) {
            return 0;
          }
          if (param_2 != 0x32545844) {
            return 0;
          }
        }
      }
      else if (param_2 != 0x35545844) {
        return 0;
      }
    }
  }
  return 4;
}


