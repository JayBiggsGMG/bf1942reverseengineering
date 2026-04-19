// Function: FUN_0047ed70
// Address: 0047ed70


void __fastcall FUN_0047ed70(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined1 local_c8 [4];
  char *local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  char local_b8 [184];
  
  iVar2 = -(int)param_2;
  do {
    cVar1 = *param_2;
    param_2[(int)(local_b8 + iVar2)] = cVar1;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  local_c0 = param_3;
  local_c4 = local_b8;
  local_bc = param_4;
  FUN_0047a560(local_c8);
  return;
}


