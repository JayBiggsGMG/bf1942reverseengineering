// Original: gcd_think
// Cleaned: gcd::think
// Address: 0x08114700


void gcd_think(void)

{
  int iVar1;
  int *piVar2;
  ssize_t sVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 extraout_EDX;
  int iVar7;
  __fd_mask *p_Var8;
  int *__ptr;
  int local_ec;
  socklen_t local_e8;
  timeval local_e4;
  undefined1 local_dc;
  undefined1 local_db;
  undefined1 local_da;
  undefined1 local_d9;
  undefined1 local_d8;
  undefined1 local_d7;
  undefined1 local_d6;
  undefined1 local_d5;
  undefined1 local_d4;
  undefined1 local_d3;
  undefined1 local_d2;
  undefined1 local_d1;
  undefined1 local_d0;
  undefined1 local_cf;
  undefined1 local_ce;
  undefined1 local_cd;
  undefined1 local_cc;
  undefined1 local_cb;
  undefined1 local_ca;
  undefined1 local_bc;
  undefined1 local_bb;
  undefined1 local_ba;
  undefined1 local_b9;
  undefined1 local_b8;
  undefined1 local_b7;
  undefined1 local_b6;
  undefined1 local_b5;
  undefined1 local_b4;
  undefined1 local_b3;
  byte local_ac [128];
  sockaddr local_2c;
  
  local_e8 = 0x10;
  local_e4.tv_sec = 0;
  local_e4.tv_usec = 0;
  local_bc = 0x56;
  local_bb = 0x61;
  local_ba = 0x6c;
  local_b9 = 0x69;
  local_b8 = 100;
  local_b7 = 0x61;
  local_b6 = 0x74;
  local_b5 = 0x65;
  local_b4 = 100;
  local_b3 = 0;
  local_dc = 0x56;
  local_db = 0x61;
  local_da = 0x6c;
  local_d9 = 0x69;
  local_d8 = 100;
  local_d7 = 0x61;
  local_d6 = 0x74;
  local_d5 = 0x69;
  local_d4 = 0x6f;
  local_d3 = 0x6e;
  local_d2 = 0x20;
  local_d1 = 0x54;
  local_d0 = 0x69;
  local_cf = 0x6d;
  local_ce = 0x65;
  local_cd = 0x6f;
  local_ca = 0;
  local_cc = 0x75;
  local_cb = 0x74;
  p_Var8 = (__fd_mask *)local_ac;
  for (iVar6 = 0x20; iVar6 != 0; iVar6 = iVar6 + -1) {
    *p_Var8 = 0;
    p_Var8 = p_Var8 + 1;
  }
  local_ac[((int)(sock & 0x1f) >> 3) + (sock >> 5) * 4] =
       local_ac[((int)(sock & 0x1f) >> 3) + (sock >> 5) * 4] | '\x01' << (sock & 7);
  while (iVar6 = select(0x400,(fd_set *)local_ac,(fd_set *)0x0,(fd_set *)0x0,&local_e4),
        1 < iVar6 + 1U) {
    sVar3 = recvfrom(sock,indata_0,0x3ff,0,&local_2c,&local_e8);
    if (sVar3 != -1) {
      indata_0[sVar3] = 0;
      cdkey_process_buf(indata_0,sVar3,&local_2c,extraout_EDX);
    }
  }
  local_ec = 0;
  if (0 < numproducts) {
    iVar7 = 0;
    iVar6 = numproducts;
    do {
      for (__ptr = *(int **)((int)&DAT_08770968 + iVar7); __ptr != (int *)0x0;
          __ptr = (int *)__ptr[1]) {
        iVar6 = *__ptr;
        iVar1 = *(int *)(iVar6 + 0x38);
        if (iVar1 == 1) {
LAB_08114994:
          if (((undefined4 *)*__ptr)[0xe] == 1) {
            puVar4 = &local_bc;
          }
          else {
            puVar4 = &local_dc;
          }
          (**(code **)(iVar6 + 0x40))
                    (*(undefined4 *)((int)&products + iVar7),*(undefined4 *)*__ptr,1,puVar4,
                     *(undefined4 *)(iVar6 + 0x3c));
          iVar6 = *__ptr;
          *(undefined4 *)(iVar6 + 0x38) = 3;
          free(*(void **)(iVar6 + 0x48));
          *(undefined4 *)(*__ptr + 0x48) = 0;
        }
        else if (iVar1 == 0) {
          uVar5 = current_time();
          iVar6 = *__ptr;
          if (*(int *)(iVar6 + 0x30) + 0x24U <= uVar5) {
            if (0 < *(int *)(iVar6 + 0x34)) goto LAB_08114994;
            resend_auth_req(iVar6);
          }
        }
        else if (iVar1 == 2) {
          piVar2 = (int *)__ptr[2];
          remove_from_queue(__ptr,&DAT_08770964 + iVar7,2,2);
          puVar4 = (undefined1 *)((undefined4 *)*__ptr)[0x11];
          if (puVar4 == (undefined1 *)0x0) {
            puVar4 = &DAT_08663f96;
          }
          (**(code **)(*__ptr + 0x40))
                    (*(undefined4 *)((int)&products + iVar7),*(undefined4 *)*__ptr,0,puVar4,
                     *(undefined4 *)(*__ptr + 0x3c));
          free(*(void **)(*__ptr + 0x48));
          if (*(void **)(*__ptr + 0x44) != (void *)0x0) {
            free(*(void **)(*__ptr + 0x44));
          }
          free((void *)*__ptr);
          free(__ptr);
          __ptr = piVar2;
        }
        iVar6 = numproducts;
      }
      iVar7 = iVar7 + 0x10;
      local_ec = local_ec + 1;
    } while (local_ec < iVar6);
  }
  return;
}

