/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureHandlerTarga::getFormat
 * Entry: 0022caf0
 * Naming: semantic
 */


/* dice::ref2::rend::TextureHandlerTarga::getFormat(dice::ref2::rend::TextureHandlerTarga::Header,
   dice::ref2::rend::TextureFormat&) */

undefined8 dice::ref2::rend::TextureHandlerTarga::getFormat(undefined8 param_1,undefined4 param_2)

{
  uint in_r8;
  undefined4 *in_r9;
  char cStack0000001e;
  
  cStack0000001e = (char)((uint)param_2 >> 8);
  if (cStack0000001e == '\x01') {
    *in_r9 = 10;
  }
  else {
    switch(in_r8 >> 0x18) {
    case 8:
      *in_r9 = 9;
      break;
    default:
      return 0;
    case 0x10:
      *in_r9 = 7;
      break;
    case 0x18:
      *in_r9 = 1;
      break;
    case 0x20:
      *in_r9 = 2;
    }
  }
  return 1;
}


