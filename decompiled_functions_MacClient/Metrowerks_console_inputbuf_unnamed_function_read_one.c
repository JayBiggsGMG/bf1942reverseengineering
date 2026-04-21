/*
 * Program: Battlefield 1942
 * Function: Metrowerks::console_inputbuf<char,std::char_traits<char>>::read_one
 * Entry: 008ed2d4
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x008ed404) */
/* Metrowerks::console_inputbuf<char, std::char_traits<char> >::read_one(__bool8) */

ulonglong __thiscall
Metrowerks::console_inputbuf<char,std::char_traits<char>>::read_one
          (console_inputbuf<char,std::char_traits<char>> *this,char param_2)

{
  int iVar1;
  byte *pbVar2;
  console_inputbuf<char,std::char_traits<char>> *pcVar3;
  byte bVar7;
  uint uVar5;
  int iVar6;
  ulonglong uVar4;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  byte local_50;
  undefined1 auStack_4f [3];
  int local_4c;
  undefined1 auStack_48 [4];
  byte local_44 [68];
  
  if (DAT_00950a5c < *(int *)(this + 0x30)) {
    pcVar3 = this + 0x30;
  }
  else {
    pcVar3 = (console_inputbuf<char,std::char_traits<char>> *)&DAT_00950a5c;
  }
  iVar9 = *(int *)pcVar3;
  pbVar8 = local_44;
  for (iVar6 = 0; iVar6 < iVar9; iVar6 = iVar6 + 1) {
    iVar1 = *(int *)(*(int *)(this + 0x24) + 0x2c);
    *(int *)(*(int *)(this + 0x24) + 0x2c) = iVar1 + -1;
    if (iVar1 == 0) {
      uVar5 = ___get_char(*(undefined4 *)(this + 0x24));
    }
    else {
      pbVar10 = *(byte **)(*(int *)(this + 0x24) + 0x28);
      *(byte **)(*(int *)(this + 0x24) + 0x28) = pbVar10 + 1;
      uVar5 = (uint)*pbVar10;
    }
    if (uVar5 == 0xffffffff) {
      return 0xffffffffffffffff;
    }
    *pbVar8 = (byte)uVar5;
    pbVar8 = pbVar8 + 1;
  }
  if (this[0x35] == (console_inputbuf<char,std::char_traits<char>>)0x0) {
    pbVar10 = local_44 + iVar9;
    pbVar8 = local_44 + iVar9;
    iVar6 = 0;
    do {
      bVar7 = (**(code **)(**(int **)(this + 0x2c) + 0xc))
                        (*(int **)(this + 0x2c),this + 0x28,local_44 + iVar6,pbVar10,&local_4c,
                         &local_50,auStack_4f,auStack_48);
      if (bVar7 == 2) {
        return 0xffffffffffffffff;
      }
      if (bVar7 < 2) {
        if (bVar7 != 0) {
          iVar6 = local_4c - (int)local_44;
          if (iVar9 == 0xc) {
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
          *pbVar8 = (byte)uVar5;
          pbVar10 = pbVar10 + 1;
          iVar9 = iVar9 + 1;
          pbVar8 = pbVar8 + 1;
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
    pbVar8 = local_44 + iVar9;
    do {
      if (iVar9 < 1) goto LAB_008ed4e8;
      pbVar8 = pbVar8 + -1;
      iVar9 = iVar9 + -1;
      iVar6 = _ungetc((int)(char)*pbVar8,*(FILE **)(this + 0x24));
    } while (iVar6 != -1);
    uVar4 = 0xffffffffffffffff;
  }
  else {
LAB_008ed4e8:
    uVar4 = (ulonglong)local_50;
  }
  return uVar4;
}


