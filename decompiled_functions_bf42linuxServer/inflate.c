// Original: inflate
// Cleaned: inflate
// Address: 0x080FFB90


int inflate(int *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int local_14;
  
  if (((param_1 == (int *)0x0) || (puVar3 = (undefined4 *)param_1[7], puVar3 == (undefined4 *)0x0))
     || (*param_1 == 0)) {
switchD_080ffbe2_default:
    return -2;
  }
  local_14 = -5;
  if (param_2 != 4) {
    local_14 = 0;
  }
  iVar2 = -5;
LAB_080ffbd2:
  switch(*puVar3) {
  case 0:
    if (param_1[1] == 0) {
      return iVar2;
    }
    param_1[1] = param_1[1] + -1;
    param_1[2] = param_1[2] + 1;
    bVar1 = *(byte *)*param_1;
    puVar3[1] = (uint)bVar1;
    *param_1 = *param_1 + 1;
    if ((bVar1 & 0xf) == 8) {
      puVar3 = (undefined4 *)param_1[7];
      if (((uint)puVar3[1] >> 4) + 8 <= (uint)puVar3[4]) {
        *puVar3 = 1;
        iVar2 = local_14;
        goto switchD_080ffbe2_caseD_1;
      }
      *puVar3 = 0xd;
      param_1[6] = (int)"invalid window size";
      goto LAB_080ffc57;
    }
    puVar3 = (undefined4 *)param_1[7];
    param_1[6] = (int)"unknown compression method";
    *puVar3 = 0xd;
    puVar3[1] = 5;
    iVar2 = local_14;
    break;
  case 1:
switchD_080ffbe2_caseD_1:
    if (param_1[1] == 0) {
      return iVar2;
    }
    param_1[1] = param_1[1] + -1;
    param_1[2] = param_1[2] + 1;
    bVar1 = *(byte *)*param_1;
    *param_1 = (int)((byte *)*param_1 + 1);
    if ((puVar3[1] * 0x100 + (uint)bVar1) % 0x1f == 0) {
      if ((bVar1 & 0x20) != 0) {
        *puVar3 = 2;
        iVar2 = local_14;
        goto switchD_080ffbe2_caseD_2;
      }
      *puVar3 = 7;
      iVar2 = local_14;
      goto LAB_080ffbd2;
    }
    *puVar3 = 0xd;
    param_1[6] = (int)"incorrect header check";
LAB_080ffc57:
    puVar3[1] = 5;
    iVar2 = local_14;
    break;
  case 2:
    goto switchD_080ffbe2_caseD_2;
  case 3:
    goto switchD_080ffbe2_caseD_3;
  case 4:
    goto switchD_080ffbe2_caseD_4;
  case 5:
    goto switchD_080ffbe2_caseD_5;
  case 6:
    param_1[6] = (int)"need dictionary";
    *puVar3 = 0xd;
    puVar3[1] = 0;
    return -2;
  case 7:
    iVar2 = inflate_blocks(puVar3[5],param_1,iVar2,*puVar3);
    if (iVar2 == -3) {
      puVar3 = (undefined4 *)param_1[7];
      *puVar3 = 0xd;
      puVar3[1] = 0;
      iVar2 = -3;
      break;
    }
    iVar4 = iVar2;
    if (iVar2 == 0) {
      iVar4 = local_14;
    }
    if (iVar4 != 1) {
      return iVar4;
    }
    inflate_blocks_reset(*(undefined4 *)(param_1[7] + 0x14),param_1,param_1[7] + 4,iVar2);
    puVar3 = (undefined4 *)param_1[7];
    if (puVar3[3] == 0) {
      *puVar3 = 8;
      iVar2 = local_14;
      goto switchD_080ffbe2_caseD_8;
    }
    *puVar3 = 0xc;
    iVar2 = local_14;
    goto LAB_080ffbd2;
  case 8:
switchD_080ffbe2_caseD_8:
    if (param_1[1] == 0) {
      return iVar2;
    }
    param_1[1] = param_1[1] + -1;
    param_1[2] = param_1[2] + 1;
    puVar3[2] = (uint)*(byte *)*param_1 << 0x18;
    puVar3 = (undefined4 *)param_1[7];
    *param_1 = *param_1 + 1;
    *puVar3 = 9;
    iVar2 = local_14;
  case 9:
    if (param_1[1] == 0) {
      return iVar2;
    }
    param_1[1] = param_1[1] + -1;
    param_1[2] = param_1[2] + 1;
    puVar3[2] = puVar3[2] + (uint)*(byte *)*param_1 * 0x10000;
    puVar3 = (undefined4 *)param_1[7];
    *param_1 = *param_1 + 1;
    *puVar3 = 10;
    iVar2 = local_14;
  case 10:
    goto switchD_080ffbe2_caseD_a;
  case 0xb:
    goto switchD_080ffbe2_caseD_b;
  case 0xc:
    goto switchD_080ffbe2_default;
  case 0xd:
    return -3;
  default:
    goto switchD_080ffbe2_default;
  }
LAB_080ffc34:
  puVar3 = (undefined4 *)param_1[7];
  goto LAB_080ffbd2;
switchD_080ffbe2_caseD_a:
  if (param_1[1] == 0) {
    return iVar2;
  }
  param_1[1] = param_1[1] + -1;
  param_1[2] = param_1[2] + 1;
  puVar3[2] = puVar3[2] + (uint)*(byte *)*param_1 * 0x100;
  puVar3 = (undefined4 *)param_1[7];
  *param_1 = *param_1 + 1;
  *puVar3 = 0xb;
  iVar2 = local_14;
switchD_080ffbe2_caseD_b:
  if (param_1[1] == 0) {
    return iVar2;
  }
  param_1[1] = param_1[1] + -1;
  param_1[2] = param_1[2] + 1;
  puVar3[2] = puVar3[2] + (uint)*(byte *)*param_1;
  puVar3 = (undefined4 *)param_1[7];
  *param_1 = *param_1 + 1;
  if (puVar3[1] == puVar3[2]) {
    *puVar3 = 0xc;
switchD_080ffbe2_default:
    return 1;
  }
  param_1[6] = (int)"incorrect data check";
  *puVar3 = 0xd;
  puVar3[1] = 5;
  iVar2 = local_14;
  goto LAB_080ffc34;
switchD_080ffbe2_caseD_2:
  if (param_1[1] == 0) {
    return iVar2;
  }
  param_1[1] = param_1[1] + -1;
  param_1[2] = param_1[2] + 1;
  puVar3[2] = (uint)*(byte *)*param_1 << 0x18;
  puVar3 = (undefined4 *)param_1[7];
  *param_1 = *param_1 + 1;
  *puVar3 = 3;
  iVar2 = local_14;
switchD_080ffbe2_caseD_3:
  if (param_1[1] == 0) {
    return iVar2;
  }
  param_1[1] = param_1[1] + -1;
  param_1[2] = param_1[2] + 1;
  puVar3[2] = puVar3[2] + (uint)*(byte *)*param_1 * 0x10000;
  puVar3 = (undefined4 *)param_1[7];
  *param_1 = *param_1 + 1;
  *puVar3 = 4;
  iVar2 = local_14;
switchD_080ffbe2_caseD_4:
  if (param_1[1] == 0) {
    return iVar2;
  }
  param_1[1] = param_1[1] + -1;
  param_1[2] = param_1[2] + 1;
  puVar3[2] = puVar3[2] + (uint)*(byte *)*param_1 * 0x100;
  puVar3 = (undefined4 *)param_1[7];
  *param_1 = *param_1 + 1;
  *puVar3 = 5;
  iVar2 = local_14;
switchD_080ffbe2_caseD_5:
  if (param_1[1] == 0) {
    return iVar2;
  }
  param_1[1] = param_1[1] + -1;
  param_1[2] = param_1[2] + 1;
  puVar3[2] = puVar3[2] + (uint)*(byte *)*param_1;
  puVar3 = (undefined4 *)param_1[7];
  *param_1 = *param_1 + 1;
  *puVar3 = 6;
  param_1[0xc] = puVar3[2];
  return 2;
}

