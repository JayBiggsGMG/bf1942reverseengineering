// Original: ptLookupFilePlanetInfo
// Cleaned: ptLookupFilePlanetInfo
// Address: 0x080FB1A0


undefined4 ptLookupFilePlanetInfo(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  uVar1 = 0;
  if (param_2 != 0) {
    puVar2 = malloc(0xc);
    uVar1 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = param_2;
      puVar2[2] = param_4;
      *puVar2 = param_1;
      sprintf(URL,"http://www.fileplanet.com/dlfileraw.asp?file=%d",param_1,param_2);
      iVar3 = ghttpGet(URL,param_3,ptaFilePlanetCompletedCallback,puVar2);
      if ((iVar3 != -1) || (uVar1 = 0, param_3 != 0)) {
        uVar1 = 1;
      }
    }
  }
  return uVar1;
}

