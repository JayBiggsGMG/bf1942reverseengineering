// Original: ptaCallFilePlanetInfoCallback
// Cleaned: ptaCallFilePlanetInfoCallback
// Address: 0x080FAC20


void ptaCallFilePlanetInfoCallback
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               int param_5,int param_6,int param_7)

{
  int iVar1;
  int iVar2;
  
  if ((code *)param_1[1] != (code *)0x0) {
    (*(code *)param_1[1])(*param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_1[2]);
  }
  iVar2 = 0;
  if (0 < param_5) {
    do {
      free(*(void **)(param_6 + iVar2 * 4));
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      free(*(void **)(param_7 + iVar1));
    } while (iVar2 < param_5);
  }
  free(param_1);
  return;
}

