/*
 * Program: BF1942_r.exe
 * Function: FUN_007a957e
 * Entry: 007a957e
 * Naming: address-based
 */


void FUN_007a957e(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  bool bVar3;
  bool bVar4;
  
  if (*(char *)(*(int *)(DAT_00d07898 + 0x38) + 0xb5) != '\0') {
    return;
  }
  iVar1 = *(int *)(in_ECX + 0x10);
  if (iVar1 == 0) {
    if (param_1 == 8) {
      *(undefined1 *)(in_ECX + 0x2a5) = 0;
      *(undefined4 *)(in_ECX + 0x10) = 8;
      return;
    }
    *(undefined1 *)(in_ECX + 0x2a5) = 1;
    goto LAB_007a9741;
  }
  if (iVar1 == 8) {
    if (param_1 == 8) {
      *(undefined1 *)(in_ECX + 0x2a5) = 1;
      *(undefined4 *)(in_ECX + 0x10) = 0;
      return;
    }
    *(undefined1 *)(in_ECX + 0x2a5) = 0;
    goto LAB_007a9741;
  }
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if (param_1 == 8) {
    *(uint *)(in_ECX + 0x10) = (-(uint)(*(char *)(in_ECX + 0x2a5) != '\0') & 0xfffffff8) + 8;
  }
  else {
    if (iVar1 == 1) {
      *(int *)(in_ECX + 0xc) = param_1;
      bVar4 = SBORROW4(param_1,2);
      iVar1 = param_1 + -2;
      bVar3 = param_1 == 2;
LAB_007a96af:
      if (!bVar3 && bVar4 == iVar1 < 0) goto LAB_007a96b1;
      goto LAB_007a96b4;
    }
    if (iVar1 == 2) {
      param_1 = param_1 + 7;
LAB_007a95f8:
      *(int *)(in_ECX + 0xc) = param_1;
    }
    else {
      if (iVar1 == 3) {
        param_1 = param_1 + 0xe;
        goto LAB_007a95f8;
      }
      if (iVar1 == 4) {
        iVar1 = *(int *)(in_ECX + 0x1c);
        if ((iVar1 == 1) || (iVar1 == 3)) {
          if (param_1 == 4) {
            *(undefined4 *)(in_ECX + 0xc) = 0x32;
          }
          else {
            if (param_1 < 5) {
              param_1 = param_1 + 0x15;
            }
            else {
              param_1 = param_1 + 0x14;
            }
            *(int *)(in_ECX + 0xc) = param_1;
          }
          if ((*(int *)(in_ECX + 0x14) + 0x16 <= *(int *)(in_ECX + 0xc)) &&
             (*(int *)(in_ECX + 0xc) != 0x32)) goto LAB_007a96b1;
        }
        else if (iVar1 == 2) {
          if (param_1 == 4) {
            *(undefined4 *)(in_ECX + 0xc) = 0x37;
          }
          else if (param_1 == 5) {
            *(undefined4 *)(in_ECX + 0xc) = 0x38;
          }
          else if (param_1 == 6) {
            *(undefined4 *)(in_ECX + 0xc) = 0x39;
          }
          else if (param_1 == 7) {
            *(undefined4 *)(in_ECX + 0xc) = 0x3a;
          }
        }
      }
      else {
        if (iVar1 != 5) {
          if (iVar1 == 6) {
            param_1 = param_1 + 0x23;
          }
          else {
            if (iVar1 != 7) goto LAB_007a96b4;
            param_1 = param_1 + 0x2a;
          }
          goto LAB_007a95f8;
        }
        iVar2 = param_1 + 0x1a;
        *(int *)(in_ECX + 0xc) = iVar2;
        if (0x1c < iVar2) {
          bVar4 = SBORROW4(iVar2,0x20);
          iVar1 = param_1 + -6;
          bVar3 = iVar2 == 0x20;
          goto LAB_007a96af;
        }
LAB_007a96b1:
        *(undefined4 *)(in_ECX + 0xc) = 0;
      }
    }
LAB_007a96b4:
    iVar1 = *(int *)(in_ECX + 0xc);
    if (iVar1 != 0) {
      if (((iVar1 < 0x1d) || (iVar1 == 0x32)) || ((0x36 < iVar1 && (iVar1 < 0x3b)))) {
        FUN_007a937c();
        FUN_007a94b3();
      }
      else {
        FUN_007a866e();
        FUN_007a878e();
      }
    }
  }
  *(undefined4 *)(in_ECX + 0x18) = 0;
  param_1 = (-(uint)(*(char *)(in_ECX + 0x2a5) != '\0') & 0xfffffff8) + 8;
LAB_007a9741:
  *(int *)(in_ECX + 0x10) = param_1;
  return;
}


