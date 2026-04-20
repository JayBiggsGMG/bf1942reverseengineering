/*
 * Program: BF1942_r.exe
 * Function: FUN_0093811e
 * Entry: 0093811e
 * Naming: address-based
 */


/* WARNING (jumptable): Unable to track spacebase fully for stack */

int * FUN_0093811e(void)

{
  int iVar1;
  int iVar2;
  int unaff_EBP;
  int *piVar3;
  
  FUN_00922500();
  iVar1 = *(int *)(unaff_EBP + 8);
  iVar2 = *(int *)(iVar1 + 4);
  piVar3 = (int *)0x0;
  if (iVar2 < 0x31545845) {
    if (iVar2 == 0x31545844) {
      iVar2 = thunk_FUN_00494e6c(0x10c4);
      *(int *)(unaff_EBP + 8) = iVar2;
      *(undefined4 *)(unaff_EBP + -4) = 0x20;
      if (iVar2 == 0) goto LAB_00938815;
      piVar3 = (int *)FUN_00937f88(iVar1);
    }
    else if (iVar2 < 0x29) {
      if (iVar2 == 0x28) {
        iVar2 = thunk_FUN_00494e6c(0x106c);
        *(int *)(unaff_EBP + 8) = iVar2;
        *(undefined4 *)(unaff_EBP + -4) = 0xd;
        if (iVar2 == 0) goto LAB_00938815;
        piVar3 = (int *)FUN_009377b5(iVar1);
      }
      else {
        switch(iVar2) {
        case 0x14:
          iVar2 = thunk_FUN_00494e6c(0x106c);
          *(int *)(unaff_EBP + 8) = iVar2;
          *(undefined4 *)(unaff_EBP + -4) = 0;
          if (iVar2 == 0) {
LAB_00938815:
            piVar3 = (int *)0x0;
          }
          else {
            piVar3 = (int *)FUN_00936bf9(iVar1);
          }
          break;
        case 0x15:
          iVar2 = thunk_FUN_00494e6c(0x106c);
          *(int *)(unaff_EBP + 8) = iVar2;
          *(undefined4 *)(unaff_EBP + -4) = 1;
          if (iVar2 == 0) goto LAB_00938815;
          piVar3 = (int *)FUN_00936d2e(iVar1);
          break;
        case 0x16:
          iVar2 = thunk_FUN_00494e6c(0x106c);
          *(int *)(unaff_EBP + 8) = iVar2;
          *(undefined4 *)(unaff_EBP + -4) = 2;
          if (iVar2 == 0) goto LAB_00938815;
          piVar3 = (int *)FUN_00936d6b(iVar1);
          break;
        case 0x17:
          iVar2 = thunk_FUN_00494e6c(0x106c);
          *(int *)(unaff_EBP + 8) = iVar2;
          *(undefined4 *)(unaff_EBP + -4) = 3;
          if (iVar2 == 0) goto LAB_00938815;
          piVar3 = (int *)FUN_00936da8(iVar1);
          break;
        case 0x18:
          iVar2 = thunk_FUN_00494e6c(0x106c);
          *(int *)(unaff_EBP + 8) = iVar2;
          *(undefined4 *)(unaff_EBP + -4) = 4;
          if (iVar2 == 0) goto LAB_00938815;
          piVar3 = (int *)FUN_00936fd1(iVar1);
          break;
        case 0x19:
          iVar2 = thunk_FUN_00494e6c(0x106c);
          *(int *)(unaff_EBP + 8) = iVar2;
          *(undefined4 *)(unaff_EBP + -4) = 5;
          if (iVar2 == 0) goto LAB_00938815;
          piVar3 = (int *)FUN_0093700e(iVar1);
          break;
        case 0x1a:
          iVar2 = thunk_FUN_00494e6c(0x106c);
          *(int *)(unaff_EBP + 8) = iVar2;
          *(undefined4 *)(unaff_EBP + -4) = 6;
          if (iVar2 == 0) goto LAB_00938815;
          piVar3 = (int *)FUN_0093731c(iVar1);
          break;
        case 0x1b:
          iVar2 = thunk_FUN_00494e6c(0x106c);
          *(int *)(unaff_EBP + 8) = iVar2;
          *(undefined4 *)(unaff_EBP + -4) = 7;
          if (iVar2 == 0) goto LAB_00938815;
          piVar3 = (int *)FUN_00937359(iVar1);
          break;
        case 0x1c:
          iVar2 = thunk_FUN_00494e6c(0x106c);
          *(int *)(unaff_EBP + 8) = iVar2;
          *(undefined4 *)(unaff_EBP + -4) = 8;
          if (iVar2 == 0) goto LAB_00938815;
          piVar3 = (int *)FUN_00937396(iVar1);
          break;
        case 0x1d:
          iVar2 = thunk_FUN_00494e6c(0x106c);
          *(int *)(unaff_EBP + 8) = iVar2;
          *(undefined4 *)(unaff_EBP + -4) = 9;
          if (iVar2 == 0) goto LAB_00938815;
          piVar3 = (int *)FUN_009373d3(iVar1);
          break;
        case 0x1e:
          iVar2 = thunk_FUN_00494e6c(0x106c);
          *(int *)(unaff_EBP + 8) = iVar2;
          *(undefined4 *)(unaff_EBP + -4) = 10;
          if (iVar2 == 0) goto LAB_00938815;
          piVar3 = (int *)FUN_00937410(iVar1);
          break;
        case 0x1f:
          iVar2 = thunk_FUN_00494e6c(0x106c);
          *(int *)(unaff_EBP + 8) = iVar2;
          *(undefined4 *)(unaff_EBP + -4) = 0xb;
          if (iVar2 == 0) goto LAB_00938815;
          piVar3 = (int *)FUN_009374da(iVar1);
          break;
        default:
          goto switchD_00938160_caseD_20;
        case 0x22:
          iVar2 = thunk_FUN_00494e6c(0x106c);
          *(int *)(unaff_EBP + 8) = iVar2;
          *(undefined4 *)(unaff_EBP + -4) = 0xc;
          if (iVar2 == 0) goto LAB_00938815;
          piVar3 = (int *)FUN_00937586(iVar1);
        }
      }
    }
    else if (iVar2 < 0x3f) {
      if (iVar2 == 0x3e) {
        iVar2 = thunk_FUN_00494e6c(0x106c);
        *(int *)(unaff_EBP + 8) = iVar2;
        *(undefined4 *)(unaff_EBP + -4) = 0x14;
        if (iVar2 == 0) goto LAB_00938815;
        piVar3 = (int *)FUN_00937a7d(iVar1);
      }
      else if (iVar2 == 0x29) {
        iVar2 = thunk_FUN_00494e6c(0x106c);
        *(int *)(unaff_EBP + 8) = iVar2;
        *(undefined4 *)(unaff_EBP + -4) = 0xe;
        if (iVar2 == 0) goto LAB_00938815;
        piVar3 = (int *)FUN_009377f2(iVar1);
      }
      else if (iVar2 == 0x32) {
        iVar2 = thunk_FUN_00494e6c(0x106c);
        *(int *)(unaff_EBP + 8) = iVar2;
        *(undefined4 *)(unaff_EBP + -4) = 0xf;
        if (iVar2 == 0) goto LAB_00938815;
        piVar3 = (int *)FUN_0093782f(iVar1);
      }
      else if (iVar2 == 0x33) {
        iVar2 = thunk_FUN_00494e6c(0x106c);
        *(int *)(unaff_EBP + 8) = iVar2;
        *(undefined4 *)(unaff_EBP + -4) = 0x10;
        if (iVar2 == 0) goto LAB_00938815;
        piVar3 = (int *)FUN_0093786c(iVar1);
      }
      else if (iVar2 == 0x34) {
        iVar2 = thunk_FUN_00494e6c(0x106c);
        *(int *)(unaff_EBP + 8) = iVar2;
        *(undefined4 *)(unaff_EBP + -4) = 0x11;
        if (iVar2 == 0) goto LAB_00938815;
        piVar3 = (int *)FUN_009378c5(iVar1);
      }
      else if (iVar2 == 0x3c) {
        iVar2 = thunk_FUN_00494e6c(0x106c);
        *(int *)(unaff_EBP + 8) = iVar2;
        *(undefined4 *)(unaff_EBP + -4) = 0x12;
        if (iVar2 == 0) goto LAB_00938815;
        piVar3 = (int *)FUN_00937a03(iVar1);
      }
      else {
        if (iVar2 != 0x3d) goto switchD_00938160_caseD_20;
        iVar2 = thunk_FUN_00494e6c(0x106c);
        *(int *)(unaff_EBP + 8) = iVar2;
        *(undefined4 *)(unaff_EBP + -4) = 0x13;
        if (iVar2 == 0) goto LAB_00938815;
        piVar3 = (int *)FUN_00937a40(iVar1);
      }
    }
    else if (iVar2 == 0x3f) {
      iVar2 = thunk_FUN_00494e6c(0x106c);
      *(int *)(unaff_EBP + 8) = iVar2;
      *(undefined4 *)(unaff_EBP + -4) = 0x15;
      if (iVar2 == 0) goto LAB_00938815;
      piVar3 = (int *)FUN_00937aba(iVar1);
    }
    else if (iVar2 == 0x40) {
      iVar2 = thunk_FUN_00494e6c(0x106c);
      *(int *)(unaff_EBP + 8) = iVar2;
      *(undefined4 *)(unaff_EBP + -4) = 0x16;
      if (iVar2 == 0) goto LAB_00938815;
      piVar3 = (int *)FUN_00937af7(iVar1);
    }
    else if (iVar2 == 0x41) {
      iVar2 = thunk_FUN_00494e6c(0x106c);
      *(int *)(unaff_EBP + 8) = iVar2;
      *(undefined4 *)(unaff_EBP + -4) = 0x17;
      if (iVar2 == 0) goto LAB_00938815;
      piVar3 = (int *)FUN_00937b34(iVar1);
    }
    else if (iVar2 == 0x43) {
      iVar2 = thunk_FUN_00494e6c(0x106c);
      *(int *)(unaff_EBP + 8) = iVar2;
      *(undefined4 *)(unaff_EBP + -4) = 0x18;
      if (iVar2 == 0) goto LAB_00938815;
      piVar3 = (int *)FUN_00937b71(iVar1);
    }
    else {
      if (iVar2 != 0x46) goto switchD_00938160_caseD_20;
      iVar2 = thunk_FUN_00494e6c(0x106c);
      *(int *)(unaff_EBP + 8) = iVar2;
      *(undefined4 *)(unaff_EBP + -4) = 0x19;
      if (iVar2 == 0) goto LAB_00938815;
      piVar3 = (int *)FUN_00937bae(iVar1);
    }
  }
  else if (iVar2 < 0x36314c21) {
    if (iVar2 == 0x36314c20) {
      iVar2 = thunk_FUN_00494e6c(0x106c);
      *(int *)(unaff_EBP + 8) = iVar2;
      *(undefined4 *)(unaff_EBP + -4) = 0x1a;
      if (iVar2 == 0) goto LAB_00938815;
      piVar3 = (int *)FUN_00937beb(iVar1);
    }
    else if (iVar2 == 0x32545844) {
      iVar2 = thunk_FUN_00494e6c(0x10c4);
      *(int *)(unaff_EBP + 8) = iVar2;
      *(undefined4 *)(unaff_EBP + -4) = 0x21;
      if (iVar2 == 0) goto LAB_00938815;
      piVar3 = (int *)FUN_00937fc1(iVar1);
    }
    else if (iVar2 == 0x32595559) {
      iVar2 = thunk_FUN_00494e6c(0x109c);
      *(int *)(unaff_EBP + 8) = iVar2;
      *(undefined4 *)(unaff_EBP + -4) = 0x1f;
      if (iVar2 == 0) goto LAB_00938815;
      piVar3 = (int *)FUN_00938106(iVar1);
    }
    else if (iVar2 == 0x33545844) {
      iVar2 = thunk_FUN_00494e6c(0x10c4);
      *(int *)(unaff_EBP + 8) = iVar2;
      *(undefined4 *)(unaff_EBP + -4) = 0x22;
      if (iVar2 == 0) goto LAB_00938815;
      piVar3 = (int *)FUN_00937ffa(iVar1);
    }
    else if (iVar2 == 0x34545844) {
      iVar2 = thunk_FUN_00494e6c(0x10c4);
      *(int *)(unaff_EBP + 8) = iVar2;
      *(undefined4 *)(unaff_EBP + -4) = 0x23;
      if (iVar2 == 0) goto LAB_00938815;
      piVar3 = (int *)FUN_00938033(iVar1);
    }
    else {
      if (iVar2 != 0x35545844) goto switchD_00938160_caseD_20;
      iVar2 = thunk_FUN_00494e6c(0x10c4);
      *(int *)(unaff_EBP + 8) = iVar2;
      *(undefined4 *)(unaff_EBP + -4) = 0x24;
      if (iVar2 == 0) goto LAB_00938815;
      piVar3 = (int *)FUN_0093806c(iVar1);
    }
  }
  else if (iVar2 == 0x36314c41) {
    iVar2 = thunk_FUN_00494e6c(0x106c);
    *(int *)(unaff_EBP + 8) = iVar2;
    *(undefined4 *)(unaff_EBP + -4) = 0x1b;
    if (iVar2 == 0) goto LAB_00938815;
    piVar3 = (int *)FUN_00937ed1(iVar1);
  }
  else if (iVar2 == 0x36315220) {
    iVar2 = thunk_FUN_00494e6c(0x106c);
    *(int *)(unaff_EBP + 8) = iVar2;
    *(undefined4 *)(unaff_EBP + -4) = 0x1c;
    if (iVar2 == 0) goto LAB_00938815;
    piVar3 = (int *)FUN_00937f0e(iVar1);
  }
  else if (iVar2 == 0x36315241) {
    iVar2 = thunk_FUN_00494e6c(0x106c);
    *(int *)(unaff_EBP + 8) = iVar2;
    *(undefined4 *)(unaff_EBP + -4) = 0x1d;
    if (iVar2 == 0) goto LAB_00938815;
    piVar3 = (int *)FUN_00937f4b(iVar1);
  }
  else {
    if (iVar2 != 0x59565955) goto switchD_00938160_caseD_20;
    iVar2 = thunk_FUN_00494e6c(0x109c);
    *(int *)(unaff_EBP + 8) = iVar2;
    *(undefined4 *)(unaff_EBP + -4) = 0x1e;
    if (iVar2 == 0) goto LAB_00938815;
    piVar3 = (int *)FUN_009380ee(iVar1);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if ((piVar3 != (int *)0x0) && (piVar3[4] != 0)) {
    (**(code **)(*piVar3 + 0xc))();
  }
switchD_00938160_caseD_20:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return piVar3;
}


