// Function: FUN_004a8190
// Address: 004a8190


void __fastcall FUN_004a8190(int *param_1,char param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_1 + 0x14))();
  do {
    iVar2 = iVar2 + (uint)(param_2 != '\0') * 2 + -1;
    if (iVar2 < 0x13) {
      if (iVar2 < 0) {
        iVar2 = 0x11;
      }
    }
    else {
      iVar2 = 0;
    }
    cVar1 = (**(code **)(*param_1 + 0x10))(iVar2,0,0);
  } while (cVar1 == '\0');
  return;
}


