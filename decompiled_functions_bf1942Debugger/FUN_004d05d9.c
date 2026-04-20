/*
 * Program: BF1942_r.exe
 * Function: FUN_004d05d9
 * Entry: 004d05d9
 * Naming: address-based
 */


void FUN_004d05d9(undefined4 param_1,sockaddr *param_2)

{
  DWORD DVar1;
  uint uVar2;
  char *_Source;
  SOCKET *in_ECX;
  int iVar3;
  char *in_EDX;
  undefined4 *puVar4;
  undefined1 local_684;
  undefined4 local_683;
  char local_10c;
  undefined4 local_10b;
  char *local_c;
  int local_8;
  
  local_684 = 0;
  puVar4 = &local_683;
  local_c = in_EDX;
  for (iVar3 = 0x15d; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = 0;
  *(undefined1 *)((int)puVar4 + 2) = 0;
  local_10c = '\0';
  puVar4 = &local_10b;
  for (iVar3 = 0x3f; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = 0;
  *(undefined1 *)((int)puVar4 + 2) = 0;
  local_8 = 0;
  if (in_ECX == (SOCKET *)0x0) {
    in_ECX = (SOCKET *)PTR_DAT_00bfc564;
  }
  if (*local_c == ';') {
    if ((code *)in_ECX[0x3f] != (code *)0x0) {
      (*(code *)in_ECX[0x3f])(param_2);
    }
  }
  else {
    in_ECX[0x37] = in_ECX[0x37] + 1;
    in_ECX[0x38] = 0;
    if ('\0' < (char)in_ECX[0x3a]) {
      *(char *)(in_ECX + 0x3a) = '\0';
    }
    DVar1 = GetTickCount();
    uVar2 = ((DVar1 - in_ECX[0x40]) * 0x96 + 500) / 1000;
    if (in_ECX[0x41] < uVar2) {
      in_ECX[0x41] = 0;
    }
    else {
      in_ECX[0x41] = in_ECX[0x41] - uVar2;
    }
    if (in_ECX[0x41] < 0x9c5) {
      in_ECX[0x41] = in_ECX[0x41] + 10;
      in_ECX[0x40] = DVar1;
      iVar3 = FUN_004cfeb9(local_c,"queryid");
      if (iVar3 == 0) {
        iVar3 = 1;
        do {
          if (3 < local_8) break;
          _Source = (char *)FUN_004cfeb9(local_c,*(undefined4 *)(iVar3 * 4 + 0xbfc438));
          if (_Source != (char *)0x0) {
            local_8 = local_8 + 1;
            if (iVar3 == 1) {
              FUN_004d04be(in_ECX,param_2,&local_684,_Source);
            }
            else if (iVar3 == 2) {
              FUN_004d0256(param_2,&local_684);
              FUN_004d02f0(param_2,&local_684);
              FUN_004d038a(param_2,&local_684);
              FUN_004d0424(param_2,&local_684);
              local_8 = 4;
            }
            else if (iVar3 == 3) {
              FUN_004d0256(param_2,&local_684);
            }
            else if (iVar3 == 4) {
              FUN_004d02f0(param_2,&local_684);
            }
            else if (iVar3 == 5) {
              FUN_004d038a(param_2,&local_684);
            }
            else if (iVar3 == 6) {
              FUN_004d0424(param_2,&local_684);
            }
            else if (iVar3 == 7) {
              strcpy(&local_10c,_Source);
            }
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < 8);
        FUN_004d0506(param_2,&local_684);
      }
    }
    else {
      sendto(*in_ECX,"\\f\\",3,0,param_2,0x10);
    }
  }
  return;
}


