/*
 * Program: Battlefield 1942
 * Function: FUN_00356740
 * Entry: 00356740
 * Naming: address-based
 */


char * FUN_00356740(undefined4 param_1)

{
  char *pcVar1;
  
  switch(param_1) {
  default:
    pcVar1 = "";
    break;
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
  }
  return pcVar1;
}


