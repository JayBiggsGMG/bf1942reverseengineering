/*
 * Program: BF1942_r.exe
 * Function: FUN_0095902b
 * Entry: 0095902b
 * Naming: address-based
 */


int FUN_0095902b(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *in_ECX;
  int in_EDX;
  int iVar5;
  
  if (((in_ECX == (int *)0x0) || (puVar4 = (undefined4 *)in_ECX[7], puVar4 == (undefined4 *)0x0)) ||
     (*in_ECX == 0)) {
LAB_00959261:
    return -2;
  }
  iVar3 = -5;
  iVar5 = 0;
  if (in_EDX == 4) {
    iVar5 = iVar3;
  }
LAB_00959254:
  switch(*puVar4) {
  case 0:
    if (in_ECX[1] == 0) {
      return iVar3;
    }
    in_ECX[2] = in_ECX[2] + 1;
    in_ECX[1] = in_ECX[1] + -1;
    *(uint *)(in_ECX[7] + 4) = (uint)*(byte *)*in_ECX;
    puVar4 = (undefined4 *)in_ECX[7];
    uVar2 = puVar4[1];
    *in_ECX = *in_ECX + 1;
    if (((byte)uVar2 & 0xf) == 8) {
      if (((uint)puVar4[1] >> 4) + 8 <= (uint)puVar4[4]) {
        *puVar4 = 1;
        iVar3 = iVar5;
        goto switchD_00959065_caseD_1;
      }
      *puVar4 = 0xd;
      in_ECX[6] = (int)"invalid window size";
    }
    else {
      *puVar4 = 0xd;
      in_ECX[6] = (int)"unknown compression method";
    }
    goto LAB_00959247;
  case 1:
switchD_00959065_caseD_1:
    if (in_ECX[1] == 0) {
      return iVar3;
    }
    puVar4 = (undefined4 *)in_ECX[7];
    in_ECX[2] = in_ECX[2] + 1;
    in_ECX[1] = in_ECX[1] + -1;
    bVar1 = *(byte *)*in_ECX;
    *in_ECX = (int)((byte *)*in_ECX + 1);
    if ((puVar4[1] * 0x100 + (uint)bVar1) % 0x1f != 0) {
      *puVar4 = 0xd;
      in_ECX[6] = (int)"incorrect header check";
      goto LAB_00959247;
    }
    if ((bVar1 & 0x20) != 0) {
      *(undefined4 *)in_ECX[7] = 2;
      iVar3 = iVar5;
      goto switchD_00959065_caseD_2;
    }
    *puVar4 = 7;
    iVar3 = iVar5;
    break;
  case 2:
switchD_00959065_caseD_2:
    if (in_ECX[1] == 0) {
      return iVar3;
    }
    in_ECX[2] = in_ECX[2] + 1;
    in_ECX[1] = in_ECX[1] + -1;
    *(uint *)(in_ECX[7] + 8) = (uint)*(byte *)*in_ECX << 0x18;
    *in_ECX = *in_ECX + 1;
    *(undefined4 *)in_ECX[7] = 3;
    iVar3 = iVar5;
  case 3:
    goto switchD_00959065_caseD_3;
  case 4:
    goto switchD_00959065_caseD_4;
  case 5:
    goto switchD_00959065_caseD_5;
  case 6:
    *(undefined4 *)in_ECX[7] = 0xd;
    in_ECX[6] = (int)"need dictionary";
    *(undefined4 *)(in_ECX[7] + 4) = 0;
    return -2;
  case 7:
    iVar3 = FUN_009678e9(iVar3);
    if (iVar3 == -3) {
      *(undefined4 *)in_ECX[7] = 0xd;
      *(undefined4 *)(in_ECX[7] + 4) = 0;
      iVar3 = -3;
    }
    else {
      if (iVar3 == 0) {
        iVar3 = iVar5;
      }
      if (iVar3 != 1) {
        return iVar3;
      }
      FUN_009677fe(in_ECX[7] + 4);
      puVar4 = (undefined4 *)in_ECX[7];
      if (puVar4[3] == 0) {
        *puVar4 = 8;
        iVar3 = iVar5;
        goto switchD_00959065_caseD_8;
      }
      *puVar4 = 0xc;
      iVar3 = iVar5;
    }
    break;
  case 8:
switchD_00959065_caseD_8:
    if (in_ECX[1] == 0) {
      return iVar3;
    }
    in_ECX[2] = in_ECX[2] + 1;
    in_ECX[1] = in_ECX[1] + -1;
    *(uint *)(in_ECX[7] + 8) = (uint)*(byte *)*in_ECX << 0x18;
    *in_ECX = *in_ECX + 1;
    *(undefined4 *)in_ECX[7] = 9;
    iVar3 = iVar5;
  case 9:
    if (in_ECX[1] == 0) {
      return iVar3;
    }
    in_ECX[2] = in_ECX[2] + 1;
    in_ECX[1] = in_ECX[1] + -1;
    *(int *)(in_ECX[7] + 8) = *(int *)(in_ECX[7] + 8) + (uint)*(byte *)*in_ECX * 0x10000;
    *in_ECX = *in_ECX + 1;
    *(undefined4 *)in_ECX[7] = 10;
    iVar3 = iVar5;
  case 10:
    goto switchD_00959065_caseD_a;
  case 0xb:
    goto switchD_00959065_caseD_b;
  case 0xc:
    goto LAB_00959261;
  case 0xd:
    return -3;
  default:
    goto LAB_00959261;
  }
LAB_00959251:
  puVar4 = (undefined4 *)in_ECX[7];
  goto LAB_00959254;
switchD_00959065_caseD_a:
  if (in_ECX[1] == 0) {
    return iVar3;
  }
  in_ECX[2] = in_ECX[2] + 1;
  in_ECX[1] = in_ECX[1] + -1;
  *(int *)(in_ECX[7] + 8) = *(int *)(in_ECX[7] + 8) + (uint)*(byte *)*in_ECX * 0x100;
  *in_ECX = *in_ECX + 1;
  *(undefined4 *)in_ECX[7] = 0xb;
  iVar3 = iVar5;
switchD_00959065_caseD_b:
  if (in_ECX[1] == 0) {
    return iVar3;
  }
  in_ECX[2] = in_ECX[2] + 1;
  in_ECX[1] = in_ECX[1] + -1;
  *(int *)(in_ECX[7] + 8) = *(int *)(in_ECX[7] + 8) + (uint)*(byte *)*in_ECX;
  puVar4 = (undefined4 *)in_ECX[7];
  *in_ECX = *in_ECX + 1;
  if (puVar4[1] == puVar4[2]) {
    *(undefined4 *)in_ECX[7] = 0xc;
LAB_00959261:
    return 1;
  }
  *puVar4 = 0xd;
  in_ECX[6] = (int)"incorrect data check";
LAB_00959247:
  *(undefined4 *)(in_ECX[7] + 4) = 5;
  iVar3 = iVar5;
  goto LAB_00959251;
switchD_00959065_caseD_3:
  if (in_ECX[1] == 0) {
    return iVar3;
  }
  in_ECX[2] = in_ECX[2] + 1;
  in_ECX[1] = in_ECX[1] + -1;
  *(int *)(in_ECX[7] + 8) = *(int *)(in_ECX[7] + 8) + (uint)*(byte *)*in_ECX * 0x10000;
  *in_ECX = *in_ECX + 1;
  *(undefined4 *)in_ECX[7] = 4;
  iVar3 = iVar5;
switchD_00959065_caseD_4:
  if (in_ECX[1] == 0) {
    return iVar3;
  }
  in_ECX[2] = in_ECX[2] + 1;
  in_ECX[1] = in_ECX[1] + -1;
  *(int *)(in_ECX[7] + 8) = *(int *)(in_ECX[7] + 8) + (uint)*(byte *)*in_ECX * 0x100;
  *in_ECX = *in_ECX + 1;
  *(undefined4 *)in_ECX[7] = 5;
  iVar3 = iVar5;
switchD_00959065_caseD_5:
  if (in_ECX[1] != 0) {
    in_ECX[2] = in_ECX[2] + 1;
    in_ECX[1] = in_ECX[1] + -1;
    *(int *)(in_ECX[7] + 8) = *(int *)(in_ECX[7] + 8) + (uint)*(byte *)*in_ECX;
    *in_ECX = *in_ECX + 1;
    in_ECX[0xc] = ((undefined4 *)in_ECX[7])[2];
    *(undefined4 *)in_ECX[7] = 6;
    return 2;
  }
  return iVar3;
}


