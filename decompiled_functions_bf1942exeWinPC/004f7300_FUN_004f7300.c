// Function: FUN_004f7300
// Address: 004f7300


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004f7300(char param_1,char param_2,float param_3,char *param_4)

{
  int iVar1;
  
  iVar1 = (int)*param_4;
  if ((param_3 == _DAT_008c41ac) && (iVar1 != 0)) {
    if ((float)iVar1 <= _DAT_008c41ac) {
      iVar1 = iVar1 + param_2;
      if (-1 < iVar1) {
        *param_4 = '\0';
        return;
      }
    }
    else {
      iVar1 = iVar1 - param_2;
      if (iVar1 < 0) {
        *param_4 = '\0';
        return;
      }
    }
  }
  else if (param_3 <= _DAT_008c41ac) {
    if (param_3 < _DAT_008c41ac) {
      if (0 < iVar1) {
        iVar1 = 0;
      }
      iVar1 = iVar1 - param_1;
      if (iVar1 < -0x7f) {
        iVar1 = -0x7f;
      }
    }
  }
  else {
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    iVar1 = iVar1 + param_1;
    if (0x7e < iVar1) {
      *param_4 = '\x7f';
      return;
    }
  }
  *param_4 = (char)iVar1;
  return;
}


