// Function: FUN_00813148
// Address: 00813148


/* WARNING (jumptable): Unable to track spacebase fully for stack */

int * FUN_00813148(void)

{
  int iVar1;
  int iVar2;
  int unaff_EBP;
  int *piVar3;
  
  FUN_00838780();
  iVar1 = *(int *)(unaff_EBP + 8);
  iVar2 = *(int *)(iVar1 + 4);
  piVar3 = (int *)0x0;
  if (iVar2 < 0x31545845) {
    if (iVar2 == 0x31545844) {
      iVar2 = FUN_0045baf0(0x10c4);
      *(int *)(unaff_EBP + 8) = iVar2;
      *(undefined4 *)(unaff_EBP + -4) = 0x20;
      if (iVar2 == 0) goto LAB_0081383f;
      piVar3 = (int *)FUN_00813036(iVar1);
    }
    else if (iVar2 < 0x29) {
      if (iVar2 == 0x28) {
        iVar2 = FUN_0045baf0(0x106c);
        *(int *)(unaff_EBP + 8) = iVar2;
        *(undefined4 *)(unaff_EBP + -4) = 0xd;
        if (iVar2 == 0) goto LAB_0081383f;
        piVar3 = (int *)FUN_00812a73(iVar1);
      }
      else {
        switch(iVar2) {
        case 0x14:
          iVar2 = FUN_0045baf0(0x106c);
          *(int *)(unaff_EBP + 8) = iVar2;
          *(undefined4 *)(unaff_EBP + -4) = 0;
          if (iVar2 == 0) {
LAB_0081383f:
            piVar3 = (int *)0x0;
          }
          else {
            piVar3 = (int *)FUN_00812064(iVar1);
          }
          break;
        case 0x15:
          iVar2 = FUN_0045baf0(0x106c);
          *(int *)(unaff_EBP + 8) = iVar2;
          *(undefined4 *)(unaff_EBP + -4) = 1;
          if (iVar2 == 0) goto LAB_0081383f;
          piVar3 = (int *)FUN_00812178(iVar1);
          break;
        case 0x16:
          iVar2 = FUN_0045baf0(0x106c);
          *(int *)(unaff_EBP + 8) = iVar2;
          *(undefined4 *)(unaff_EBP + -4) = 2;
          if (iVar2 == 0) goto LAB_0081383f;
          piVar3 = (int *)FUN_00812194(iVar1);
          break;
        case 0x17:
          iVar2 = FUN_0045baf0(0x106c);
          *(int *)(unaff_EBP + 8) = iVar2;
          *(undefined4 *)(unaff_EBP + -4) = 3;
          if (iVar2 == 0) goto LAB_0081383f;
          piVar3 = (int *)FUN_008121b0(iVar1);
          break;
        case 0x18:
          iVar2 = FUN_0045baf0(0x106c);
          *(int *)(unaff_EBP + 8) = iVar2;
          *(undefined4 *)(unaff_EBP + -4) = 4;
          if (iVar2 == 0) goto LAB_0081383f;
          piVar3 = (int *)FUN_008123b8(iVar1);
          break;
        case 0x19:
          iVar2 = FUN_0045baf0(0x106c);
          *(int *)(unaff_EBP + 8) = iVar2;
          *(undefined4 *)(unaff_EBP + -4) = 5;
          if (iVar2 == 0) goto LAB_0081383f;
          piVar3 = (int *)FUN_008123d4(iVar1);
          break;
        case 0x1a:
          iVar2 = FUN_0045baf0(0x106c);
          *(int *)(unaff_EBP + 8) = iVar2;
          *(undefined4 *)(unaff_EBP + -4) = 6;
          if (iVar2 == 0) goto LAB_0081383f;
          piVar3 = (int *)FUN_008126c1(iVar1);
          break;
        case 0x1b:
          iVar2 = FUN_0045baf0(0x106c);
          *(int *)(unaff_EBP + 8) = iVar2;
          *(undefined4 *)(unaff_EBP + -4) = 7;
          if (iVar2 == 0) goto LAB_0081383f;
          piVar3 = (int *)FUN_008126dd(iVar1);
          break;
        case 0x1c:
          iVar2 = FUN_0045baf0(0x106c);
          *(int *)(unaff_EBP + 8) = iVar2;
          *(undefined4 *)(unaff_EBP + -4) = 8;
          if (iVar2 == 0) goto LAB_0081383f;
          piVar3 = (int *)FUN_008126f9(iVar1);
          break;
        case 0x1d:
          iVar2 = FUN_0045baf0(0x106c);
          *(int *)(unaff_EBP + 8) = iVar2;
          *(undefined4 *)(unaff_EBP + -4) = 9;
          if (iVar2 == 0) goto LAB_0081383f;
          piVar3 = (int *)FUN_00812715(iVar1);
          break;
        case 0x1e:
          iVar2 = FUN_0045baf0(0x106c);
          *(int *)(unaff_EBP + 8) = iVar2;
          *(undefined4 *)(unaff_EBP + -4) = 10;
          if (iVar2 == 0) goto LAB_0081383f;
          piVar3 = (int *)FUN_00812731(iVar1);
          break;
        case 0x1f:
          iVar2 = FUN_0045baf0(0x106c);
          *(int *)(unaff_EBP + 8) = iVar2;
          *(undefined4 *)(unaff_EBP + -4) = 0xb;
          if (iVar2 == 0) goto LAB_0081383f;
          piVar3 = (int *)FUN_008127da(iVar1);
          break;
        default:
          goto LAB_00813858;
        case 0x22:
          iVar2 = FUN_0045baf0(0x106c);
          *(int *)(unaff_EBP + 8) = iVar2;
          *(undefined4 *)(unaff_EBP + -4) = 0xc;
          if (iVar2 == 0) goto LAB_0081383f;
          piVar3 = (int *)func_0x00812865(iVar1);
        }
      }
    }
    else if (iVar2 < 0x3f) {
      if (iVar2 == 0x3e) {
        iVar2 = FUN_0045baf0(0x106c);
        *(int *)(unaff_EBP + 8) = iVar2;
        *(undefined4 *)(unaff_EBP + -4) = 0x14;
        if (iVar2 == 0) goto LAB_0081383f;
        piVar3 = (int *)FUN_00812c54(iVar1);
      }
      else if (iVar2 == 0x29) {
        iVar2 = FUN_0045baf0(0x106c);
        *(int *)(unaff_EBP + 8) = iVar2;
        *(undefined4 *)(unaff_EBP + -4) = 0xe;
        if (iVar2 == 0) goto LAB_0081383f;
        piVar3 = (int *)FUN_00812a8f(iVar1);
      }
      else if (iVar2 == 0x32) {
        iVar2 = FUN_0045baf0(0x106c);
        *(int *)(unaff_EBP + 8) = iVar2;
        *(undefined4 *)(unaff_EBP + -4) = 0xf;
        if (iVar2 == 0) goto LAB_0081383f;
        piVar3 = (int *)FUN_00812aab(iVar1);
      }
      else if (iVar2 == 0x33) {
        iVar2 = FUN_0045baf0(0x106c);
        *(int *)(unaff_EBP + 8) = iVar2;
        *(undefined4 *)(unaff_EBP + -4) = 0x10;
        if (iVar2 == 0) goto LAB_0081383f;
        piVar3 = (int *)FUN_00812ac7(iVar1);
      }
      else if (iVar2 == 0x34) {
        iVar2 = FUN_0045baf0(0x106c);
        *(int *)(unaff_EBP + 8) = iVar2;
        *(undefined4 *)(unaff_EBP + -4) = 0x11;
        if (iVar2 == 0) goto LAB_0081383f;
        piVar3 = (int *)FUN_00812aff(iVar1);
      }
      else if (iVar2 == 0x3c) {
        iVar2 = FUN_0045baf0(0x106c);
        *(int *)(unaff_EBP + 8) = iVar2;
        *(undefined4 *)(unaff_EBP + -4) = 0x12;
        if (iVar2 == 0) goto LAB_0081383f;
        piVar3 = (int *)FUN_00812c1c(iVar1);
      }
      else {
        if (iVar2 != 0x3d) goto LAB_00813858;
        iVar2 = FUN_0045baf0(0x106c);
        *(int *)(unaff_EBP + 8) = iVar2;
        *(undefined4 *)(unaff_EBP + -4) = 0x13;
        if (iVar2 == 0) goto LAB_0081383f;
        piVar3 = (int *)FUN_00812c38(iVar1);
      }
    }
    else if (iVar2 == 0x3f) {
      iVar2 = FUN_0045baf0(0x106c);
      *(int *)(unaff_EBP + 8) = iVar2;
      *(undefined4 *)(unaff_EBP + -4) = 0x15;
      if (iVar2 == 0) goto LAB_0081383f;
      piVar3 = (int *)FUN_00812c70(iVar1);
    }
    else if (iVar2 == 0x40) {
      iVar2 = FUN_0045baf0(0x106c);
      *(int *)(unaff_EBP + 8) = iVar2;
      *(undefined4 *)(unaff_EBP + -4) = 0x16;
      if (iVar2 == 0) goto LAB_0081383f;
      piVar3 = (int *)FUN_00812c8c(iVar1);
    }
    else if (iVar2 == 0x41) {
      iVar2 = FUN_0045baf0(0x106c);
      *(int *)(unaff_EBP + 8) = iVar2;
      *(undefined4 *)(unaff_EBP + -4) = 0x17;
      if (iVar2 == 0) goto LAB_0081383f;
      piVar3 = (int *)FUN_00812ca8(iVar1);
    }
    else if (iVar2 == 0x43) {
      iVar2 = FUN_0045baf0(0x106c);
      *(int *)(unaff_EBP + 8) = iVar2;
      *(undefined4 *)(unaff_EBP + -4) = 0x18;
      if (iVar2 == 0) goto LAB_0081383f;
      piVar3 = (int *)FUN_00812cc9(iVar1);
    }
    else {
      if (iVar2 != 0x46) goto LAB_00813858;
      iVar2 = FUN_0045baf0(0x106c);
      *(int *)(unaff_EBP + 8) = iVar2;
      *(undefined4 *)(unaff_EBP + -4) = 0x19;
      if (iVar2 == 0) goto LAB_0081383f;
      piVar3 = (int *)FUN_00812ce5(iVar1);
    }
  }
  else if (iVar2 < 0x36314c21) {
    if (iVar2 == 0x36314c20) {
      iVar2 = FUN_0045baf0(0x106c);
      *(int *)(unaff_EBP + 8) = iVar2;
      *(undefined4 *)(unaff_EBP + -4) = 0x1a;
      if (iVar2 == 0) goto LAB_0081383f;
      piVar3 = (int *)FUN_00812d01(iVar1);
    }
    else if (iVar2 == 0x32545844) {
      iVar2 = FUN_0045baf0(0x10c4);
      *(int *)(unaff_EBP + 8) = iVar2;
      *(undefined4 *)(unaff_EBP + -4) = 0x21;
      if (iVar2 == 0) goto LAB_0081383f;
      piVar3 = (int *)FUN_00813053(iVar1);
    }
    else if (iVar2 == 0x32595559) {
      iVar2 = FUN_0045baf0(0x109c);
      *(int *)(unaff_EBP + 8) = iVar2;
      *(undefined4 *)(unaff_EBP + -4) = 0x1f;
      if (iVar2 == 0) goto LAB_0081383f;
      piVar3 = (int *)FUN_00813130(iVar1);
    }
    else if (iVar2 == 0x33545844) {
      iVar2 = FUN_0045baf0(0x10c4);
      *(int *)(unaff_EBP + 8) = iVar2;
      *(undefined4 *)(unaff_EBP + -4) = 0x22;
      if (iVar2 == 0) goto LAB_0081383f;
      piVar3 = (int *)FUN_00813087(iVar1);
    }
    else if (iVar2 == 0x34545844) {
      iVar2 = FUN_0045baf0(0x10c4);
      *(int *)(unaff_EBP + 8) = iVar2;
      *(undefined4 *)(unaff_EBP + -4) = 0x23;
      if (iVar2 == 0) goto LAB_0081383f;
      piVar3 = (int *)FUN_0081309f(iVar1);
    }
    else {
      if (iVar2 != 0x35545844) goto LAB_00813858;
      iVar2 = FUN_0045baf0(0x10c4);
      *(int *)(unaff_EBP + 8) = iVar2;
      *(undefined4 *)(unaff_EBP + -4) = 0x24;
      if (iVar2 == 0) goto LAB_0081383f;
      piVar3 = (int *)FUN_008130b7(iVar1);
    }
  }
  else if (iVar2 == 0x36314c41) {
    iVar2 = FUN_0045baf0(0x106c);
    *(int *)(unaff_EBP + 8) = iVar2;
    *(undefined4 *)(unaff_EBP + -4) = 0x1b;
    if (iVar2 == 0) goto LAB_0081383f;
    piVar3 = (int *)FUN_00812fc6(iVar1);
  }
  else if (iVar2 == 0x36315220) {
    iVar2 = FUN_0045baf0(0x106c);
    *(int *)(unaff_EBP + 8) = iVar2;
    *(undefined4 *)(unaff_EBP + -4) = 0x1c;
    if (iVar2 == 0) goto LAB_0081383f;
    piVar3 = (int *)FUN_00812fe2(iVar1);
  }
  else if (iVar2 == 0x36315241) {
    iVar2 = FUN_0045baf0(0x106c);
    *(int *)(unaff_EBP + 8) = iVar2;
    *(undefined4 *)(unaff_EBP + -4) = 0x1d;
    if (iVar2 == 0) goto LAB_0081383f;
    piVar3 = (int *)FUN_0081301a(iVar1);
  }
  else {
    if (iVar2 != 0x59565955) goto LAB_00813858;
    iVar2 = FUN_0045baf0(0x109c);
    *(int *)(unaff_EBP + 8) = iVar2;
    *(undefined4 *)(unaff_EBP + -4) = 0x1e;
    if (iVar2 == 0) goto LAB_0081383f;
    piVar3 = (int *)FUN_00813118(iVar1);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if ((piVar3 != (int *)0x0) && (piVar3[4] != 0)) {
    (**(code **)(*piVar3 + 0xc))();
  }
LAB_00813858:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return piVar3;
}


