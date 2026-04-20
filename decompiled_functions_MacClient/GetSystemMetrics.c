/*
 * Program: Battlefield 1942
 * Function: _GetSystemMetrics
 * Entry: 0002b464
 * Naming: semantic
 */


longlong _GetSystemMetrics(int param_1)

{
  int *piVar2;
  undefined8 uVar1;
  short local_20;
  short local_1e;
  short local_1c;
  short local_1a;
  
  if (param_1 != 0x16) {
    if (param_1 < 0x16) {
      if (param_1 < 9) {
        if (param_1 == 4) {
          return 0;
        }
        if (param_1 < 4) {
          if (param_1 == 1) {
LAB_0002b56c:
            piVar2 = (int *)_GetMainDevice();
            return (longlong)*(short *)(*piVar2 + 0x26) - (longlong)*(short *)(*piVar2 + 0x22);
          }
          if (0 < param_1) {
            return 0x10;
          }
          if (-1 < param_1) goto LAB_0002b554;
        }
        else if (6 < param_1) {
          return 0;
        }
      }
      else {
        if (param_1 == 0x10) {
LAB_0002b554:
          piVar2 = (int *)_GetMainDevice();
          return (longlong)*(short *)(*piVar2 + 0x28) - (longlong)*(short *)(*piVar2 + 0x24);
        }
        if (param_1 < 0x10) {
          if ((param_1 < 0xf) && (0xc < param_1)) {
            return 0x10;
          }
        }
        else {
          if (0x13 < param_1) {
            return 0x10;
          }
          if (param_1 < 0x12) goto LAB_0002b56c;
        }
      }
    }
    else if (param_1 < 0x31) {
      if (param_1 < 0x22) {
        if (0x1f < param_1) {
          return 0;
        }
        if (param_1 < 0x18) {
          return 0;
        }
      }
      else if ((param_1 < 0x26) && (0x23 < param_1)) {
        return 4;
      }
    }
    else if (param_1 < 0x50) {
      if (param_1 < 0x4c) {
        if (param_1 < 0x33) {
          return 0x10;
        }
      }
      else {
        uVar1 = _GetGrayRgn();
        _GetRegionBounds(uVar1,&local_20);
        if (param_1 == 0x4c) {
          return (longlong)local_1e;
        }
        if (param_1 == 0x4d) {
          return (longlong)local_20;
        }
        if (param_1 == 0x4e) {
          return (longlong)local_1a - (longlong)local_1e;
        }
        if (param_1 == 0x4f) {
          return (longlong)local_1c - (longlong)local_20;
        }
      }
    }
    else if (param_1 == 0x1000) {
      return 0;
    }
  }
  return 0;
}


