/*
 * Program: BF1942_r.exe
 * Function: FUN_0096b03b
 * Entry: 0096b03b
 * Naming: address-based
 */


/* WARNING: Type propagation algorithm not settling */

void FUN_0096b03b(int param_1,undefined4 param_2,char param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  bool bVar8;
  undefined8 uVar9;
  int local_58 [6];
  int local_40 [7];
  int local_24;
  int local_20;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  char local_5;
  
  local_20 = FUN_00967025();
  local_14 = 0;
  local_c = 0;
  if (0 < local_20) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + local_c * 4);
      local_10 = FUN_00967012();
      piVar6 = (int *)**(int **)(iVar1 + 0x10);
      local_40[0] = *piVar6;
      local_40[3] = 0xffffffff;
      local_40[4] = 0xffffffff;
      local_40[5] = 0xffffffff;
      local_40[1] = piVar6[1];
      local_40[2] = piVar6[2];
      if (1 < local_10) {
        local_18 = (*(int **)(iVar1 + 0x10))[1];
        iVar4 = FUN_00968576();
        iVar2 = local_40[2];
        iVar5 = local_40[1];
        if (iVar4 == local_40[1]) {
          local_40[1] = local_40[0];
          local_40[0] = iVar5;
        }
        else if (iVar4 == local_40[2]) {
          local_40[2] = local_40[0];
          local_40[0] = iVar2;
        }
        if (2 < local_10) {
          cVar3 = FUN_0096871f();
          if (cVar3 == '\0') {
            FUN_009685b0(&local_24,local_40 + 6);
            if (local_24 != local_40[1]) goto LAB_0096b117;
            bVar8 = local_40[6] == -1;
          }
          else {
            bVar8 = local_40[1] == *(int *)(local_18 + 4);
          }
          iVar5 = local_40[1];
          if (bVar8) {
            local_40[1] = local_40[2];
            local_40[2] = iVar5;
          }
        }
      }
LAB_0096b117:
      if ((local_c == 0) || (param_3 == '\0')) {
        cVar3 = FUN_00968689(piVar6,local_40[0],local_40[1]);
        if (cVar3 == '\0') goto LAB_0096b178;
      }
      else {
        thunk_FUN_0048362f(local_40);
        local_5 = FUN_00968689(**(undefined4 **)(iVar1 + 0x10),local_40[0],local_40[1]);
        iVar5 = thunk_FUN_0047360f();
        if ((char)('\x01' - ((iVar5 - local_14) % 2 != 0)) != local_5) {
LAB_0096b178:
          thunk_FUN_0048362f(local_40);
        }
      }
      thunk_FUN_0048362f(local_40);
      thunk_FUN_0048362f(local_40 + 1);
      thunk_FUN_0048362f(local_40 + 2);
      piVar6 = local_40;
      piVar7 = local_58;
      for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
        *piVar7 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar7 = piVar7 + 1;
      }
      iVar5 = 1;
      if (1 < local_10) {
        do {
          uVar9 = FUN_00968576();
          local_18 = (int)uVar9;
          if (local_18 == -1) {
            thunk_FUN_0048362f((int)((ulonglong)uVar9 >> 0x20) + 8);
            piVar6 = *(int **)(*(int *)(iVar1 + 0x10) + iVar5 * 4);
            local_58[0] = *piVar6;
            local_58[1] = piVar6[1];
            local_58[2] = piVar6[2];
          }
          else {
            thunk_FUN_0048362f(&local_18);
            local_58[0] = local_58[1];
            local_58[1] = local_58[2];
            local_58[2] = local_18;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < local_10);
      }
      if (param_3 == '\0') {
        local_18 = -1;
        thunk_FUN_0048362f(&local_18);
        local_14 = local_14 + 1;
        *param_4 = *param_4 + 1;
      }
      else if (local_c != local_20 + -1) {
        thunk_FUN_0048362f(local_58 + 2);
      }
      local_c = local_c + 1;
    } while (local_c < local_20);
  }
  if (param_3 != '\0') {
    *param_4 = 1;
  }
  return;
}


