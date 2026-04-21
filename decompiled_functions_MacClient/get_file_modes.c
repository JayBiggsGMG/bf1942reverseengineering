/*
 * Program: Battlefield 1942
 * Function: ___get_file_modes
 * Entry: 00794a5c
 * Naming: semantic
 */


undefined8 ___get_file_modes(char *param_1,ushort *param_2,byte param_3)

{
  char cVar1;
  char cVar2;
  undefined8 uVar3;
  char cVar4;
  uint uVar5;
  
  cVar1 = *param_1;
  *param_2 = *param_2 & 0xfe3f | 0x40;
  uVar5 = (uint)cVar1;
  *(byte *)((int)param_2 + 1) = (byte)*param_2 & 199;
  if (cVar1 == 'r') {
    cVar4 = '\0';
LAB_00794ad8:
    cVar2 = param_1[1];
    *(byte *)param_2 = cVar4 << 6 | *(byte *)param_2 & 0x3f;
    if (cVar2 == 'b') {
      cVar4 = param_1[2];
      *(byte *)((int)param_2 + 1) = (byte)*param_2 & 0xf7 | 8;
      if (cVar4 == '+') {
        uVar5 = (uint)(((longlong)cVar1 & 0xffffffffU) << 8) | 0x2b;
      }
    }
    else if (((cVar2 < 'b') && (cVar2 == '+')) &&
            (uVar5 = (uint)(((longlong)cVar1 & 0xffffffffU) << 8) | 0x2b, param_1[2] == 'b')) {
      *(byte *)((int)param_2 + 1) = (byte)*param_2 & 0xf7 | 8;
    }
    if (uVar5 == 0x612b) {
      param_3 = 7;
    }
    else if ((int)uVar5 < 0x612b) {
      if (uVar5 == 0x72) {
        param_3 = 1;
      }
      else if ((int)uVar5 < 0x72) {
        if (uVar5 == 0x61) {
          param_3 = 6;
        }
      }
      else if (uVar5 == 0x77) {
        param_3 = 2;
      }
    }
    else if (uVar5 == 0x772b) {
      param_3 = 3;
    }
    else if (((int)uVar5 < 0x772b) && (uVar5 == 0x722b)) {
      param_3 = 3;
    }
    uVar3 = 1;
    *(byte *)param_2 = (param_3 & 7) << 3 | *(byte *)param_2 & 199;
  }
  else {
    if (cVar1 < 'r') {
      if (cVar1 == 'a') {
        cVar4 = '\x01';
        goto LAB_00794ad8;
      }
    }
    else if (cVar1 == 'w') {
      cVar4 = '\x02';
      goto LAB_00794ad8;
    }
    uVar3 = 0;
  }
  return uVar3;
}


