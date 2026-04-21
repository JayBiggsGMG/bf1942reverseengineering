/*
 * Program: Battlefield 1942
 * Function: std::__putnumber<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
 * Entry: 008a67f8
 * Naming: semantic
 */


/* std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::__putnumber<wchar_t,
   std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >(std::ostreambuf_iterator<wchar_t,
   std::char_traits<wchar_t> >, std::ios_base&, wchar_t, wchar_t const*, int, wchar_t const, int) */

void std::__putnumber<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
               (undefined4 *param_1,int *param_2,int param_3,int param_4,int *param_5,int param_6,
               int *param_7,int param_8)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  undefined4 *puStack00000018;
  int *piStack0000001c;
  int iStack00000024;
  int *piStack00000028;
  int iStack0000002c;
  int *piStack00000030;
  int iStack00000034;
  int local_158;
  int local_154;
  int local_c8;
  int local_ac;
  int local_90;
  int local_74;
  int local_58;
  
  iVar4 = 0;
  if (param_6 + param_8 < *(int *)(param_3 + 0x2c)) {
    iVar4 = *(int *)(param_3 + 0x2c) - (param_6 + param_8);
  }
  uVar5 = *(ushort *)(param_3 + 0x30) & 0xb0;
  puStack00000018 = param_1;
  piStack0000001c = param_2;
  iStack00000024 = param_4;
  piStack00000028 = param_5;
  iStack0000002c = param_6;
  piStack00000030 = param_7;
  iStack00000034 = param_8;
  if ((uVar5 != 0x20) && (uVar5 != 0x10)) {
    for (local_158 = 0; local_158 < iVar4; local_158 = local_158 + 1) {
      if (piStack0000001c != (int *)0x0) {
        if ((uint)piStack0000001c[5] < (uint)piStack0000001c[6]) {
          piVar2 = (int *)piStack0000001c[5];
          *piVar2 = iStack00000024;
          piStack0000001c[5] = (int)(piVar2 + 1);
          local_c8 = *piVar2;
        }
        else {
          local_c8 = (**(code **)(*piStack0000001c + 0x34))(piStack0000001c);
        }
        if (local_c8 == -1) {
          piStack0000001c = (int *)0x0;
        }
      }
    }
  }
  for (local_154 = 0; local_154 < iStack0000002c; local_154 = local_154 + 1) {
    iVar3 = *piStack00000028;
    piStack00000028 = piStack00000028 + 1;
    if (piStack0000001c != (int *)0x0) {
      if ((uint)piStack0000001c[5] < (uint)piStack0000001c[6]) {
        piVar2 = (int *)piStack0000001c[5];
        *piVar2 = iVar3;
        piStack0000001c[5] = (int)(piVar2 + 1);
        local_ac = *piVar2;
      }
      else {
        local_ac = (**(code **)(*piStack0000001c + 0x34))(piStack0000001c);
      }
      if (local_ac == -1) {
        piStack0000001c = (int *)0x0;
      }
    }
  }
  if (uVar5 == 0x10) {
    for (iVar3 = 0; iVar3 < iVar4; iVar3 = iVar3 + 1) {
      if (piStack0000001c != (int *)0x0) {
        if ((uint)piStack0000001c[5] < (uint)piStack0000001c[6]) {
          piVar2 = (int *)piStack0000001c[5];
          *piVar2 = iStack00000024;
          piStack0000001c[5] = (int)(piVar2 + 1);
          local_90 = *piVar2;
        }
        else {
          local_90 = (**(code **)(*piStack0000001c + 0x34))(piStack0000001c);
        }
        if (local_90 == -1) {
          piStack0000001c = (int *)0x0;
        }
      }
    }
  }
  for (iVar3 = 0; iVar3 < iStack00000034; iVar3 = iVar3 + 1) {
    iVar1 = *piStack00000030;
    piStack00000030 = piStack00000030 + 1;
    if (piStack0000001c != (int *)0x0) {
      if ((uint)piStack0000001c[5] < (uint)piStack0000001c[6]) {
        piVar2 = (int *)piStack0000001c[5];
        *piVar2 = iVar1;
        piStack0000001c[5] = (int)(piVar2 + 1);
        local_74 = *piVar2;
      }
      else {
        local_74 = (**(code **)(*piStack0000001c + 0x34))(piStack0000001c);
      }
      if (local_74 == -1) {
        piStack0000001c = (int *)0x0;
      }
    }
  }
  if (uVar5 == 0x20) {
    for (iVar3 = 0; iVar3 < iVar4; iVar3 = iVar3 + 1) {
      if (piStack0000001c != (int *)0x0) {
        if ((uint)piStack0000001c[5] < (uint)piStack0000001c[6]) {
          piVar2 = (int *)piStack0000001c[5];
          *piVar2 = iStack00000024;
          piStack0000001c[5] = (int)(piVar2 + 1);
          local_58 = *piVar2;
        }
        else {
          local_58 = (**(code **)(*piStack0000001c + 0x34))(piStack0000001c);
        }
        if (local_58 == -1) {
          piStack0000001c = (int *)0x0;
        }
      }
    }
  }
  *(undefined4 *)(param_3 + 0x2c) = 0;
  *puStack00000018 = piStack0000001c;
  return;
}


