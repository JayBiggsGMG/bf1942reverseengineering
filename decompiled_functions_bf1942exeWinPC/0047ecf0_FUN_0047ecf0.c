// Function: FUN_0047ecf0
// Address: 0047ecf0


void __fastcall FUN_0047ecf0(undefined4 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char local_b8 [184];
  
  iVar2 = FUN_0047e870(param_1);
  if (iVar2 != 0) {
    iVar2 = -(int)param_2;
    do {
      cVar1 = *param_2;
      param_2[(int)(local_b8 + iVar2)] = cVar1;
      param_2 = param_2 + 1;
    } while (cVar1 != '\0');
    FUN_0047a4c0();
  }
  return;
}


