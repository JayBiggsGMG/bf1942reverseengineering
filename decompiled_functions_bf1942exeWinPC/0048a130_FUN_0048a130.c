// Function: FUN_0048a130
// Address: 0048a130


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0048a130(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  undefined1 auStack_40 [60];
  undefined4 uStack_4;
  
  if (*(int *)(param_1 + 0x1d8) != 0) {
    FUN_00496e60();
    if (*(char *)(param_2 + 0x8c) == '\0') {
      piVar2 = (int *)FUN_008373b0();
    }
    else {
      piVar2 = (int *)(**(code **)(*DAT_0097d76c + 0x20))();
    }
    if (piVar2 != (int *)0x0) {
      FUN_004428e0();
      piVar2 = (int *)(**(code **)(*piVar2 + 0x34))();
      cVar1 = (**(code **)(*piVar2 + 0xc))(0,auStack_40);
      if (cVar1 != '\0') {
        FUN_00489ed0(param_2,&stack0xffffffb8,uStack_4);
      }
    }
  }
  return;
}


