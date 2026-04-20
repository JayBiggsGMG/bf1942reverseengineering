/*
 * Program: BF1942_r.exe
 * Function: FUN_0062aec2
 * Entry: 0062aec2
 * Naming: address-based
 */


void FUN_0062aec2(void)

{
  basic_ostream<char,struct_std::char_traits<char>_> *in_ECX;
  undefined4 in_EDX;
  char *pcVar1;
  
  switch(in_EDX) {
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
  default:
    pcVar1 = "Unknown format";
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
  std::operator<<(in_ECX,pcVar1);
  return;
}


