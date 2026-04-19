// Function: FUN_004716f0
// Address: 004716f0


uint __fastcall FUN_004716f0(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if ((((param_1 == (int *)0x0) || (puVar1 = (undefined4 *)param_1[7], puVar1 == (undefined4 *)0x0))
      || (4 < param_2)) || (param_2 < 0)) {
    return 0xfffffffe;
  }
  if (((param_1[3] == 0) || ((*param_1 == 0 && (param_1[1] != 0)))) ||
     ((puVar1[1] == 0x29a && (param_2 != 4)))) {
    param_1[6] = (int)PTR_s_stream_error_00957ae4;
    return 0xfffffffe;
  }
  if (param_1[4] == 0) {
LAB_00471834:
    param_1[6] = (int)PTR_s_buffer_error_00957af0;
    return 0xfffffffb;
  }
  iVar2 = puVar1[8];
  *puVar1 = param_1;
  puVar1[8] = param_2;
  if (puVar1[1] == 0x2a) {
    puVar1[1] = 0x71;
    FUN_00471650();
    if (puVar1[0x19] != 0) {
      FUN_00471650();
      FUN_00471650();
    }
    param_1[0xc] = 1;
  }
  if (puVar1[5] == 0) {
    if (((param_1[1] == 0) && (param_2 <= iVar2)) && (param_2 != 4)) {
      param_1[6] = (int)PTR_s_buffer_error_00957af0;
      return 0xfffffffb;
    }
  }
  else {
    FUN_00471680();
    if (param_1[4] == 0) {
      puVar1[8] = 0xffffffff;
      return 0;
    }
  }
  if (puVar1[1] == 0x29a) {
    if (param_1[1] != 0) goto LAB_00471834;
LAB_0047184b:
    if ((puVar1[0x1b] == 0) && ((param_2 == 0 || (puVar1[1] == 0x29a)))) goto LAB_004718ee;
  }
  else if (param_1[1] == 0) goto LAB_0047184b;
  iVar2 = (**(code **)(&DAT_008d6b18 + puVar1[0x1f] * 0xc))();
  if ((iVar2 == 2) || (iVar2 == 3)) {
    puVar1[1] = 0x29a;
  }
  if ((iVar2 != 0) && (iVar2 != 2)) {
    if (iVar2 == 1) {
      if (param_2 == 1) {
        FUN_00476950();
      }
      else {
        FUN_004768b0(0,0);
        if (param_2 == 3) {
          *(undefined2 *)(puVar1[0xf] + -2 + puVar1[0x11] * 2) = 0;
          uVar4 = puVar1[0x11] * 2 - 2;
          puVar5 = (undefined4 *)puVar1[0xf];
          for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
            *puVar5 = 0;
            puVar5 = puVar5 + 1;
          }
          for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
            *(undefined1 *)puVar5 = 0;
            puVar5 = (undefined4 *)((int)puVar5 + 1);
          }
        }
      }
      FUN_00471680();
      if (param_1[4] == 0) goto LAB_00471943;
    }
LAB_004718ee:
    if (param_2 != 4) {
      return 0;
    }
    if (puVar1[6] == 0) {
      FUN_00471650();
      FUN_00471650();
      FUN_00471680();
      puVar1[6] = 0xffffffff;
      return (uint)(puVar1[5] == 0);
    }
    return 1;
  }
  if (param_1[4] != 0) {
    return 0;
  }
LAB_00471943:
  puVar1[8] = 0xffffffff;
  return 0;
}


