/*
 * Program: BF1942_r.exe
 * Function: FUN_006ad7da
 * Entry: 006ad7da
 * Naming: address-based
 */


void FUN_006ad7da(int param_1,int param_2)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_98 [16];
  undefined1 local_58 [48];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int local_18;
  int local_14;
  int local_10;
  int *local_c;
  undefined4 *local_8;
  
  local_10 = 0;
  if (0 < in_ECX[1]) {
    local_18 = 0;
    local_c = in_ECX;
    do {
      iVar1 = local_18 + *in_ECX;
      if (*(int *)(iVar1 + 0xdc) < 0) {
        if ((param_2 < 0) || (*(int *)(iVar1 + 0xcc) <= param_2)) {
          iVar2 = *(int *)(iVar1 + 0xe0);
          local_14 = iVar2;
          if (iVar2 != -1) {
            FUN_006ad68f(iVar2 * 0x50 + in_ECX[3],local_10);
            in_ECX = local_c;
          }
          if (*(int *)(iVar1 + 4) == 0) {
            if (param_1 == 0) {
              local_8 = (undefined4 *)(iVar1 + 0x48);
              puVar4 = (undefined4 *)(iVar1 + 8);
              puVar5 = local_8;
              for (iVar3 = 0x10; iVar2 = local_14, iVar3 != 0; iVar3 = iVar3 + -1) {
                *puVar5 = *puVar4;
                puVar4 = puVar4 + 1;
                puVar5 = puVar5 + 1;
              }
            }
            else {
              local_8 = (undefined4 *)(iVar1 + 0x48);
              thunk_FUN_0042ab8a(iVar1 + 8,param_1);
              in_ECX = local_c;
            }
            if (*(int *)(iVar1 + 0x88) != 0) {
              thunk_FUN_0042aa27();
              puVar4 = local_8;
              thunk_FUN_0042ab8a(local_8,*(int *)(iVar1 + 0x88));
              puVar5 = local_98;
              for (iVar3 = 0x10; in_ECX = local_c, iVar2 = local_14, iVar3 != 0; iVar3 = iVar3 + -1)
              {
                *puVar4 = *puVar5;
                puVar5 = puVar5 + 1;
                puVar4 = puVar4 + 1;
              }
            }
          }
          else if (*(int *)(iVar1 + 0x88) == 0) {
            local_8 = (undefined4 *)(iVar1 + 0x48);
            thunk_FUN_0042ab8a(iVar1 + 8,*(int *)(iVar1 + 4) + 0x48);
            in_ECX = local_c;
          }
          else {
            thunk_FUN_0042aa27();
            thunk_FUN_0042ab8a(iVar1 + 8,*(int *)(iVar1 + 4) + 0x48);
            local_8 = (undefined4 *)(iVar1 + 0x48);
            thunk_FUN_00429a77(local_58,*(undefined4 *)(iVar1 + 0x88));
            *(undefined4 *)(iVar1 + 0x78) = local_28;
            *(undefined4 *)(iVar1 + 0x7c) = uStack_24;
            *(undefined4 *)(iVar1 + 0x80) = uStack_20;
            in_ECX = local_c;
            iVar2 = local_14;
          }
          if (iVar2 != -1) {
            iVar2 = iVar2 * 0x50;
            puVar4 = (undefined4 *)(iVar2 + 0x2c + in_ECX[3]);
            *(undefined4 *)(iVar1 + 0x68) = *puVar4;
            *(undefined4 *)(iVar1 + 0x6c) = puVar4[1];
            *(undefined4 *)(iVar1 + 0x70) = puVar4[2];
            puVar4 = (undefined4 *)(iVar2 + 0x1c + in_ECX[3]);
            *(undefined4 *)(iVar1 + 0x58) = *puVar4;
            *(undefined4 *)(iVar1 + 0x5c) = puVar4[1];
            *(undefined4 *)(iVar1 + 0x60) = puVar4[2];
            puVar4 = (undefined4 *)(iVar2 + 0xc + in_ECX[3]);
            puVar5 = local_8;
            goto LAB_006ad95c;
          }
        }
        else if (*(int *)(iVar1 + 4) != 0) {
          puVar4 = (undefined4 *)(*(int *)(iVar1 + 4) + 0x78);
          puVar5 = (undefined4 *)(iVar1 + 0x78);
LAB_006ad95c:
          *puVar5 = *puVar4;
          puVar5[1] = puVar4[1];
          puVar5[2] = puVar4[2];
        }
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(iVar1 + 0xdc) * 0xe8 + 0x48 + *in_ECX);
        puVar5 = (undefined4 *)(iVar1 + 0x48);
        for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
      }
      local_10 = local_10 + 1;
      local_18 = local_18 + 0xe8;
    } while (local_10 < in_ECX[1]);
  }
  return;
}


