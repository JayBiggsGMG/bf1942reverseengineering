// Function: FUN_0047ea20
// Address: 0047ea20


void __fastcall FUN_0047ea20(undefined4 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char local_15c [348];
  
  iVar2 = -(int)param_2;
  do {
    cVar1 = *param_2;
    param_2[(int)(local_15c + iVar2)] = cVar1;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  iVar2 = FUN_00480c80(&DAT_0047e8c0,0,0);
  if (iVar2 != -1) {
    FUN_004809a0();
    return;
  }
  FUN_0047a4c0();
  return;
}


