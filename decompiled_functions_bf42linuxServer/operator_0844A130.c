// Original: operator<<
// Cleaned: operator
// Address: 0x0844A130


/* dice::ref2::console::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::rend::TextureFormat) */

ostream * dice::ref2::console::operator<<(ostream *param_1,undefined4 param_2)

{
  char *pcVar1;
  
  switch(param_2) {
  default:
    pcVar1 = "Unknown format";
    break;
  case 1:
    pcVar1 = "RGB 888";
    break;
  case 2:
    pcVar1 = "ARGB 8888";
    break;
  case 3:
    pcVar1 = "XRGB 8888";
    break;
  case 4:
    pcVar1 = "ARGB 4444";
    break;
  case 5:
    pcVar1 = "ARGB 1555";
    break;
  case 6:
    pcVar1 = "RGB 565";
    break;
  case 7:
    pcVar1 = "RGB 555";
    break;
  case 8:
    pcVar1 = "Alpha 8";
    break;
  case 9:
    pcVar1 = "Lum 8";
    break;
  case 10:
    pcVar1 = "Pal 8";
    break;
  case 0xc:
    pcVar1 = "DXT1";
    break;
  case 0xd:
    pcVar1 = "DXT2";
    break;
  case 0xe:
    pcVar1 = "DXT3";
    break;
  case 0xf:
    pcVar1 = "DXT4";
    break;
  case 0x10:
    pcVar1 = "DXT5";
  }
  std::operator<<(param_1,pcVar1);
  return param_1;
}

