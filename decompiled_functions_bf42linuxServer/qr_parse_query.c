// Original: qr_parse_query
// Cleaned: parse::query
// Address: 0x08116370


void qr_parse_query(int *param_1,char *param_2,undefined4 param_3,sockaddr *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  uint uVar3;
  undefined4 extraout_EDX_00;
  undefined4 uVar4;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  int iVar5;
  undefined8 uVar6;
  char *__src;
  char local_69c;
  undefined1 local_69b [255];
  char local_59c;
  undefined1 local_59b [1419];
  
  cVar1 = DAT_08671f4c;
  iVar5 = 0;
  local_59c = DAT_08671f4c;
  memset(local_59b,0,0x577);
  local_69c = cVar1;
  memset(local_69b,0,0xff);
  if (param_1 == (int *)0x0) {
    param_1 = (int *)current_rec;
  }
  if (*param_2 == ';') {
    if ((code *)param_1[0x3f] != (code *)0x0) {
      (*(code *)param_1[0x3f])(param_2,param_3,param_4,extraout_EDX);
    }
  }
  else {
    param_1[0x38] = 0;
    param_1[0x37] = param_1[0x37] + 1;
    if ('\0' < (char)param_1[0x3a]) {
      *(undefined1 *)(param_1 + 0x3a) = 0;
    }
    iVar2 = current_time();
    uVar3 = ((iVar2 - param_1[0x40]) * 0x96 + 500U) / 1000;
    if ((uint)param_1[0x41] < uVar3) {
      param_1[0x41] = 0;
    }
    else {
      param_1[0x41] = param_1[0x41] - uVar3;
    }
    if ((uint)param_1[0x41] < 0x9c5) {
      param_1[0x40] = iVar2;
      param_1[0x41] = param_1[0x41] + 10;
      uVar6 = value_for_key(param_2,"queryid",cVar1,cVar1);
      uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
      if ((int)uVar6 == 0) {
        uVar3 = 1;
        do {
          uVar6 = value_for_key(param_2,*(undefined4 *)(queries + uVar3 * 4),uVar4,uVar4);
          uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
          __src = (char *)uVar6;
          if (__src == (char *)0x0) goto switchD_081164c0_caseD_0;
          iVar5 = iVar5 + 1;
          switch(uVar3) {
          case 1:
            send_echo(param_1,param_4,&local_59c,__src);
            uVar4 = extraout_EDX_01;
            break;
          case 2:
            send_basic(param_1,param_4,&local_59c,__src);
            send_info(param_1,param_4,&local_59c);
            send_rules(param_1,param_4,&local_59c);
            iVar5 = 4;
            goto LAB_0811656d;
          case 3:
            send_basic(param_1,param_4,&local_59c,__src);
            uVar4 = extraout_EDX_00;
            break;
          case 4:
            send_info(param_1,param_4,&local_59c,__src);
            uVar4 = extraout_EDX_03;
            break;
          case 5:
            send_rules(param_1,param_4,&local_59c,extraout_ECX);
            uVar4 = extraout_EDX_04;
            break;
          case 6:
LAB_0811656d:
            send_players(param_1,param_4,&local_59c,__src);
            uVar4 = extraout_EDX_02;
            break;
          case 7:
            strcpy(&local_69c,__src);
            uVar4 = extraout_EDX_05;
          }
switchD_081164c0_caseD_0:
          uVar3 = uVar3 + 1;
        } while ((uVar3 < 8) && (iVar5 < 4));
        send_final(param_1,param_4,&local_59c,&local_69c);
      }
    }
    else {
      sendto(*param_1,&DAT_08671e15,3,0,param_4,0x10);
    }
  }
  return;
}

