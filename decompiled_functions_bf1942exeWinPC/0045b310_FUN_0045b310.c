// Function: FUN_0045b310
// Address: 0045b310


void __thiscall FUN_0045b310(int param_1,char *param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  FILE *_File;
  uint uVar6;
  char local_400 [511];
  char cStack_201;
  char local_200 [512];
  
  pcVar3 = (char *)(param_1 + 0x34);
  iVar2 = -(int)pcVar3;
  do {
    cVar1 = *pcVar3;
    pcVar3[(int)(local_400 + iVar2)] = cVar1;
    pcVar3 = pcVar3 + 1;
    pcVar4 = param_2;
  } while (cVar1 != '\0');
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar5 = (int)pcVar4 - (int)param_2;
  pcVar3 = &stack0xfffffbff;
  do {
    pcVar4 = pcVar3 + 1;
    pcVar3 = pcVar3 + 1;
  } while (*pcVar4 != '\0');
  pcVar4 = param_2;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar3 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar3 = pcVar3 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar3 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar3 = pcVar3 + 1;
  }
  _File = fopen(local_400,"rb");
  if (_File == (FILE *)0x0) {
    iVar2 = -(int)param_3;
    do {
      cVar1 = *param_3;
      param_3[(int)(local_200 + iVar2)] = cVar1;
      param_3 = param_3 + 1;
      pcVar3 = param_2;
    } while (cVar1 != '\0');
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    uVar5 = (int)pcVar3 - (int)param_2;
    pcVar3 = &cStack_201;
    do {
      pcVar4 = pcVar3 + 1;
      pcVar3 = pcVar3 + 1;
    } while (*pcVar4 != '\0');
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar3 = *(undefined4 *)param_2;
      param_2 = param_2 + 4;
      pcVar3 = pcVar3 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar3 = *param_2;
      param_2 = param_2 + 1;
      pcVar3 = pcVar3 + 1;
    }
    FUN_0045b230(0);
    return;
  }
  fclose(_File);
  return;
}


