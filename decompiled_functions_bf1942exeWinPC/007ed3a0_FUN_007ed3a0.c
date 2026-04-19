// Function: FUN_007ed3a0
// Address: 007ed3a0


undefined4 __fastcall FUN_007ed3a0(int *param_1,int *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined1 local_814 [2068];
  
  if (param_3 == 0) {
    return 0;
  }
  FUN_007f7a50(param_1,param_2,"Object",0);
  iVar2 = FUN_007eb740(param_3);
  *param_2 = iVar2;
  if (iVar2 == 0) {
    iVar2 = FUN_007eb900(param_3);
    if (iVar2 == 0) {
      FUN_007eb780(param_1,"Meme: Error: Unable to open istream \"%s\"\r\n",param_3);
      return 0;
    }
    FUN_007f7d60(iVar2);
    cVar1 = FUN_007f7dc0(param_1);
    if (cVar1 == '\0') {
      FUN_007f7d90();
      FUN_007eb780(param_1,"Meme: Info: Trying old format \"%s\"\r\n",param_3);
      iVar2 = FUN_007eb900(param_3);
      if (iVar2 == 0) {
        FUN_007eb780(param_1,"Meme: Error: Unable to open istream \"%s\"\r\n");
        return 0;
      }
      cVar1 = FUN_007ed220(iVar2,param_3);
      if (cVar1 != '\0') {
        (**(code **)(*param_1 + 100))(iVar2);
        return 1;
      }
      (**(code **)(*param_1 + 100))();
      return 0;
    }
    cVar1 = FUN_007ed220(local_814,param_3);
    if (cVar1 == '\0') {
      FUN_007f7d90();
      return 0;
    }
    FUN_007f7d90();
  }
  return 1;
}


