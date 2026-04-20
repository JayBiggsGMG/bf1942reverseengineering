// Original: FloatKeyCompare
// Cleaned: FloatKeyCompare
// Address: 0x081188A0


undefined4 FloatKeyCompare(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  longdouble lVar2;
  longdouble lVar3;
  
  uVar1 = *param_2;
  lVar2 = (longdouble)ServerGetFloatValue(*param_1,*(undefined4 *)(g_sortserverlist + 0x80),0,0);
  lVar3 = (longdouble)ServerGetFloatValue(uVar1,*(undefined4 *)(g_sortserverlist + 0x80),0,0);
  lVar3 = (longdouble)(double)lVar2 - lVar3;
  if (*(int *)(g_sortserverlist + 0x84) == 0) {
    lVar3 = -lVar3;
  }
  if ((float)lVar3 <= 0.0) {
    if ((float)lVar3 < 0.0) {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

