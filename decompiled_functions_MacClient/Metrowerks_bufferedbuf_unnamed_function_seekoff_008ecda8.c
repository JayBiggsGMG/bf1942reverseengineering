/*
 * Program: Battlefield 1942
 * Function: Metrowerks::bufferedbuf<wchar_t,std::char_traits<wchar_t>>::seekoff
 * Entry: 008ecda8
 * Naming: semantic
 */


/* Metrowerks::bufferedbuf<wchar_t, std::char_traits<wchar_t> >::seekoff(long long,
   std::ios_base::seekdir, std::ios_base::openmode) */

void Metrowerks::bufferedbuf<wchar_t,std::char_traits<wchar_t>>::seekoff
               (undefined4 *param_1,int *param_2,longlong param_3,ulonglong param_4,byte param_5,
               ulonglong param_6)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  
  bVar2 = false;
  if (((*(char *)(param_2 + 0x13) == '\0') || ((param_6 & 0x18) == 0)) ||
     ((param_4 != 0 || param_3 != 0 && (param_2[0x10] < 1)))) {
    bVar2 = true;
  }
  if (bVar2) {
    param_1[1] = 0xffffffff;
    *param_1 = 0xffffffff;
    param_1[2] = 0;
    return;
  }
  iVar3 = (**(code **)(*param_2 + 0x18))(param_2);
  if (iVar3 < 0) {
    param_1[1] = 0xffffffff;
    *param_1 = 0xffffffff;
    param_1[2] = 0;
    return;
  }
  if (param_5 == 3) {
LAB_008ece98:
    param_1[1] = 0xffffffff;
    *param_1 = 0xffffffff;
    param_1[2] = 0;
  }
  else {
    if (param_5 < 3) {
      if (param_5 == 1) {
        uVar6 = 0;
      }
      else {
        if (param_5 == 0) goto LAB_008ece98;
        uVar6 = 1;
      }
    }
    else {
      if (4 < param_5) goto LAB_008ece98;
      uVar6 = 2;
    }
    uVar1 = param_2[0x10];
    uVar5 = (ulonglong)uVar1 & (longlong)((int)(-uVar1 & ~uVar1) >> 0x1f);
    iVar3 = (int)uVar5;
    lVar4 = ((param_4 & 0xffffffff) * uVar5 >> 0x20) + (longlong)(int)param_3 * (longlong)iVar3 +
            (longlong)(int)param_4 * (longlong)(iVar3 >> 0x1f);
    uVar5 = (**(code **)(*param_2 + 0x40))
                      (param_2,lVar4,(longlong)(int)param_4 * (longlong)iVar3,uVar6);
    if ((uVar5 ^ 0x80000000) < 0x80000000) {
      param_1[1] = 0xffffffff;
      *param_1 = 0xffffffff;
      param_1[2] = 0;
    }
    else {
      param_1[1] = (int)lVar4;
      *param_1 = (int)uVar5;
      param_1[2] = 0;
    }
  }
  return;
}


