// Function: FUN_007ed010
// Address: 007ed010


undefined4 __fastcall FUN_007ed010(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined1 *puStack_92c;
  undefined4 uStack_928;
  undefined1 auStack_91c [240];
  undefined1 auStack_82c [2092];
  
  if ((int *)*param_2 != (int *)0x0) {
    uStack_928 = 0x7ed02b;
    cVar1 = (**(code **)(*(int *)*param_2 + 0x20))();
    if (cVar1 != '\0') {
      uStack_928 = 0x7ed03a;
      iVar2 = (**(code **)(*(int *)*param_2 + 0x18))();
      if (iVar2 != 0) {
        uStack_928 = 0x100;
        puStack_92c = auStack_91c;
        (**(code **)(*(int *)param_1[0xc] + 0x50))(*param_2);
        iVar2 = (**(code **)(*param_1 + 0x60))(&uStack_928);
        if (iVar2 == 0) {
          FUN_007eb780(param_1,"Meme: Error: Creating ostream \"%s\"\r\n",&puStack_92c);
          return 0;
        }
        FUN_007f7d20(iVar2);
        iVar2 = (**(code **)(*(int *)*param_2 + 4))();
        cVar1 = FUN_007f7b10(param_1,*(undefined4 *)(iVar2 + 8),"Class name");
        if (((cVar1 == '\0') ||
            (cVar1 = (**(code **)(*(int *)*param_2 + 0x38))(param_1,auStack_82c), cVar1 == '\0')) ||
           (cVar1 = FUN_007f7bb0(param_1), cVar1 == '\0')) {
          FUN_007eb780(param_1,"Meme: Error: Writing to stream \"%s\"\r\n",&puStack_92c);
          FUN_007f7ca0();
          return 0;
        }
        FUN_007f7ca0();
      }
    }
  }
  return 1;
}


