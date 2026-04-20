/*
 * Program: BF1942_r.exe
 * Function: FUN_00599e5b
 * Entry: 00599e5b
 * Naming: address-based
 */


void FUN_00599e5b(void)

{
  basic_ostream<char,struct_std::char_traits<char>_> *in_ECX;
  undefined4 in_EDX;
  char *pcVar1;
  
  switch(in_EDX) {
  case 1:
    pcVar1 = "BMZero";
    break;
  case 2:
    pcVar1 = "BMOne";
    break;
  case 3:
    pcVar1 = "BMSourceColor";
    break;
  case 4:
    pcVar1 = "BMInvSourceColor";
    break;
  case 5:
    pcVar1 = "BMSourceAlpha";
    break;
  case 6:
    pcVar1 = "BMInvSourceAlpha";
    break;
  case 7:
    pcVar1 = "BMDestAlpha";
    break;
  case 8:
    pcVar1 = "BMInvDestAlpha";
    break;
  case 9:
    pcVar1 = "BMDestColor";
    break;
  case 10:
    pcVar1 = "BMInvDestColor";
    break;
  case 0xb:
    pcVar1 = "BMSourceAlphaSaturate";
    break;
  default:
    goto switchD_00599e66_default;
  }
  std::operator<<(in_ECX,pcVar1);
switchD_00599e66_default:
  return;
}


