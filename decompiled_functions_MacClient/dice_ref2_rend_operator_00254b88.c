/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::operator<<
 * Entry: 00254b88
 * Naming: semantic
 */


/* dice::ref2::rend::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::rend::TextureFormat) */

undefined8 dice::ref2::rend::operator<<(undefined8 param_1,undefined4 param_2)

{
  ostream *poVar1;
  
  poVar1 = (ostream *)param_1;
  switch(param_2) {
  default:
    std::operator<<(poVar1,"Unknown format");
    break;
  case 1:
    std::operator<<(poVar1,"RGB 888");
    break;
  case 2:
    std::operator<<(poVar1,"ARGB 8888");
    break;
  case 3:
    std::operator<<(poVar1,"XRGB 8888");
    break;
  case 4:
    std::operator<<(poVar1,"ARGB 4444");
    break;
  case 5:
    std::operator<<(poVar1,"ARGB 1555");
    break;
  case 6:
    std::operator<<(poVar1,"RGB 565");
    break;
  case 7:
    std::operator<<(poVar1,"RGB 555");
    break;
  case 8:
    std::operator<<(poVar1,"Alpha 8");
    break;
  case 9:
    std::operator<<(poVar1,"Lum 8");
    break;
  case 10:
    std::operator<<(poVar1,"Pal 8");
    break;
  case 0xc:
    std::operator<<(poVar1,"DXT1");
    break;
  case 0xd:
    std::operator<<(poVar1,"DXT2");
    break;
  case 0xe:
    std::operator<<(poVar1,"DXT3");
    break;
  case 0xf:
    std::operator<<(poVar1,"DXT4");
    break;
  case 0x10:
    std::operator<<(poVar1,"DXT5");
  }
  return param_1;
}


