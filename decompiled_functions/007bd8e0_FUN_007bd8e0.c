// Function: FUN_007bd8e0
// Address: 007bd8e0


/* WARNING: Removing unreachable block (ram,0x007bdbb2) */

void __thiscall
FUN_007bd8e0(int param_1,float *param_2,float *param_3,int param_4,undefined4 *param_5)

{
  undefined4 *puVar1;
  char cVar2;
  float *pfVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 *local_5c;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  float *local_40;
  int local_3c;
  float local_38;
  float local_34;
  float fStack_30;
  float fStack_2c;
  float local_28;
  float local_24;
  float fStack_20;
  float fStack_1c;
  float local_18;
  float local_10;
  
  FUN_007bc320(&local_44,&local_50,&local_4c,&local_48,param_2,param_3);
  iVar7 = local_4c;
  if (local_4c <= local_48) {
    do {
      iVar6 = local_44;
      local_4c = iVar7;
      if (local_44 <= local_50) {
        do {
          local_3c = *(int *)(param_1 + 0x24) + (*(int *)(param_1 + 8) * iVar7 + iVar6) * 0xc;
          puVar1 = *(undefined4 **)(local_3c + 4);
          if (puVar1 == (undefined4 *)0x0) {
            local_5c = (undefined4 *)0x0;
          }
          else {
            local_5c = (undefined4 *)*puVar1;
          }
          if (local_5c != puVar1) {
            do {
              pfVar3 = (float *)local_5c[3];
              if (*(char *)(pfVar3 + 3) == '\0') {
                *(undefined1 *)(pfVar3 + 3) = 1;
                iVar7 = *(int *)(param_1 + 0x38);
                local_40 = pfVar3;
                if ((iVar7 == 0) ||
                   ((uint)(*(int *)(param_1 + 0x40) - iVar7 >> 2) <=
                    (uint)(*(int *)(param_1 + 0x3c) - iVar7 >> 2))) {
                  FUN_0056dcd0(*(undefined4 *)(param_1 + 0x3c),1,&local_40);
                }
                else {
                  puVar1 = *(undefined4 **)(param_1 + 0x3c);
                  if (puVar1 != (undefined4 *)0x0) {
                    *puVar1 = pfVar3;
                  }
                  *(undefined4 **)(param_1 + 0x3c) = puVar1 + 1;
                }
                uVar5 = local_5c[2] & 0xffff;
                if ((((uVar5 != 0) &&
                     (piVar4 = (int *)(*DAT_00a786f0 + -8 + uVar5 * 8),
                     *(short *)((int)piVar4 + 6) == (short)((uint)local_5c[2] >> 0x10))) &&
                    (iVar7 = *piVar4, iVar7 != 0)) &&
                   ((param_5 == (undefined4 *)0x0 ||
                    (cVar2 = (**(code **)*param_5)(iVar7), cVar2 != '\0')))) {
                  local_18 = pfVar3[2];
                  local_34 = pfVar3[1] - pfVar3[2];
                  local_38 = *pfVar3 - local_18;
                  local_10 = pfVar3[2];
                  fStack_2c = pfVar3[2] + pfVar3[1];
                  fStack_30 = local_10 + *pfVar3;
                  local_28 = local_38;
                  local_24 = local_34;
                  fStack_20 = fStack_30;
                  fStack_1c = fStack_2c;
                  pfVar3 = (float *)FUN_0040caf0(0);
                  if (((*pfVar3 <= *param_3) &&
                      ((pfVar3 = (float *)FUN_0040caf0(0), *param_2 <= *pfVar3 &&
                       (pfVar3 = (float *)FUN_0040caf0(1), *pfVar3 <= param_3[1])))) &&
                     (pfVar3 = (float *)FUN_0040caf0(1), param_2[1] <= *pfVar3)) {
                    iVar7 = *(int *)(param_4 + 4);
                    if ((iVar7 == 0) ||
                       ((uint)(*(int *)(param_4 + 0xc) - iVar7 >> 2) <=
                        (uint)(*(int *)(param_4 + 8) - iVar7 >> 2))) {
                      FUN_0056dcd0(*(undefined4 *)(param_4 + 8),1,local_5c + 2);
                    }
                    else {
                      puVar1 = *(undefined4 **)(param_4 + 8);
                      if (puVar1 != (undefined4 *)0x0) {
                        *puVar1 = local_5c[2];
                      }
                      *(undefined4 **)(param_4 + 8) = puVar1 + 1;
                    }
                  }
                }
              }
              local_5c = (undefined4 *)*local_5c;
              iVar7 = local_4c;
            } while (local_5c != *(undefined4 **)(local_3c + 4));
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 <= local_50);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 <= local_48);
  }
  piVar4 = *(int **)(param_1 + 0x38);
  if (piVar4 != *(int **)(param_1 + 0x3c)) {
    do {
      *(undefined1 *)(*piVar4 + 0xc) = 0;
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(param_1 + 0x3c));
  }
  iVar7 = *(int *)(param_1 + 0x38);
  if (((iVar7 != 0) && (*(int *)(param_1 + 0x3c) - iVar7 >> 2 != 0)) &&
     (iVar7 != *(int *)(param_1 + 0x3c))) {
    *(int *)(param_1 + 0x3c) = iVar7;
  }
  return;
}


