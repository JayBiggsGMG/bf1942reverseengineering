// Function: FUN_0047e930
// Address: 0047e930


void __fastcall FUN_0047e930(undefined4 param_1,char *param_2,undefined4 *param_3)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  char local_168 [128];
  undefined4 local_e8 [12];
  int local_b8;
  undefined4 local_98;
  undefined1 *local_94;
  undefined4 local_90;
  undefined1 local_8c;
  
  puVar2 = malloc(2);
  if (puVar2 != (undefined1 *)0x0) {
    *puVar2 = 0;
    pcVar4 = local_168;
    for (iVar3 = 0x57; iVar3 != 0; iVar3 = iVar3 + -1) {
      pcVar4[0] = '\0';
      pcVar4[1] = '\0';
      pcVar4[2] = '\0';
      pcVar4[3] = '\0';
      pcVar4 = pcVar4 + 4;
    }
    puVar5 = local_e8;
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *param_3;
      param_3 = param_3 + 1;
      puVar5 = puVar5 + 1;
    }
    iVar3 = -(int)param_2;
    do {
      cVar1 = *param_2;
      param_2[(int)(local_168 + iVar3)] = cVar1;
      param_2 = param_2 + 1;
    } while (cVar1 != '\0');
    local_b8 = FUN_0047a5a0(&LAB_0047e8b0,&DAT_0047e8c0,FUN_00401fa0);
    if (local_b8 != 0) {
      local_98 = 0;
      local_90 = 0;
      local_8c = 0;
      local_94 = puVar2;
      iVar3 = FUN_00480c80(&DAT_0047e8c0,0,0);
      if (iVar3 != -1) {
        FUN_004809a0();
      }
      FUN_0047a470();
    }
  }
  return;
}


