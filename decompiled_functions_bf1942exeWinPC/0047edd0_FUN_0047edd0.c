// Function: FUN_0047edd0
// Address: 0047edd0


void __fastcall FUN_0047edd0(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  int local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  char local_c0 [188];
  
  puVar2 = (undefined4 *)FUN_0047a510();
  if (puVar2 != (undefined4 *)0x0) {
    pcVar3 = local_c0;
    for (iVar4 = 0x2e; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined4 *)pcVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      pcVar3 = pcVar3 + 4;
    }
    FUN_0047a4c0();
    pcVar3 = (char *)param_2[2];
    iVar4 = -(int)pcVar3;
    do {
      cVar1 = *pcVar3;
      pcVar3[(int)(local_c0 + iVar4)] = cVar1;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_0047a470();
    iVar4 = FUN_0047e870(*param_2);
    if (((iVar4 != 0) && (*(int *)(iVar4 + 0xd8) != 0)) && (*(int *)(param_1 + 0x90) != 0)) {
      local_c8 = param_2[1];
      local_c4 = param_2[2];
      local_cc = param_1;
      FUN_0047d8b0(*(int *)(param_1 + 0x90),&local_cc,*(undefined4 *)(param_1 + 0xac),0,param_1,0xc)
      ;
    }
  }
  return;
}


