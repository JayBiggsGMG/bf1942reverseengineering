/*
 * Program: BF1942_r.exe
 * Function: FUN_004c4f71
 * Entry: 004c4f71
 * Naming: address-based
 */


undefined4 FUN_004c4f71(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int *_Dst;
  int iVar1;
  undefined4 in_ECX;
  int in_EDX;
  
  if (((in_EDX != 0) && (param_2 != 0)) && (_Dst = malloc(8), _Dst != (int *)0x0)) {
    memset(_Dst,0,8);
    *_Dst = param_2;
    _Dst[1] = param_4;
    sprintf(&DAT_00c229b8,
            "http://motd.gamespy.com/motd/vercheck.asp?productid=%d&versionuniqueid=%s&distid=%d",
            in_ECX);
    iVar1 = FUN_004cd98d(FUN_004c4e5b,_Dst);
    if ((iVar1 != -1) || (param_3 != 0)) {
      return 1;
    }
  }
  return 0;
}


