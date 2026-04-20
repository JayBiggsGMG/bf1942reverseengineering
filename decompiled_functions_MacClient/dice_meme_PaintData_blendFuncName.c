/*
 * Program: Battlefield 1942
 * Function: dice::meme::PaintData::blendFuncName
 * Entry: 0052e1f8
 * Naming: semantic
 */


/* dice::meme::PaintData::blendFuncName(int) */

char * dice::meme::PaintData::blendFuncName(int param_1)

{
  char *pcVar1;
  
  switch(param_1) {
  case 0:
    pcVar1 = "ERROR";
    break;
  case 1:
    pcVar1 = "Zero";
    break;
  case 2:
    pcVar1 = "One";
    break;
  case 3:
    pcVar1 = "Source color";
    break;
  case 4:
    pcVar1 = "One minus source color";
    break;
  case 5:
    pcVar1 = "Dest color";
    break;
  case 6:
    pcVar1 = "One minus dest color";
    break;
  case 7:
    pcVar1 = "Source alpha";
    break;
  case 8:
    pcVar1 = "One minus source alpha";
    break;
  case 9:
    pcVar1 = "Dest alpha";
    break;
  case 10:
    pcVar1 = "One minus dest alpha";
    break;
  case 0xb:
    pcVar1 = "Source alpha saturate";
    break;
  default:
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}


