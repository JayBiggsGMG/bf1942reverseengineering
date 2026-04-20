/*
 * Program: BF1942_r.exe
 * Function: FUN_0050edd4
 * Entry: 0050edd4
 * Naming: address-based
 */


void FUN_0050edd4(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int *in_ECX;
  int iVar3;
  int *piVar4;
  undefined **local_f8 [2];
  undefined4 local_f0;
  char local_ec;
  undefined1 local_eb;
  int aiStack_ea [10];
  undefined2 auStack_c2 [11];
  undefined **local_ac [2];
  undefined4 local_a4;
  char local_a0;
  undefined1 local_9f;
  int aiStack_9e [10];
  undefined2 auStack_76 [11];
  undefined **local_60 [2];
  undefined4 local_58;
  char local_54;
  undefined1 local_53;
  int aiStack_52 [10];
  undefined2 auStack_2a [11];
  int local_14;
  undefined4 *local_10;
  int *local_c;
  int *local_8;
  
  *(undefined1 *)(in_ECX + 0xea) = 0;
  local_c = in_ECX;
  local_14 = (**(code **)(*DAT_00c285dc + 0x2c))();
  puVar1 = *(undefined4 **)(local_14 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    local_10 = (undefined4 *)0x0;
  }
  else {
    local_10 = (undefined4 *)*puVar1;
  }
  if (local_10 != puVar1) {
    do {
      piVar2 = (int *)thunk_FUN_004204e0();
      piVar4 = (int *)piVar2[0x3f];
      local_8 = (int *)*piVar4;
      if (local_8 != piVar4) {
        do {
          iVar3 = 0;
          local_a4 = 0;
          local_ac[0] = &PTR_LAB_00b39400;
          if (local_8 != piVar4) {
            do {
              if (9 < iVar3) break;
              aiStack_9e[iVar3] = local_8[3];
              auStack_76[iVar3] = (short)local_8[4];
              iVar3 = iVar3 + 1;
              thunk_FUN_00421f1d();
            } while (local_8 != piVar4);
            if (iVar3 != 0) {
              local_a0 = (char)iVar3 + -1;
              local_9f = (**(code **)(*piVar2 + 0x44))();
              (**(code **)(*local_c + 0x158))(local_ac,1);
            }
          }
          piVar4 = (int *)piVar2[0x3f];
          local_ac[0] = &PTR_LAB_00b33f70;
        } while (local_8 != piVar4);
      }
      piVar4 = (int *)piVar2[0x42];
      local_8 = (int *)*piVar4;
      if (local_8 != piVar4) {
        do {
          iVar3 = 0;
          local_58 = 0;
          local_60[0] = &PTR_LAB_00b39418;
          if (local_8 != piVar4) {
            do {
              if (9 < iVar3) break;
              aiStack_52[iVar3] = local_8[3];
              auStack_2a[iVar3] = (short)local_8[4];
              iVar3 = iVar3 + 1;
              thunk_FUN_00421f1d();
            } while (local_8 != piVar4);
            if (iVar3 != 0) {
              local_54 = (char)iVar3 + -1;
              local_53 = (**(code **)(*piVar2 + 0x44))();
              (**(code **)(*local_c + 0x158))(local_60,1);
            }
          }
          piVar4 = (int *)piVar2[0x42];
          local_60[0] = &PTR_LAB_00b33f70;
        } while (local_8 != piVar4);
      }
      piVar4 = (int *)piVar2[0x45];
      local_8 = (int *)*piVar4;
      if (local_8 != piVar4) {
        do {
          iVar3 = 0;
          local_f0 = 0;
          local_f8[0] = &PTR_LAB_00b39430;
          if (local_8 != piVar4) {
            do {
              if (9 < iVar3) break;
              aiStack_ea[iVar3] = local_8[3];
              auStack_c2[iVar3] = (short)local_8[4];
              iVar3 = iVar3 + 1;
              thunk_FUN_00421f1d();
            } while (local_8 != piVar4);
            if (iVar3 != 0) {
              local_ec = (char)iVar3 + -1;
              local_eb = (**(code **)(*piVar2 + 0x44))();
              (**(code **)(*local_c + 0x158))(local_f8,1);
            }
          }
          piVar4 = (int *)piVar2[0x45];
          local_f8[0] = &PTR_LAB_00b33f70;
        } while (local_8 != piVar4);
      }
      local_10 = (undefined4 *)*local_10;
    } while (local_10 != *(undefined4 **)(local_14 + 4));
  }
  return;
}


