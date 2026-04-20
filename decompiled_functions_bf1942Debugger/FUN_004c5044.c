/*
 * Program: BF1942_r.exe
 * Function: FUN_004c5044
 * Entry: 004c5044
 * Naming: address-based
 */


undefined4 FUN_004c5044(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int *_Dst;
  int iVar1;
  undefined4 in_ECX;
  
  if (((param_1 != 0) && (param_3 != 0)) && (_Dst = malloc(8), _Dst != (int *)0x0)) {
    memset(_Dst,0,8);
    *_Dst = param_3;
    _Dst[1] = param_5;
    FUN_004c79e5();
    sprintf(&DAT_00c229b8,
            "http://motd.gamespy.com/motd/vercheck.asp?userid=%d&productid=%d&versionuniqueid=%s&distid=%d&uniqueid=%s"
            ,in_ECX);
    iVar1 = FUN_004cd98d(FUN_004c4e5b,_Dst);
    if ((iVar1 != -1) || (param_4 != 0)) {
      return 1;
    }
  }
  return 0;
}


