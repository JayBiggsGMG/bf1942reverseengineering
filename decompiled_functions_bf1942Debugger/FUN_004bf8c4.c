/*
 * Program: BF1942_r.exe
 * Function: FUN_004bf8c4
 * Entry: 004bf8c4
 * Naming: address-based
 */


uint FUN_004bf8c4(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *in_ECX;
  int in_EDX;
  
  if ((((in_ECX == (int *)0x0) || (puVar1 = (undefined4 *)in_ECX[7], puVar1 == (undefined4 *)0x0))
      || (4 < in_EDX)) || (in_EDX < 0)) {
    return 0xfffffffe;
  }
  if (((in_ECX[3] == 0) || ((*in_ECX == 0 && (in_ECX[1] != 0)))) ||
     ((puVar1[1] == 0x29a && (in_EDX != 4)))) {
    in_ECX[6] = (int)PTR_s_stream_error_00bfc230;
    return 0xfffffffe;
  }
  if (in_ECX[4] == 0) goto LAB_004bf9e7;
  iVar2 = puVar1[8];
  *puVar1 = in_ECX;
  puVar1[8] = in_EDX;
  if (puVar1[1] == 0x2a) {
    puVar1[1] = 0x71;
    FUN_004bf855();
    if (puVar1[0x19] != 0) {
      FUN_004bf855();
      FUN_004bf855();
    }
    in_ECX[0xc] = 1;
  }
  if (puVar1[5] == 0) {
    if (((in_ECX[1] == 0) && (in_EDX <= iVar2)) && (in_EDX != 4)) goto LAB_004bf9e7;
LAB_004bf9db:
    if (puVar1[1] == 0x29a) {
      if (in_ECX[1] != 0) {
LAB_004bf9e7:
        in_ECX[6] = (int)PTR_s_buffer_error_00bfc23c;
        return 0xfffffffb;
      }
LAB_004bf9fb:
      if ((puVar1[0x1b] != 0) || ((in_EDX != 0 && (puVar1[1] != 0x29a)))) goto LAB_004bfa10;
    }
    else {
      if (in_ECX[1] == 0) goto LAB_004bf9fb;
LAB_004bfa10:
      iVar2 = (**(code **)(&DAT_00b31fc0 + puVar1[0x1f] * 0xc))();
      if ((iVar2 == 2) || (iVar2 == 3)) {
        puVar1[1] = 0x29a;
      }
      if ((iVar2 == 0) || (iVar2 == 2)) {
        if (in_ECX[4] != 0) {
          return 0;
        }
        goto LAB_004bf9be;
      }
      if (iVar2 == 1) {
        if (in_EDX == 1) {
          FUN_004c493d();
        }
        else {
          FUN_004c48b0(0,0);
          if (in_EDX == 3) {
            *(undefined2 *)(puVar1[0xf] + -2 + puVar1[0x11] * 2) = 0;
            memset((void *)puVar1[0xf],0,puVar1[0x11] * 2 - 2);
          }
        }
        FUN_004bf877();
        if (in_ECX[4] == 0) goto LAB_004bf9be;
      }
    }
    if (in_EDX == 4) {
      if (puVar1[6] == 0) {
        FUN_004bf855();
        FUN_004bf855();
        FUN_004bf877();
        puVar1[6] = 0xffffffff;
        return (uint)(puVar1[5] == 0);
      }
      return 1;
    }
  }
  else {
    FUN_004bf877();
    if (in_ECX[4] != 0) goto LAB_004bf9db;
LAB_004bf9be:
    puVar1[8] = 0xffffffff;
  }
  return 0;
}


