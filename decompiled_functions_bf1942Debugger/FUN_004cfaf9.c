/*
 * Program: BF1942_r.exe
 * Function: FUN_004cfaf9
 * Entry: 004cfaf9
 * Naming: address-based
 */


void FUN_004cfaf9(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  DWORD DVar4;
  undefined1 *puVar5;
  int *_Memory;
  fd_set local_14c;
  sockaddr local_48;
  int local_38;
  timeval local_34;
  int local_2c;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  int local_8;
  
  local_38 = 0x10;
  local_34.tv_sec = 0;
  local_34.tv_usec = 0;
  local_14 = 0x56;
  local_13 = 0x61;
  local_12 = 0x6c;
  local_11 = 0x69;
  local_10 = 100;
  local_f = 0x61;
  local_e = 0x74;
  local_d = 0x65;
  local_c = 100;
  local_b = 0;
  local_28 = 0x56;
  local_27 = 0x61;
  local_26 = 0x6c;
  local_25 = 0x69;
  local_24 = 100;
  local_23 = 0x61;
  local_22 = 0x74;
  local_21 = 0x69;
  local_20 = 0x6f;
  local_1f = 0x6e;
  local_1e = 0x20;
  local_1d = 0x54;
  local_1c = 0x69;
  local_1b = 0x6d;
  local_1a = 0x65;
  local_19 = 0x6f;
  local_18 = 0x75;
  local_17 = 0x74;
  local_16 = 0;
  if (DAT_00c24bf8 != 0xffffffff) {
    local_14c.fd_array[0] = DAT_00bfc430;
    local_14c.fd_count = 1;
    iVar3 = select(0x40,&local_14c,(fd_set *)0x0,(fd_set *)0x0,&local_34);
    while ((iVar3 != -1 && (iVar3 != 0))) {
      iVar3 = recvfrom(DAT_00bfc430,&DAT_00c245a8,0x3ff,0,&local_48,&local_38);
      if (iVar3 != -1) {
        (&DAT_00c245a8)[iVar3] = 0;
        FUN_004cf935(&local_48);
      }
      iVar3 = select(0x40,&local_14c,(fd_set *)0x0,(fd_set *)0x0,&local_34);
    }
  }
  local_2c = 0;
  if (0 < DAT_00c24bfc) {
    local_8 = 0;
    do {
      for (_Memory = *(int **)((int)&DAT_00d3dc48 + local_8); _Memory != (int *)0x0;
          _Memory = (int *)_Memory[1]) {
        iVar3 = *_Memory;
        iVar1 = *(int *)(iVar3 + 0x38);
        if (iVar1 == 0) {
          iVar3 = *_Memory;
          DVar4 = GetTickCount();
          if (*(int *)(iVar3 + 0x30) + 2000U <= DVar4) {
            if (2 < *(int *)(iVar3 + 0x34)) goto LAB_004cfcf0;
            DVar4 = GetTickCount();
            *(int *)(iVar3 + 0x34) = *(int *)(iVar3 + 0x34) + 1;
            *(DWORD *)(iVar3 + 0x30) = DVar4;
            sendto(DAT_00bfc430,*(char **)(iVar3 + 0x48),*(int *)(iVar3 + 0x4c),0,
                   (sockaddr *)&DAT_00c249a8,0x10);
          }
        }
        else if (iVar1 == 1) {
LAB_004cfcf0:
          puVar5 = &local_14;
          if (*(int *)(iVar3 + 0x38) != 1) {
            puVar5 = &local_28;
          }
          (**(code **)(iVar3 + 0x40))(1,puVar5,*(undefined4 *)(iVar3 + 0x3c));
          *(undefined4 *)(*_Memory + 0x38) = 3;
          free(*(void **)(*_Memory + 0x48));
          *(undefined4 *)(*_Memory + 0x48) = 0;
        }
        else if (iVar1 == 2) {
          piVar2 = (int *)_Memory[2];
          FUN_004cf124(&DAT_00d3dc44 + local_8);
          iVar3 = *_Memory;
          puVar5 = *(undefined1 **)(iVar3 + 0x44);
          if (puVar5 == (undefined1 *)0x0) {
            puVar5 = &DAT_00af4230;
          }
          (**(code **)(iVar3 + 0x40))(0,puVar5,*(undefined4 *)(iVar3 + 0x3c));
          free(*(void **)(*_Memory + 0x48));
          if (*(void **)(*_Memory + 0x44) != (void *)0x0) {
            free(*(void **)(*_Memory + 0x44));
          }
          free((void *)*_Memory);
          free(_Memory);
          _Memory = piVar2;
        }
      }
      local_2c = local_2c + 1;
      local_8 = local_8 + 0x10;
    } while (local_2c < DAT_00c24bfc);
  }
  return;
}


