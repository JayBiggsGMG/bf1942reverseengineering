// Original: calcMinMax
// Cleaned: calcMinMax
// Address: 0x083828F0


/* dice::ref2::geom::ToolUVCord::calcMinMax(dice::ref2::geom::poly, int, int) */

void dice::ref2::geom::ToolUVCord::calcMinMax
               (int param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
               float param_7,float param_8,float param_9,float param_10,int param_11,int param_12)

{
  int iVar1;
  
  if ((param_11 == 0) || (param_11 == 3)) {
    if (param_12 == 1) {
      iVar1 = *(int *)(param_1 + 0x30);
      if (param_3 < *(float *)(*(int *)(iVar1 + 8) + 0xc)) {
        *(float *)(*(int *)(iVar1 + 8) + 0xc) = param_3;
        iVar1 = *(int *)(param_1 + 0x30);
      }
      if (*(float *)(*(int *)(iVar1 + 8) + 0x14) < param_3) {
        *(float *)(*(int *)(iVar1 + 8) + 0x14) = param_3;
        iVar1 = *(int *)(param_1 + 0x30);
      }
      if (param_4 < *(float *)(*(int *)(iVar1 + 8) + 0x10)) {
        *(float *)(*(int *)(iVar1 + 8) + 0x10) = param_4;
        iVar1 = *(int *)(param_1 + 0x30);
      }
      if (*(float *)(*(int *)(iVar1 + 8) + 0x18) < param_4) {
        *(float *)(*(int *)(iVar1 + 8) + 0x18) = param_4;
        goto LAB_08382c8e;
      }
    }
    else {
      *(float *)(*(int *)(*(int *)(param_1 + 0x30) + 8) + 0xc) = param_3;
      *(float *)(*(int *)(*(int *)(param_1 + 0x30) + 8) + 0x14) = param_3;
      *(float *)(*(int *)(*(int *)(param_1 + 0x30) + 8) + 0x10) = param_4;
      *(float *)(*(int *)(*(int *)(param_1 + 0x30) + 8) + 0x18) = param_4;
LAB_08382c8e:
      iVar1 = *(int *)(param_1 + 0x30);
    }
    if (param_6 < *(float *)(*(int *)(iVar1 + 8) + 0xc)) {
      *(float *)(*(int *)(iVar1 + 8) + 0xc) = param_6;
      iVar1 = *(int *)(param_1 + 0x30);
    }
    if (*(float *)(*(int *)(iVar1 + 8) + 0x14) < param_6) {
      *(float *)(*(int *)(iVar1 + 8) + 0x14) = param_6;
      iVar1 = *(int *)(param_1 + 0x30);
    }
    if (param_7 < *(float *)(*(int *)(iVar1 + 8) + 0x10)) {
      *(float *)(*(int *)(iVar1 + 8) + 0x10) = param_7;
      iVar1 = *(int *)(param_1 + 0x30);
    }
    if (*(float *)(*(int *)(iVar1 + 8) + 0x18) < param_7) {
      *(float *)(*(int *)(iVar1 + 8) + 0x18) = param_7;
      iVar1 = *(int *)(param_1 + 0x30);
    }
    param_8 = param_9;
    if (param_9 < *(float *)(*(int *)(iVar1 + 8) + 0xc)) {
      *(float *)(*(int *)(iVar1 + 8) + 0xc) = param_9;
      iVar1 = *(int *)(param_1 + 0x30);
    }
  }
  else {
    if ((param_11 != 1) && (param_11 != 4)) {
      if ((param_11 != 2) && (param_11 != 5)) {
        return;
      }
      if (param_12 == 1) {
        iVar1 = *(int *)(param_1 + 0x30);
        if (param_2 < *(float *)(*(int *)(iVar1 + 8) + 0xc)) {
          *(float *)(*(int *)(iVar1 + 8) + 0xc) = param_2;
          iVar1 = *(int *)(param_1 + 0x30);
        }
        if (*(float *)(*(int *)(iVar1 + 8) + 0x14) < param_2) {
          *(float *)(*(int *)(iVar1 + 8) + 0x14) = param_2;
          iVar1 = *(int *)(param_1 + 0x30);
        }
        if (param_3 < *(float *)(*(int *)(iVar1 + 8) + 0x10)) {
          *(float *)(*(int *)(iVar1 + 8) + 0x10) = param_3;
          iVar1 = *(int *)(param_1 + 0x30);
        }
        if (*(float *)(*(int *)(iVar1 + 8) + 0x18) < param_3) {
          *(float *)(*(int *)(iVar1 + 8) + 0x18) = param_3;
          goto LAB_0838296a;
        }
      }
      else {
        *(float *)(*(int *)(*(int *)(param_1 + 0x30) + 8) + 0xc) = param_2;
        *(float *)(*(int *)(*(int *)(param_1 + 0x30) + 8) + 0x14) = param_2;
        *(float *)(*(int *)(*(int *)(param_1 + 0x30) + 8) + 0x10) = param_3;
        *(float *)(*(int *)(*(int *)(param_1 + 0x30) + 8) + 0x18) = param_3;
LAB_0838296a:
        iVar1 = *(int *)(param_1 + 0x30);
      }
      if (param_5 < *(float *)(*(int *)(iVar1 + 8) + 0xc)) {
        *(float *)(*(int *)(iVar1 + 8) + 0xc) = param_5;
        iVar1 = *(int *)(param_1 + 0x30);
      }
      if (*(float *)(*(int *)(iVar1 + 8) + 0x14) < param_5) {
        *(float *)(*(int *)(iVar1 + 8) + 0x14) = param_5;
        iVar1 = *(int *)(param_1 + 0x30);
      }
      if (param_6 < *(float *)(*(int *)(iVar1 + 8) + 0x10)) {
        *(float *)(*(int *)(iVar1 + 8) + 0x10) = param_6;
        iVar1 = *(int *)(param_1 + 0x30);
      }
      if (*(float *)(*(int *)(iVar1 + 8) + 0x18) < param_6) {
        *(float *)(*(int *)(iVar1 + 8) + 0x18) = param_6;
        iVar1 = *(int *)(param_1 + 0x30);
      }
      if (param_8 < *(float *)(*(int *)(iVar1 + 8) + 0xc)) {
        *(float *)(*(int *)(iVar1 + 8) + 0xc) = param_8;
        iVar1 = *(int *)(param_1 + 0x30);
      }
      if (*(float *)(*(int *)(iVar1 + 8) + 0x14) < param_8) {
        *(float *)(*(int *)(iVar1 + 8) + 0x14) = param_8;
        iVar1 = *(int *)(param_1 + 0x30);
      }
      if (param_9 < *(float *)(*(int *)(iVar1 + 8) + 0x10)) {
        *(float *)(*(int *)(iVar1 + 8) + 0x10) = param_9;
        iVar1 = *(int *)(param_1 + 0x30);
      }
      goto LAB_08382a28;
    }
    if (param_12 == 1) {
      iVar1 = *(int *)(param_1 + 0x30);
      if (param_2 < *(float *)(*(int *)(iVar1 + 8) + 0xc)) {
        *(float *)(*(int *)(iVar1 + 8) + 0xc) = param_2;
        iVar1 = *(int *)(param_1 + 0x30);
      }
      if (*(float *)(*(int *)(iVar1 + 8) + 0x14) < param_2) {
        *(float *)(*(int *)(iVar1 + 8) + 0x14) = param_2;
        iVar1 = *(int *)(param_1 + 0x30);
      }
      if (param_4 < *(float *)(*(int *)(iVar1 + 8) + 0x10)) {
        *(float *)(*(int *)(iVar1 + 8) + 0x10) = param_4;
        iVar1 = *(int *)(param_1 + 0x30);
      }
      if (*(float *)(*(int *)(iVar1 + 8) + 0x18) < param_4) {
        *(float *)(*(int *)(iVar1 + 8) + 0x18) = param_4;
        goto LAB_08382b08;
      }
    }
    else {
      *(float *)(*(int *)(*(int *)(param_1 + 0x30) + 8) + 0xc) = param_2;
      *(float *)(*(int *)(*(int *)(param_1 + 0x30) + 8) + 0x14) = param_2;
      *(float *)(*(int *)(*(int *)(param_1 + 0x30) + 8) + 0x10) = param_4;
      *(float *)(*(int *)(*(int *)(param_1 + 0x30) + 8) + 0x18) = param_4;
LAB_08382b08:
      iVar1 = *(int *)(param_1 + 0x30);
    }
    if (param_5 < *(float *)(*(int *)(iVar1 + 8) + 0xc)) {
      *(float *)(*(int *)(iVar1 + 8) + 0xc) = param_5;
      iVar1 = *(int *)(param_1 + 0x30);
    }
    if (*(float *)(*(int *)(iVar1 + 8) + 0x14) < param_5) {
      *(float *)(*(int *)(iVar1 + 8) + 0x14) = param_5;
      iVar1 = *(int *)(param_1 + 0x30);
    }
    if (param_7 < *(float *)(*(int *)(iVar1 + 8) + 0x10)) {
      *(float *)(*(int *)(iVar1 + 8) + 0x10) = param_7;
      iVar1 = *(int *)(param_1 + 0x30);
    }
    if (*(float *)(*(int *)(iVar1 + 8) + 0x18) < param_7) {
      *(float *)(*(int *)(iVar1 + 8) + 0x18) = param_7;
      iVar1 = *(int *)(param_1 + 0x30);
    }
    if (param_8 < *(float *)(*(int *)(iVar1 + 8) + 0xc)) {
      *(float *)(*(int *)(iVar1 + 8) + 0xc) = param_8;
      iVar1 = *(int *)(param_1 + 0x30);
    }
  }
  if (*(float *)(*(int *)(iVar1 + 8) + 0x14) < param_8) {
    *(float *)(*(int *)(iVar1 + 8) + 0x14) = param_8;
    iVar1 = *(int *)(param_1 + 0x30);
  }
  param_9 = param_10;
  if (param_10 < *(float *)(*(int *)(iVar1 + 8) + 0x10)) {
    *(float *)(*(int *)(iVar1 + 8) + 0x10) = param_10;
    iVar1 = *(int *)(param_1 + 0x30);
  }
LAB_08382a28:
  if (*(float *)(*(int *)(iVar1 + 8) + 0x18) < param_9) {
    *(float *)(*(int *)(iVar1 + 8) + 0x18) = param_9;
  }
  return;
}

