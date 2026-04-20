// Original: check_header
// Cleaned: check::header
// Address: 0x080FD2A0


void check_header(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = 0;
  do {
    iVar1 = get_byte(param_1);
    if (iVar1 != (&gz_magic)[uVar3]) {
      if (uVar3 != 0) {
        param_1[1] = param_1[1] + 1;
        *param_1 = *param_1 + -1;
      }
      if (iVar1 != -1) {
        param_1[1] = param_1[1] + 1;
        *param_1 = *param_1 + -1;
        param_1[0x16] = 1;
      }
      uVar3 = (uint)(param_1[1] == 0);
      goto LAB_080fd35a;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 2);
  iVar1 = get_byte(param_1);
  uVar3 = get_byte(param_1);
  if ((iVar1 == 8) && (uVar4 = 0, (uVar3 & 0xe0) == 0)) {
    do {
      uVar4 = uVar4 + 1;
      get_byte(param_1);
    } while (uVar4 < 6);
    if ((uVar3 & 4) != 0) {
      iVar1 = get_byte(param_1);
      iVar2 = get_byte(param_1);
      iVar1 = iVar1 + iVar2 * 0x100;
      do {
        iVar1 = iVar1 + -1;
        if (iVar1 == -1) break;
        iVar2 = get_byte(param_1);
      } while (iVar2 != -1);
    }
    if ((uVar3 & 8) != 0) {
      do {
        iVar1 = get_byte(param_1);
        if (iVar1 == 0) break;
      } while (iVar1 != -1);
    }
    if ((uVar3 & 0x10) != 0) {
      do {
        iVar1 = get_byte(param_1);
        if (iVar1 == 0) break;
      } while (iVar1 != -1);
    }
    if ((uVar3 & 2) != 0) {
      uVar3 = 0;
      do {
        uVar3 = uVar3 + 1;
        get_byte(param_1);
      } while (uVar3 < 2);
    }
    uVar3 = (uint)(param_1[0xf] == 0) * 3 - 3;
LAB_080fd35a:
    param_1[0xe] = uVar3;
  }
  else {
    param_1[0xe] = -3;
  }
  return;
}

