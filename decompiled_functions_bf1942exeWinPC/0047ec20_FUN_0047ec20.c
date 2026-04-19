// Function: FUN_0047ec20
// Address: 0047ec20


void __fastcall
FUN_0047ec20(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4,char *param_5,
            char *param_6)

{
  int iVar1;
  char *pcVar2;
  char local_c0 [127];
  undefined1 local_41;
  char local_40 [23];
  undefined1 local_29;
  char local_28 [23];
  undefined1 local_11;
  undefined4 local_10;
  undefined4 local_c;
  
  iVar1 = FUN_0047e870(param_1);
  if (iVar1 != 0) {
    pcVar2 = local_c0;
    for (iVar1 = 0x2e; iVar1 != 0; iVar1 = iVar1 + -1) {
      pcVar2[0] = '\0';
      pcVar2[1] = '\0';
      pcVar2[2] = '\0';
      pcVar2[3] = '\0';
      pcVar2 = pcVar2 + 4;
    }
    strncpy(local_c0,param_2,0x80);
    local_41 = 0;
    if ((param_5 == (char *)0x0) || (param_6 == (char *)0x0)) {
      local_10 = 0;
    }
    else {
      strncpy(local_40,param_5,0x18);
      local_29 = 0;
      strncpy(local_28,param_6,0x18);
      local_11 = 0;
      local_10 = 1;
    }
    local_c = param_4;
    FUN_0047a470();
  }
  return;
}


