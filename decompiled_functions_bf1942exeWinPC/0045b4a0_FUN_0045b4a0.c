// Function: FUN_0045b4a0
// Address: 0045b4a0


void __thiscall FUN_0045b4a0(int param_1,int param_2,char *param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  undefined2 *puVar8;
  undefined4 *puVar9;
  undefined4 local_104;
  undefined4 local_100;
  undefined *local_fc;
  
  pcVar4 = (char *)(param_1 + 0x34);
  if (*(char *)(param_1 + 0x34) == '\0') {
    FUN_0045b400();
    if (*(code **)(param_1 + 0x140) != (code *)0x0) {
      local_100 = DAT_008d4228;
      local_104 = DAT_008d4224;
      local_fc = PTR_LAB_0068745e_3_008d422c;
      (**(code **)(param_1 + 0x140))(0x67,&local_104);
    }
    pcVar5 = (char *)&local_104;
    do {
      pcVar2 = pcVar5;
      pcVar5 = pcVar2 + 1;
    } while (*pcVar2 != '\0');
    if (pcVar2[-1] != '\\') {
      puVar8 = (undefined2 *)&stack0xfffffefb;
      do {
        pcVar5 = (char *)((int)puVar8 + 1);
        puVar8 = (undefined2 *)((int)puVar8 + 1);
      } while (*pcVar5 != '\0');
      *puVar8 = DAT_008d4234;
    }
    puVar9 = (undefined4 *)&stack0xfffffefb;
    do {
      pcVar5 = (char *)((int)puVar9 + 1);
      puVar9 = (undefined4 *)((int)puVar9 + 1);
    } while (*pcVar5 != '\0');
    *puVar9 = PTR_LAB_008d4230;
    iVar3 = _stricmp((char *)&local_104,pcVar4);
    if (((iVar3 != 0) && ((char)local_104 != '\0')) && (*pcVar4 != '\0')) {
      _mkdir(pcVar4);
      FUN_0045b310("pbsv.dll",&local_104);
      FUN_0045b310("pbcl.dll",&local_104);
      FUN_0045b310("pbag.dll",&local_104);
    }
  }
  iVar3 = param_2 - (int)pcVar4;
  do {
    cVar1 = *pcVar4;
    pcVar4[iVar3] = cVar1;
    pcVar4 = pcVar4 + 1;
    pcVar5 = param_3;
  } while (cVar1 != '\0');
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar6 = (int)pcVar5 - (int)param_3;
  pcVar4 = (char *)(param_2 + -1);
  do {
    pcVar5 = pcVar4 + 1;
    pcVar4 = pcVar4 + 1;
  } while (*pcVar5 != '\0');
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar4 = *(undefined4 *)param_3;
    param_3 = param_3 + 4;
    pcVar4 = pcVar4 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar4 = *param_3;
    param_3 = param_3 + 1;
    pcVar4 = pcVar4 + 1;
  }
  return;
}


