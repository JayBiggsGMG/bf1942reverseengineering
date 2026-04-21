// Function: FUN_00476f60
// Address: 00476f60


undefined4 __fastcall
FUN_00476f60(undefined4 param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_2 == 0) {
    return 0;
  }
  if (param_4 != 0) {
    piVar1 = malloc(8);
    uVar2 = 0;
    if (piVar1 != (int *)0x0) {
      *piVar1 = 0;
      piVar1[1] = 0;
      *piVar1 = param_4;
      piVar1[1] = param_6;
      sprintf(&DAT_009781d0,
              "http://motd.gamespy.com/motd/vercheck.asp?productid=%d&versionuniqueid=%s&distid=%d",
              param_1,param_2,param_3);
      iVar3 = FUN_0047f230(&LAB_00476dc0,piVar1);
      if ((iVar3 == -1) && (param_5 == 0)) {
        return 0;
      }
      uVar2 = 1;
    }
    return uVar2;
  }
  return 0;
}


