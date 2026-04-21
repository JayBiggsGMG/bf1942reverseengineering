/*
 * Program: Battlefield 1942
 * Function: std::__putnumber<char,std::ostreambuf_iterator<char,std::char_traits<char>>>
 * Entry: 007f3a5c
 * Naming: semantic
 */


/* std::ostreambuf_iterator<char, std::char_traits<char> > std::__putnumber<char,
   std::ostreambuf_iterator<char, std::char_traits<char> > >(std::ostreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, char, char const*, int, char const, int) */

void std::__putnumber<char,std::ostreambuf_iterator<char,std::char_traits<char>>>
               (undefined4 *param_1,int *param_2,int param_3,byte param_4,byte *param_5,int param_6,
               byte *param_7,int param_8)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  ushort uVar5;
  int iVar6;
  
  iVar6 = 0;
  if (param_6 + param_8 < *(int *)(param_3 + 0x2c)) {
    iVar6 = *(int *)(param_3 + 0x2c) - (param_6 + param_8);
  }
  uVar5 = *(ushort *)(param_3 + 0x30) & 0xb0;
  if (((uVar5 != 0x20) && (uVar5 != 0x10)) && (iVar4 = 0, 0 < iVar6)) {
    for (; iVar4 < iVar6; iVar4 = iVar4 + 1) {
      if (param_2 != (int *)0x0) {
        pbVar2 = (byte *)param_2[5];
        if (pbVar2 < (byte *)param_2[6]) {
          *pbVar2 = param_4;
          param_2[5] = (int)(pbVar2 + 1);
          uVar3 = (uint)*pbVar2;
        }
        else {
          uVar3 = (**(code **)(*param_2 + 0x34))(param_2,param_4);
        }
        if (uVar3 == 0xffffffff) {
          param_2 = (int *)0x0;
        }
      }
    }
  }
  iVar4 = 0;
  if (0 < param_6) {
    for (; iVar4 < param_6; iVar4 = iVar4 + 1) {
      bVar1 = *param_5;
      param_5 = param_5 + 1;
      if (param_2 != (int *)0x0) {
        pbVar2 = (byte *)param_2[5];
        if (pbVar2 < (byte *)param_2[6]) {
          *pbVar2 = bVar1;
          param_2[5] = (int)(pbVar2 + 1);
          uVar3 = (uint)*pbVar2;
        }
        else {
          uVar3 = (**(code **)(*param_2 + 0x34))(param_2,bVar1);
        }
        if (uVar3 == 0xffffffff) {
          param_2 = (int *)0x0;
        }
      }
    }
  }
  if ((uVar5 == 0x10) && (iVar4 = 0, 0 < iVar6)) {
    for (; iVar4 < iVar6; iVar4 = iVar4 + 1) {
      if (param_2 != (int *)0x0) {
        pbVar2 = (byte *)param_2[5];
        if (pbVar2 < (byte *)param_2[6]) {
          *pbVar2 = param_4;
          param_2[5] = (int)(pbVar2 + 1);
          uVar3 = (uint)*pbVar2;
        }
        else {
          uVar3 = (**(code **)(*param_2 + 0x34))(param_2,param_4);
        }
        if (uVar3 == 0xffffffff) {
          param_2 = (int *)0x0;
        }
      }
    }
  }
  iVar4 = 0;
  if (0 < param_8) {
    for (; iVar4 < param_8; iVar4 = iVar4 + 1) {
      bVar1 = *param_7;
      param_7 = param_7 + 1;
      if (param_2 != (int *)0x0) {
        pbVar2 = (byte *)param_2[5];
        if (pbVar2 < (byte *)param_2[6]) {
          *pbVar2 = bVar1;
          param_2[5] = (int)(pbVar2 + 1);
          uVar3 = (uint)*pbVar2;
        }
        else {
          uVar3 = (**(code **)(*param_2 + 0x34))(param_2,bVar1);
        }
        if (uVar3 == 0xffffffff) {
          param_2 = (int *)0x0;
        }
      }
    }
  }
  if ((uVar5 == 0x20) && (iVar4 = 0, 0 < iVar6)) {
    for (; iVar4 < iVar6; iVar4 = iVar4 + 1) {
      if (param_2 != (int *)0x0) {
        pbVar2 = (byte *)param_2[5];
        if (pbVar2 < (byte *)param_2[6]) {
          *pbVar2 = param_4;
          param_2[5] = (int)(pbVar2 + 1);
          uVar3 = (uint)*pbVar2;
        }
        else {
          uVar3 = (**(code **)(*param_2 + 0x34))(param_2,param_4);
        }
        if (uVar3 == 0xffffffff) {
          param_2 = (int *)0x0;
        }
      }
    }
  }
  *(undefined4 *)(param_3 + 0x2c) = 0;
  *param_1 = param_2;
  return;
}


