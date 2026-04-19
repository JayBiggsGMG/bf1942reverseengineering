// Function: FUN_0081fcb0
// Address: 0081fcb0


uint __fastcall FUN_0081fcb0(int *param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (((param_1 != (int *)0x0) && ((uint *)param_1[7] != (uint *)0x0)) && (*param_1 != 0)) {
    uVar6 = 0xfffffffb;
    uVar5 = (param_2 != 4) - 1 & 0xfffffffb;
    uVar4 = *(uint *)param_1[7];
    while (uVar4 < 0xe) {
      switch(uVar4) {
      case 0:
        if (param_1[1] == 0) {
          return uVar6;
        }
        param_1[2] = param_1[2] + 1;
        param_1[1] = param_1[1] + -1;
        *(uint *)(param_1[7] + 4) = (uint)*(byte *)*param_1;
        puVar3 = (undefined4 *)param_1[7];
        uVar2 = puVar3[1];
        *param_1 = *param_1 + 1;
        if (((byte)uVar2 & 0xf) != 8) {
          *puVar3 = 0xd;
          param_1[6] = (int)"unknown compression method";
          *(undefined4 *)(param_1[7] + 4) = 5;
          uVar6 = uVar5;
          break;
        }
        if (((uint)puVar3[1] >> 4) + 8 <= (uint)puVar3[4]) {
          *puVar3 = 1;
          uVar6 = uVar5;
          goto switchD_0081fcf6_caseD_1;
        }
        *puVar3 = 0xd;
        param_1[6] = (int)"invalid window size";
        goto LAB_0081ff25;
      case 1:
switchD_0081fcf6_caseD_1:
        if (param_1[1] == 0) {
          return uVar6;
        }
        puVar3 = (undefined4 *)param_1[7];
        param_1[1] = param_1[1] + -1;
        param_1[2] = param_1[2] + 1;
        bVar1 = *(byte *)*param_1;
        *param_1 = (int)((byte *)*param_1 + 1);
        if ((puVar3[1] * 0x100 + (uint)bVar1) % 0x1f == 0) {
          if ((bVar1 & 0x20) != 0) {
            *(undefined4 *)param_1[7] = 2;
            uVar6 = uVar5;
            goto switchD_0081fcf6_caseD_2;
          }
          *puVar3 = 7;
          uVar6 = uVar5;
        }
        else {
          *puVar3 = 0xd;
          param_1[6] = (int)"incorrect header check";
          *(undefined4 *)(param_1[7] + 4) = 5;
          uVar6 = uVar5;
        }
        break;
      case 2:
switchD_0081fcf6_caseD_2:
        if (param_1[1] == 0) {
          return uVar6;
        }
        param_1[2] = param_1[2] + 1;
        param_1[1] = param_1[1] + -1;
        *(uint *)(param_1[7] + 8) = (uint)*(byte *)*param_1 << 0x18;
        *param_1 = *param_1 + 1;
        *(undefined4 *)param_1[7] = 3;
        uVar6 = uVar5;
      case 3:
        if (param_1[1] != 0) {
          param_1[1] = param_1[1] + -1;
          param_1[2] = param_1[2] + 1;
          *(uint *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*(byte *)*param_1 * 0x10000;
          *param_1 = *param_1 + 1;
          *(undefined4 *)param_1[7] = 4;
          uVar6 = uVar5;
switchD_0081fcf6_caseD_4:
          if (param_1[1] != 0) {
            param_1[1] = param_1[1] + -1;
            param_1[2] = param_1[2] + 1;
            *(uint *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*(byte *)*param_1 * 0x100;
            *param_1 = *param_1 + 1;
            *(undefined4 *)param_1[7] = 5;
            uVar6 = uVar5;
switchD_0081fcf6_caseD_5:
            if (param_1[1] != 0) {
              param_1[1] = param_1[1] + -1;
              param_1[2] = param_1[2] + 1;
              *(int *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*(byte *)*param_1;
              *param_1 = *param_1 + 1;
              param_1[0xc] = ((undefined4 *)param_1[7])[2];
              *(undefined4 *)param_1[7] = 6;
              return 2;
            }
          }
        }
        return uVar6;
      case 4:
        goto switchD_0081fcf6_caseD_4;
      case 5:
        goto switchD_0081fcf6_caseD_5;
      case 6:
        *(undefined4 *)param_1[7] = 0xd;
        param_1[6] = (int)"need dictionary";
        *(undefined4 *)(param_1[7] + 4) = 0;
        return 0xfffffffe;
      case 7:
        uVar4 = FUN_0082f810(uVar6);
        if (uVar4 == 0xfffffffd) {
          *(undefined4 *)param_1[7] = 0xd;
          *(undefined4 *)(param_1[7] + 4) = 0;
          uVar6 = 0xfffffffd;
        }
        else {
          if (uVar4 == 0) {
            uVar4 = uVar5;
          }
          if (uVar4 != 1) {
            return uVar4;
          }
          FUN_0082f700(param_1[7] + 4);
          puVar3 = (undefined4 *)param_1[7];
          if (puVar3[3] == 0) {
            *puVar3 = 8;
            uVar6 = uVar5;
            goto switchD_0081fcf6_caseD_8;
          }
          *puVar3 = 0xc;
          uVar6 = uVar5;
        }
        break;
      case 8:
switchD_0081fcf6_caseD_8:
        if (param_1[1] == 0) {
          return uVar6;
        }
        param_1[2] = param_1[2] + 1;
        param_1[1] = param_1[1] + -1;
        *(uint *)(param_1[7] + 8) = (uint)*(byte *)*param_1 << 0x18;
        *param_1 = *param_1 + 1;
        *(undefined4 *)param_1[7] = 9;
        uVar6 = uVar5;
      case 9:
        if (param_1[1] == 0) {
          return uVar6;
        }
        param_1[1] = param_1[1] + -1;
        param_1[2] = param_1[2] + 1;
        *(uint *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*(byte *)*param_1 * 0x10000;
        *param_1 = *param_1 + 1;
        *(undefined4 *)param_1[7] = 10;
        uVar6 = uVar5;
switchD_0081fcf6_caseD_a:
        if (param_1[1] == 0) {
          return uVar6;
        }
        param_1[1] = param_1[1] + -1;
        param_1[2] = param_1[2] + 1;
        *(uint *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*(byte *)*param_1 * 0x100;
        *param_1 = *param_1 + 1;
        *(undefined4 *)param_1[7] = 0xb;
        uVar6 = uVar5;
switchD_0081fcf6_caseD_b:
        if (param_1[1] == 0) {
          return uVar6;
        }
        param_1[1] = param_1[1] + -1;
        param_1[2] = param_1[2] + 1;
        *(int *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*(byte *)*param_1;
        *param_1 = *param_1 + 1;
        puVar3 = (undefined4 *)param_1[7];
        if (puVar3[1] == puVar3[2]) {
          *(undefined4 *)param_1[7] = 0xc;
switchD_0081fcf6_caseD_c:
          return 1;
        }
        *puVar3 = 0xd;
        param_1[6] = (int)"incorrect data check";
LAB_0081ff25:
        *(undefined4 *)(param_1[7] + 4) = 5;
        uVar6 = uVar5;
        break;
      case 10:
        goto switchD_0081fcf6_caseD_a;
      case 0xb:
        goto switchD_0081fcf6_caseD_b;
      case 0xc:
        goto switchD_0081fcf6_caseD_c;
      case 0xd:
        return 0xfffffffd;
      }
      uVar4 = *(uint *)param_1[7];
    }
  }
  return 0xfffffffe;
}


