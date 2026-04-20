/*
 * Program: Battlefield 1942
 * Function: std::wstring::insert
 * Entry: 008ab3c8
 * Naming: semantic
 */


/* WARNING: Heritage AFTER dead removal. Example location: s0xffffff5c : 0x008ab500 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::wstring::insert(std::__wrap_iterator<std::wstring, wchar_t*>, wchar_t) */

void std::wstring::insert(undefined4 *param_1,byte *param_2,int param_3,undefined4 param_4)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  undefined4 *puStack00000018;
  int iStack00000020;
  undefined4 uStack00000024;
  undefined1 local_c0;
  undefined1 uStack_bd;
  undefined1 uStack_bc;
  byte *local_b8 [2];
  byte *local_b0;
  undefined4 local_a4;
  byte *local_a0;
  byte *local_9c;
  byte *local_98;
  byte *local_94;
  byte *local_90;
  byte **local_8c;
  byte *local_88;
  int local_84;
  undefined4 local_80;
  undefined4 local_7c;
  
  lVar1 = -(((ulonglong)*param_2 << 0x20) >> 0x27);
  if (lVar1 << 0x20 < 0) {
    local_b8[0] = *(byte **)(param_2 + 8);
    local_94 = param_2;
  }
  else {
    local_b8[0] = param_2 + 4;
    local_9c = param_2;
    local_98 = local_b8[0];
  }
  local_8c = local_b8;
  uVar2 = param_3 - (int)local_b8[0];
  lVar3 = (longlong)((int)uVar2 >> 2) + (ulonglong)((int)uVar2 < 0 && (uVar2 & 3) != 0);
  local_80 = (undefined4)lVar3;
  puStack00000018 = param_1;
  iStack00000020 = param_3;
  uStack00000024 = param_4;
  local_b0 = local_b8[0];
  local_a0 = param_2;
  local_90 = local_b8[0];
  local_88 = local_b8[0];
  local_84 = param_3;
  local_7c = local_80;
  do_replace(param_2,lVar3,0,&stack0x00000024,&stack0x00000028,
             CONCAT31(CONCAT21(CONCAT11(local_c0,(byte)((ulonglong)lVar1 >> 0x18) >> 7),uStack_bd),
                      uStack_bc));
  *puStack00000018 = local_a4;
  return;
}


