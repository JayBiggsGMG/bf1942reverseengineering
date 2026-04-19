// Function: FUN_00477910
// Address: 00477910


void __fastcall FUN_00477910(SOCKET *param_1,char *param_2,undefined4 param_3,sockaddr *param_4)

{
  char cVar1;
  DWORD DVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int local_690;
  undefined **local_68c;
  int local_688;
  char local_680;
  undefined4 local_67f;
  char local_580;
  undefined4 local_57f;
  
  local_580 = (char)DAT_008c3846;
  puVar6 = &local_57f;
  for (iVar4 = 0x15d; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  *(undefined2 *)puVar6 = 0;
  *(undefined1 *)((int)puVar6 + 2) = 0;
  local_680 = (char)DAT_008c3846;
  puVar6 = &local_67f;
  for (iVar4 = 0x3f; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  *(undefined2 *)puVar6 = 0;
  *(undefined1 *)((int)puVar6 + 2) = 0;
  local_690 = 0;
  if (param_1 == (SOCKET *)0x0) {
    param_1 = (SOCKET *)PTR_DAT_00957c2c;
  }
  if (*param_2 == ';') {
    if ((code *)param_1[0x3f] != (code *)0x0) {
      (*(code *)param_1[0x3f])(param_4);
      return;
    }
  }
  else {
    param_1[0x37] = param_1[0x37] + 1;
    param_1[0x38] = 0;
    if ('\0' < (char)param_1[0x3a]) {
      *(undefined1 *)(param_1 + 0x3a) = 0;
    }
    DVar2 = GetTickCount();
    uVar5 = ((DVar2 - param_1[0x40]) * 0x96 + 500) / 1000;
    if (param_1[0x41] < uVar5) {
      param_1[0x41] = 0;
    }
    else {
      param_1[0x41] = param_1[0x41] - uVar5;
    }
    if (0x9c4 < param_1[0x41]) {
      sendto(*param_1,(char *)&PTR_LAB_008d7850,3,0,param_4,0x10);
      return;
    }
    param_1[0x41] = param_1[0x41] + 10;
    param_1[0x40] = DVar2;
    iVar4 = FUN_00477210(param_2,"queryid");
    if (iVar4 == 0) {
      local_688 = 0;
      local_68c = &PTR_DAT_00957b04;
      do {
        if (3 < local_690) break;
        pcVar3 = (char *)FUN_00477210(param_2,*local_68c);
        if (pcVar3 != (char *)0x0) {
          local_690 = local_690 + 1;
          switch(local_688) {
          case 0:
            FUN_004777b0(param_1,param_4,&local_580);
            break;
          case 1:
            FUN_004774f0(param_4,&local_580);
            FUN_004775a0(param_4,&local_580);
            FUN_00477650(param_4,&local_580);
            FUN_00477700(param_4,&local_580);
            local_690 = 4;
            break;
          case 2:
            FUN_004774f0(param_4,&local_580);
            break;
          case 3:
            FUN_004775a0(param_4,&local_580);
            break;
          case 4:
            FUN_00477650(param_4,&local_580);
            break;
          case 5:
            FUN_00477700(param_4,&local_580);
            break;
          case 6:
            iVar4 = -(int)pcVar3;
            do {
              cVar1 = *pcVar3;
              pcVar3[(int)(&local_680 + iVar4)] = cVar1;
              pcVar3 = pcVar3 + 1;
            } while (cVar1 != '\0');
          }
        }
        local_68c = local_68c + 1;
        iVar4 = local_688 + 2;
        local_688 = local_688 + 1;
      } while (iVar4 < 8);
      FUN_00477810(param_4);
    }
  }
  return;
}


