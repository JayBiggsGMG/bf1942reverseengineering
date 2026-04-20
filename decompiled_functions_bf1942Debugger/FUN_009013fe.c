/*
 * Program: BF1942_r.exe
 * Function: FUN_009013fe
 * Entry: 009013fe
 * Naming: address-based
 */


char * FUN_009013fe(void)

{
  undefined4 in_ECX;
  
  switch(in_ECX) {
  case 0:
    return "ERROR";
  case 1:
    return "Zero";
  case 2:
    return "One";
  case 3:
    return "Source color";
  case 4:
    return "One minus source color";
  case 5:
    return "Dest color";
  case 6:
    return "One minus dest color";
  case 7:
    return "Source alpha";
  case 8:
    return "One minus source alpha";
  case 9:
    return "Dest alpha";
  case 10:
    return "One minus dest alpha";
  case 0xb:
    return "Source alpha saturate";
  default:
    return (char *)0x0;
  }
}


