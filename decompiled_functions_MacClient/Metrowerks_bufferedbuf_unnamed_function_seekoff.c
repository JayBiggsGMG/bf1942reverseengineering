/*
 * Program: Battlefield 1942
 * Function: Metrowerks::bufferedbuf<char,std::char_traits<char>>::seekoff
 * Entry: 008769f8
 * Naming: semantic
 */


/* Metrowerks::bufferedbuf<char, std::char_traits<char> >::seekoff(long long,
   std::ios_base::seekdir, std::ios_base::openmode) */

void Metrowerks::bufferedbuf<char,std::char_traits<char>>::seekoff
               (undefined4 *param_1,int *param_2,longlong param_3,ulonglong param_4,byte param_5,
               ulonglong param_6)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  
  if (((*(char *)(param_2 + 0x13) == '\0') || ((param_6 & 0x18) == 0)) ||
     ((param_4 != 0 || param_3 != 0 && (param_2[0x10] < 1)))) {
    param_1[1] = 0xffffffff;
    *param_1 = 0xffffffff;
    param_1[2] = 0;
    return;
  }
  iVar2 = (**(code **)(*param_2 + 0x18))(param_2);
  if (iVar2 < 0) {
    param_1[1] = 0xffffffff;
    *param_1 = 0xffffffff;
    param_1[2] = 0;
    return;
  }
  if (param_5 == 3) {
LAB_00876ad8:
    param_1[1] = 0xffffffff;
    *param_1 = 0xffffffff;
    param_1[2] = 0;
  }
  else {
    if (param_5 < 3) {
      if (param_5 == 1) {
        uVar5 = 0;
      }
      else {
        if (param_5 == 0) goto LAB_00876ad8;
        uVar5 = 1;
      }
    }
    else {
      if (4 < param_5) goto LAB_00876ad8;
      uVar5 = 2;
    }
    uVar1 = param_2[0x10];
    uVar4 = (ulonglong)uVar1 & (longlong)((int)(-uVar1 & ~uVar1) >> 0x1f);
    iVar2 = (int)uVar4;
    lVar3 = ((param_4 & 0xffffffff) * uVar4 >> 0x20) + (longlong)(int)param_3 * (longlong)iVar2 +
            (longlong)(int)param_4 * (longlong)(iVar2 >> 0x1f);
    uVar4 = (**(code **)(*param_2 + 0x40))
                      (param_2,lVar3,(longlong)(int)param_4 * (longlong)iVar2,uVar5);
    if ((uVar4 ^ 0x80000000) < 0x80000000) {
      param_1[1] = 0xffffffff;
      *param_1 = 0xffffffff;
      param_1[2] = 0;
    }
    else {
      param_1[1] = (int)lVar3;
      *param_1 = (int)uVar4;
      param_1[2] = 0;
    }
  }
  return;
}


