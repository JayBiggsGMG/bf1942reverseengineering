/*
 * Program: Battlefield 1942
 * Function: FUN_00795c9c
 * Entry: 00795c9c
 * Naming: address-based
 */


char * FUN_00795c9c(char *param_1,int *param_2,undefined8 *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  ushort uVar4;
  bool bVar6;
  int iVar5;
  int iVar7;
  char cVar8;
  char local_70;
  char cStack_6f;
  bool bStack_6e;
  undefined1 uStack_6d;
  char cStack_6c;
  undefined1 uStack_6b;
  undefined2 uStack_6a;
  int local_68;
  int iStack_64;
  undefined4 local_60;
  char *pcStack_5c;
  char *local_58;
  size_t sStack_54;
  int local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  int local_38;
  undefined4 uStack_34;
  
  cVar8 = param_1[1];
  cStack_6f = '\0';
  local_70 = '\x01';
  bStack_6e = false;
  uStack_6d = 0;
  cStack_6c = '\0';
  local_68 = 0;
  iStack_64 = 0;
  if (cVar8 == '%') {
    *param_3 = CONCAT62(0x10000000025,uStack_6a);
    param_3[1] = 0;
    param_3[2] = CONCAT44(local_60,pcStack_5c);
    param_3[3] = CONCAT44(local_58,sStack_54);
    param_3[4] = CONCAT44(local_50,uStack_4c);
    param_3[5] = CONCAT44(local_48,uStack_44);
    param_3[6] = CONCAT44(local_40,uStack_3c);
    param_3[7] = CONCAT44(local_38,uStack_34);
    return param_1 + 2;
  }
  local_38 = 0;
  pcStack_5c = " ";
  local_58 = "";
LAB_00795d6c:
  local_50 = 0;
  pcVar3 = param_1;
  do {
    sStack_54 = 1;
    iVar7 = (int)cVar8;
    param_1 = pcVar3 + 1;
    bVar6 = true;
    switch(iVar7) {
    case 0x20:
      if (cStack_6f != '\x01') {
        cStack_6f = '\x02';
      }
      break;
    default:
switchD_00795d90_caseD_21:
      bVar6 = false;
      break;
    case 0x23:
      uStack_6d = 1;
      break;
    case 0x2b:
      cStack_6f = '\x01';
      break;
    case 0x2d:
      local_70 = '\0';
      break;
    case 0x30:
      if (local_70 != '\0') {
        local_70 = '\x02';
      }
      break;
    case 0x40:
      if (local_38 != 0) goto switchD_00795d90_caseD_21;
      local_50 = 1;
    }
    if (!bVar6) break;
    cVar8 = pcVar3[2];
    pcVar3 = param_1;
    local_58 = param_1;
  } while( true );
  if (local_50 != 0) {
    puVar1 = (undefined4 *)*param_2;
    *param_2 = (int)(puVar1 + 1);
    pcStack_5c = (char *)*puVar1;
    sStack_54 = _strlen(pcStack_5c);
  }
  if (cVar8 == '*') {
    piVar2 = (int *)*param_2;
    *param_2 = (int)(piVar2 + 1);
    local_68 = *piVar2;
    if (local_68 < 0) {
      local_68 = -local_68;
      local_70 = '\0';
    }
    param_1 = pcVar3 + 2;
    iVar7 = (int)*param_1;
  }
  else {
    while( true ) {
      bVar6 = false;
      if ((iVar7 < 0) || (0xff < iVar7)) {
        bVar6 = true;
      }
      if (bVar6) {
        uVar4 = 0;
      }
      else {
        iVar5 = ___msl_GetThreadLocalData();
        uVar4 = *(ushort *)(*(int *)(*(int *)(iVar5 + 0x1b4) + 8) + iVar7 * 2) & 8;
      }
      if (uVar4 == 0) break;
      param_1 = param_1 + 1;
      local_68 = iVar7 + local_68 * 10 + -0x30;
      iVar7 = (int)*param_1;
    }
  }
  if (0x1fd < local_68) {
    *param_3 = CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(local_70,cStack_6f),bStack_6e),
                                                   uStack_6d),cStack_6c),0xff),uStack_6a);
    param_3[1] = CONCAT44(local_68,iStack_64);
    param_3[2] = CONCAT44(local_60,pcStack_5c);
    param_3[3] = CONCAT44(local_58,sStack_54);
    param_3[4] = CONCAT44(local_50,uStack_4c);
    param_3[5] = CONCAT44(local_48,uStack_44);
    param_3[6] = CONCAT44(local_40,uStack_3c);
    param_3[7] = CONCAT44(local_38,uStack_34);
    return param_1 + 1;
  }
  if (iVar7 == 0x2e) {
    bStack_6e = true;
    iVar7 = (int)param_1[1];
    pcVar3 = param_1 + 1;
    if (iVar7 == 0x2a) {
      piVar2 = (int *)*param_2;
      *param_2 = (int)(piVar2 + 1);
      iStack_64 = *piVar2;
      bStack_6e = -1 < iStack_64;
      param_1 = param_1 + 2;
      iVar7 = (int)*param_1;
    }
    else {
      while( true ) {
        param_1 = pcVar3;
        bVar6 = false;
        if ((iVar7 < 0) || (0xff < iVar7)) {
          bVar6 = true;
        }
        if (bVar6) {
          uVar4 = 0;
        }
        else {
          iVar5 = ___msl_GetThreadLocalData();
          uVar4 = *(ushort *)(*(int *)(*(int *)(iVar5 + 0x1b4) + 8) + iVar7 * 2) & 8;
        }
        if (uVar4 == 0) break;
        iStack_64 = iVar7 + iStack_64 * 10 + -0x30;
        iVar7 = (int)param_1[1];
        pcVar3 = param_1 + 1;
      }
    }
  }
  bVar6 = true;
  local_40 = 1;
  if (iVar7 == 0x76) {
    param_1 = param_1 + 1;
    local_38 = 2;
    iVar7 = (int)*param_1;
    cStack_6c = '\t';
  }
  if (iVar7 != 0x6b) {
    if (iVar7 < 0x6b) {
      if (iVar7 == 0x68) {
        if (cStack_6c == '\0') {
          cStack_6c = '\x02';
        }
        local_60 = 8;
        uStack_34 = 1;
        local_40 = 0;
        if (param_1[1] == 'h') {
          cStack_6c = '\x01';
          param_1 = param_1 + 1;
          iVar7 = 0x68;
        }
        if ((param_1[1] == 'v') && (local_38 != 2)) {
          local_38 = 2;
          cStack_6c = '\t';
          param_1 = param_1 + 1;
          iVar7 = 0x76;
        }
        goto LAB_007961b0;
      }
      if (iVar7 < 0x68) {
        if (iVar7 == 0x4c) {
          cStack_6c = '\b';
          local_38 = 2;
          goto LAB_007961b0;
        }
      }
      else if (0x69 < iVar7) {
        cStack_6c = '\x04';
        goto LAB_007961b0;
      }
    }
    else {
      if (iVar7 == 0x74) {
        cStack_6c = '\x06';
        goto LAB_007961b0;
      }
      if (iVar7 < 0x74) {
        if (iVar7 < 0x6d) {
          if (cStack_6c == '\0') {
            cStack_6c = '\x03';
          }
          local_60 = 4;
          uStack_34 = 2;
          local_40 = 0;
          if ((param_1[1] == 'v') && (local_38 != 2)) {
            local_38 = 2;
            cStack_6c = '\t';
            param_1 = param_1 + 1;
            iVar7 = 0x76;
          }
          if (param_1[1] == 'l') {
            cStack_6c = '\a';
            local_38 = 2;
            param_1 = param_1 + 1;
            iVar7 = 0x6c;
          }
          goto LAB_007961b0;
        }
      }
      else if (iVar7 == 0x7a) {
        cStack_6c = '\x05';
        goto LAB_007961b0;
      }
    }
  }
  bVar6 = false;
LAB_007961b0:
  if (bVar6) {
    param_1 = param_1 + 1;
    iVar7 = (int)*param_1;
  }
  if ((local_38 == 1) && (cStack_6c != '\t')) {
    *param_3 = CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(local_70,cStack_6f),bStack_6e),
                                                   uStack_6d),cStack_6c),0xff),uStack_6a);
    param_3[1] = CONCAT44(local_68,iStack_64);
    param_3[2] = CONCAT44(local_60,pcStack_5c);
    param_3[3] = CONCAT44(local_58,sStack_54);
    param_3[4] = CONCAT44(local_50,uStack_4c);
    param_3[5] = CONCAT44(local_48,uStack_44);
    param_3[6] = CONCAT44(local_40,uStack_3c);
    param_3[7] = CONCAT44(1,uStack_34);
    return param_1;
  }
  uStack_6b = (undefined1)iVar7;
  switch(iVar7) {
  case 0x41:
  case 0x61:
    if (bStack_6e == false) {
      iStack_64 = 0xd;
    }
    if (((cStack_6c == '\x02') || (cStack_6c == '\x04')) ||
       ((cStack_6c == '\x05' ||
        (((cStack_6c == '\x06' || (cStack_6c == '\a')) || (cStack_6c == '\x01')))))) {
      uStack_6b = 0xff;
    }
    goto LAB_007964c8;
  case 0x46:
  case 0x66:
    if ((cStack_6c == '\t') || ((cStack_6c != '\x02' && (3 < (byte)(cStack_6c - 4U))))) {
      if (bStack_6e == false) {
        iStack_64 = 6;
      }
    }
    else {
      uStack_6b = 0xff;
    }
    goto LAB_007964c8;
  case 0x47:
  case 0x67:
    if (iStack_64 == 0) {
      iStack_64 = 1;
    }
  case 0x45:
  case 0x65:
    if ((cStack_6c == '\t') ||
       ((((cStack_6c != '\x02' && (cStack_6c != '\x04')) && (cStack_6c != '\x05')) &&
        (((cStack_6c != '\x06' && (cStack_6c != '\a')) && (cStack_6c != '\x01')))))) {
      if (bStack_6e == false) {
        iStack_64 = 6;
      }
    }
    else {
      uStack_6b = 0xff;
    }
    goto LAB_007964c8;
  case 0x58:
  case 100:
  case 0x69:
  case 0x6f:
  case 0x75:
  case 0x78:
    if ((cStack_6c == '\t') || (cStack_6c != '\b')) {
      if (bStack_6e == false) {
        iStack_64 = 1;
      }
      else if (local_70 == '\x02') {
        local_70 = '\x01';
      }
    }
    else {
      uStack_6b = 0xff;
    }
    goto LAB_007964c8;
  case 99:
    if (cStack_6c != '\t') {
      if (cStack_6c == '\x03') {
        cStack_6c = '\n';
      }
      else if ((bStack_6e != false) || (cStack_6c != '\0')) {
        uStack_6b = 0xff;
      }
    }
    goto LAB_007964c8;
  case 0x6e:
    if (cStack_6c == '\b') {
      uStack_6b = 0xff;
    }
    goto LAB_007964c8;
  case 0x70:
    uStack_6b = 0x78;
    uStack_6d = 1;
    if (cStack_6c == '\t') {
      iStack_64 = 1;
    }
    else {
      cStack_6c = '\x03';
      iStack_64 = 8;
    }
    goto LAB_007964c8;
  case 0x73:
    if (cStack_6c == '\t') {
      cStack_6c = '\0';
    }
    else if (cStack_6c == '\x03') {
      cStack_6c = '\n';
    }
    else if (cStack_6c != '\0') {
      uStack_6b = 0xff;
    }
    goto LAB_007964c8;
  }
  if (local_38 != 0) {
    uStack_6b = 0xff;
LAB_007964c8:
    *param_3 = CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(local_70,cStack_6f),bStack_6e),
                                                   uStack_6d),cStack_6c),uStack_6b),uStack_6a);
    param_3[1] = CONCAT44(local_68,iStack_64);
    param_3[2] = CONCAT44(local_60,pcStack_5c);
    param_3[3] = CONCAT44(local_58,sStack_54);
    param_3[4] = CONCAT44(local_50,uStack_4c);
    param_3[5] = CONCAT44(local_68,iStack_64);
    param_3[6] = CONCAT44(local_40,uStack_3c);
    param_3[7] = CONCAT44(local_38,uStack_34);
    return param_1 + 1;
  }
  cVar8 = param_1[1];
  local_38 = 1;
  pcStack_5c = param_1;
  local_58 = param_1;
  goto LAB_00795d6c;
}


