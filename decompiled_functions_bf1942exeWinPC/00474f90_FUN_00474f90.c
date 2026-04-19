// Function: FUN_00474f90
// Address: 00474f90


ulong * __fastcall
FUN_00474f90(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  ulong *puVar1;
  char *_Str;
  char *pcVar2;
  ulong uVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  bool bVar8;
  int local_14;
  
  local_14 = 0;
  puVar1 = (ulong *)FUN_00474ef0(param_4,param_5);
  _Str = (char *)FUN_00474a40();
  if (0 < param_2) {
LAB_00474fd4:
    pcVar2 = *(char **)(param_1 + local_14 * 4);
    if (_Str == (char *)0x0) {
      _Str = "";
    }
    iVar5 = 3;
    bVar8 = true;
    pcVar6 = pcVar2;
    pcVar7 = "ip";
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar8 = *pcVar6 == *pcVar7;
      pcVar6 = pcVar6 + 1;
      pcVar7 = pcVar7 + 1;
    } while (bVar8);
    if (bVar8) {
      pcVar2 = strchr(_Str,0x3a);
      if (pcVar2 != (char *)0x0) {
        *pcVar2 = '\0';
        uVar3 = inet_addr(_Str);
        *puVar1 = uVar3;
        iVar5 = atoi(pcVar2 + 1);
        *(short *)(puVar1 + 1) = (short)iVar5;
      }
    }
    else {
      iVar5 = 6;
      if (param_4 == 6) {
        bVar8 = true;
        pcVar6 = "other";
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar8 = *pcVar2 == *pcVar6;
          pcVar2 = pcVar2 + 1;
          pcVar6 = pcVar6 + 1;
        } while (bVar8);
        if (bVar8) {
          cVar4 = *_Str;
          while (cVar4 != '\0') {
            if (*_Str == '\x01') {
              *_Str = '\\';
            }
            pcVar2 = _Str + 1;
            _Str = _Str + 1;
            cVar4 = *pcVar2;
          }
          FUN_00474b40();
          goto LAB_004750ea;
        }
      }
      iVar5 = FUN_0047a510();
      if (iVar5 == 0) {
        FUN_00477030();
        FUN_0047a470();
      }
      iVar5 = FUN_0047a510();
      if (iVar5 == 0) {
        FUN_00477030();
        FUN_0047a470();
      }
      FUN_0047a470();
    }
LAB_004750ea:
    local_14 = local_14 + 1;
    if (local_14 < param_2) {
      cVar4 = *DAT_00977fc0;
      pcVar2 = DAT_00977fc0;
      if (cVar4 == '\0') {
LAB_0047511e:
        _Str = (char *)0x0;
      }
      else {
        do {
          if (cVar4 == '\\') break;
          cVar4 = pcVar2[1];
          pcVar2 = pcVar2 + 1;
        } while (cVar4 != '\0');
        bVar8 = pcVar2 == DAT_00977fc0;
        _Str = DAT_00977fc0;
        DAT_00977fc0 = pcVar2;
        if (bVar8) goto LAB_0047511e;
      }
      if (*DAT_00977fc0 != '\0') {
        *DAT_00977fc0 = '\0';
        DAT_00977fc0 = DAT_00977fc0 + 1;
      }
      goto LAB_00474fd4;
    }
  }
  return puVar1;
}


