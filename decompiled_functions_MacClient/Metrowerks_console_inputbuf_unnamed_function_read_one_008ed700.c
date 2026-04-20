/*
 * Program: Battlefield 1942
 * Function: Metrowerks::console_inputbuf<wchar_t,std::char_traits<wchar_t>>::read_one
 * Entry: 008ed700
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x008ed830) */
/* Metrowerks::console_inputbuf<wchar_t, std::char_traits<wchar_t> >::read_one(__bool8) */

ulonglong __thiscall
Metrowerks::console_inputbuf<wchar_t,std::char_traits<wchar_t>>::read_one
          (console_inputbuf<wchar_t,std::char_traits<wchar_t>> *this,char param_2)

{
  int iVar1;
  byte *pbVar2;
  console_inputbuf<wchar_t,std::char_traits<wchar_t>> *pcVar3;
  byte bVar7;
  uint uVar5;
  int iVar6;
  ulonglong uVar4;
  uint *puVar8;
  undefined1 *puVar9;
  char *pcVar10;
  int iVar11;
  int iVar12;
  uint local_50;
  int local_4c;
  undefined1 auStack_48 [4];
  uint local_44 [17];
  
  if (DAT_00950a58 < *(int *)(this + 0x30)) {
    pcVar3 = this + 0x30;
  }
  else {
    pcVar3 = (console_inputbuf<wchar_t,std::char_traits<wchar_t>> *)&DAT_00950a58;
  }
  iVar11 = *(int *)pcVar3;
  puVar8 = local_44;
  for (iVar6 = 0; iVar6 < iVar11; iVar6 = iVar6 + 1) {
    iVar12 = *(int *)(*(int *)(this + 0x24) + 0x2c);
    *(int *)(*(int *)(this + 0x24) + 0x2c) = iVar12 + -1;
    if (iVar12 == 0) {
      uVar5 = ___get_char(*(undefined4 *)(this + 0x24));
    }
    else {
      pbVar2 = *(byte **)(*(int *)(this + 0x24) + 0x28);
      *(byte **)(*(int *)(this + 0x24) + 0x28) = pbVar2 + 1;
      uVar5 = (uint)*pbVar2;
    }
    if (uVar5 == 0xffffffff) {
      return 0xffffffffffffffff;
    }
    *(char *)puVar8 = (char)uVar5;
    puVar8 = (uint *)((int)puVar8 + 1);
  }
  if (this[0x38] == (console_inputbuf<wchar_t,std::char_traits<wchar_t>>)0x0) {
    iVar12 = (int)local_44 + iVar11;
    puVar9 = (undefined1 *)((int)local_44 + iVar11);
    iVar6 = 0;
    do {
      bVar7 = (**(code **)(**(int **)(this + 0x2c) + 0xc))
                        (*(int **)(this + 0x2c),this + 0x28,(int)local_44 + iVar6,iVar12,&local_4c,
                         &local_50,&local_4c,auStack_48);
      if (bVar7 == 2) {
        return 0xffffffffffffffff;
      }
      if (bVar7 < 2) {
        if (bVar7 != 0) {
          iVar6 = local_4c - (int)local_44;
          if (iVar11 == 0xc) {
            return 0xffffffffffffffff;
          }
          iVar1 = *(int *)(*(int *)(this + 0x24) + 0x2c);
          *(int *)(*(int *)(this + 0x24) + 0x2c) = iVar1 + -1;
          if (iVar1 == 0) {
            uVar5 = ___get_char(*(undefined4 *)(this + 0x24));
          }
          else {
            pbVar2 = *(byte **)(*(int *)(this + 0x24) + 0x28);
            *(byte **)(*(int *)(this + 0x24) + 0x28) = pbVar2 + 1;
            uVar5 = (uint)*pbVar2;
          }
          if (uVar5 == 0xffffffff) {
            return 0xffffffffffffffff;
          }
          *puVar9 = (char)uVar5;
          iVar12 = iVar12 + 1;
          iVar11 = iVar11 + 1;
          puVar9 = puVar9 + 1;
        }
      }
      else if (bVar7 < 4) {
        local_50 = local_44[0];
      }
    } while (bVar7 == 1);
  }
  else {
    local_50 = local_44[0];
  }
  if (param_2 == '\0') {
    pcVar10 = (char *)((int)local_44 + iVar11);
    do {
      if (iVar11 < 1) goto LAB_008ed914;
      pcVar10 = pcVar10 + -1;
      iVar11 = iVar11 + -1;
      iVar6 = _ungetc((int)*pcVar10,*(FILE **)(this + 0x24));
    } while (iVar6 != -1);
    uVar4 = 0xffffffffffffffff;
  }
  else {
LAB_008ed914:
    uVar4 = (ulonglong)local_50;
  }
  return uVar4;
}


