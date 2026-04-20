/*
 * Program: BF1942_r.exe
 * Function: FUN_00921740
 * Entry: 00921740
 * Naming: address-based
 */


void FUN_00921740(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  pcVar3 = DAT_00d3d278 + 1;
  if (pcVar3 <= DAT_00d3daa4) {
    cVar1 = *param_1;
    iVar2 = 0xfe;
    while ((cVar1 != '\0' && (iVar2 != 0))) {
      *pcVar3 = cVar1;
      cVar1 = param_1[1];
      pcVar3 = pcVar3 + 1;
      param_1 = param_1 + 1;
      iVar2 = iVar2 + -1;
    }
    *DAT_00d3d278 = (char)pcVar3 - (char)DAT_00d3d278;
    cVar1 = *param_2;
    iVar2 = 0xfe;
    DAT_00d3d278 = pcVar3;
    while ((DAT_00d3d278 = DAT_00d3d278 + 1, cVar1 != '\0' && (iVar2 != 0))) {
      *DAT_00d3d278 = cVar1;
      cVar1 = param_2[1];
      param_2 = param_2 + 1;
      iVar2 = iVar2 + -1;
    }
    *pcVar3 = (char)DAT_00d3d278 - (char)pcVar3;
  }
  return;
}


