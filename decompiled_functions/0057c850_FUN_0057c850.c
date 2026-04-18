// Function: FUN_0057c850
// Address: 0057c850


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0057c850(int param_1,int param_2,int param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if ((*(float *)(param_2 + 0x230 + param_3 * 4) != _DAT_008c41ac) ||
     (*(float *)(param_2 + 0x23c + param_3 * 4) != _DAT_008c41ac)) {
    if ((*(char *)(param_2 + 599) == '\0') ||
       (*(float *)(param_1 + 0x140 + param_3 * 4) * *(float *)(param_1 + 0x134 + param_3 * 4) <
        _DAT_008c41ac)) {
      fVar2 = *(float *)(param_1 + 0x134 + param_3 * 4);
      *(undefined4 *)(param_1 + 0x140 + param_3 * 4) = 0;
    }
    else {
      *(float *)(param_1 + 0x140 + param_3 * 4) =
           *(float *)(param_1 + 0x140 + param_3 * 4) + *(float *)(param_1 + 0x134 + param_3 * 4);
      if (_DAT_008d586c < *(float *)(param_1 + 0x140 + param_3 * 4)) {
        *(undefined4 *)(param_1 + 0x140 + param_3 * 4) = 0x42200000;
      }
      if (*(float *)(param_1 + 0x140 + param_3 * 4) < _DAT_008fe198) {
        *(undefined4 *)(param_1 + 0x140 + param_3 * 4) = 0xc2200000;
      }
      fVar1 = *(float *)(param_1 + 0x140 + param_3 * 4);
      fVar2 = _DAT_008c53c8;
      if ((fVar1 <= _DAT_008c53c8) && (fVar2 = fVar1, fVar1 < _DAT_008c41e8)) {
        fVar2 = _DAT_008c41e8;
      }
      *(float *)(param_1 + 0x140 + param_3 * 4) = *(float *)(param_1 + 0x140 + param_3 * 4) - fVar2;
    }
    fVar1 = *(float *)(param_2 + 0x230 + param_3 * 4);
    fVar3 = _DAT_008c41ac;
    if (*(char *)(param_2 + 0x254) == '\0') {
      if (fVar1 <= _DAT_008c41ac) {
        if (*(float *)(param_2 + 0x230 + param_3 * 4) < _DAT_008c41ac) {
          fVar3 = -(fVar2 * *(float *)(param_2 + 0x224 + param_3 * 4));
        }
      }
      else {
        fVar3 = fVar2 * *(float *)(param_2 + 0x224 + param_3 * 4);
      }
    }
    else if (fVar1 <= _DAT_008c41ac) {
      if (*(float *)(param_2 + 0x230 + param_3 * 4) < _DAT_008c41ac) {
        fVar3 = -(fVar2 * *(float *)(param_2 + 0x20c + param_3 * 4));
      }
    }
    else {
      fVar3 = fVar2 * *(float *)(param_2 + 0x20c + param_3 * 4);
    }
    if (*(char *)(param_2 + 0x254) == '\0') {
      if (fVar3 <= *(float *)(param_1 + 0x128 + param_3 * 4)) {
        if ((fVar3 < *(float *)(param_1 + 0x128 + param_3 * 4)) &&
           (*(float *)(param_1 + 0x128 + param_3 * 4) =
                 *(float *)(param_1 + 0x128 + param_3 * 4) -
                 ABS(*(float *)(param_2 + 0x230 + param_3 * 4)) * param_4,
           *(float *)(param_1 + 0x128 + param_3 * 4) < fVar3)) {
          *(float *)(param_1 + 0x128 + param_3 * 4) = fVar3;
        }
      }
      else {
        *(float *)(param_1 + 0x128 + param_3 * 4) =
             ABS(*(float *)(param_2 + 0x230 + param_3 * 4)) * param_4 +
             *(float *)(param_1 + 0x128 + param_3 * 4);
        if (fVar3 < *(float *)(param_1 + 0x128 + param_3 * 4)) {
          *(float *)(param_1 + 0x128 + param_3 * 4) = fVar3;
        }
      }
      *(float *)(param_1 + 0x11c + param_3 * 4) =
           param_4 * *(float *)(param_1 + 0x128 + param_3 * 4) +
           *(float *)(param_1 + 0x11c + param_3 * 4);
      *(float *)(param_1 + 0x11c + param_3 * 4) =
           param_4 * *(float *)(param_2 + 0x23c + param_3 * 4) +
           *(float *)(param_1 + 0x11c + param_3 * 4);
    }
    else if (fVar3 <= *(float *)(param_1 + 0x11c + param_3 * 4)) {
      if ((fVar3 < *(float *)(param_1 + 0x11c + param_3 * 4)) &&
         (*(float *)(param_1 + 0x11c + param_3 * 4) =
               *(float *)(param_1 + 0x11c + param_3 * 4) -
               ABS(*(float *)(param_2 + 0x230 + param_3 * 4)) * param_4,
         *(float *)(param_1 + 0x11c + param_3 * 4) < fVar3)) {
        *(float *)(param_1 + 0x11c + param_3 * 4) = fVar3;
      }
    }
    else {
      *(float *)(param_1 + 0x11c + param_3 * 4) =
           ABS(*(float *)(param_2 + 0x230 + param_3 * 4)) * param_4 +
           *(float *)(param_1 + 0x11c + param_3 * 4);
      if (fVar3 < *(float *)(param_1 + 0x11c + param_3 * 4)) {
        *(float *)(param_1 + 0x11c + param_3 * 4) = fVar3;
      }
    }
    if ((*(float *)(param_2 + 0x20c + param_3 * 4) == _DAT_008c41ac) &&
       (*(float *)(param_2 + 0x200 + param_3 * 4) == _DAT_008c41ac)) {
      if (_DAT_008c40b0 < *(float *)(param_1 + 0x11c + param_3 * 4)) {
        *(float *)(param_1 + 0x11c + param_3 * 4) =
             *(float *)(param_1 + 0x11c + param_3 * 4) - _DAT_008d8968;
      }
      if (*(float *)(param_1 + 0x11c + param_3 * 4) < _DAT_008d8964) {
        *(float *)(param_1 + 0x11c + param_3 * 4) =
             *(float *)(param_1 + 0x11c + param_3 * 4) + _DAT_008d8968;
      }
    }
    else {
      if (*(float *)(param_2 + 0x20c + param_3 * 4) < *(float *)(param_1 + 0x11c + param_3 * 4)) {
        *(undefined4 *)(param_1 + 0x11c + param_3 * 4) =
             *(undefined4 *)(param_2 + 0x20c + param_3 * 4);
        return;
      }
      if (*(float *)(param_1 + 0x11c + param_3 * 4) < *(float *)(param_2 + 0x200 + param_3 * 4)) {
        *(undefined4 *)(param_1 + 0x11c + param_3 * 4) =
             *(undefined4 *)(param_2 + 0x200 + param_3 * 4);
        return;
      }
    }
    *(undefined1 *)(param_1 + 0x159) = 0;
  }
  return;
}


