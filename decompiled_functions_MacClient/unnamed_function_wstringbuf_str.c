/*
 * Program: Battlefield 1942
 * Function: std::wstringbuf::str
 * Entry: 008a63a0
 * Naming: semantic
 */


/* std::wstringbuf::str() const */

void std::wstringbuf::str(void)

{
  undefined8 in_r3;
  int in_r4;
  undefined1 uStack_90;
  undefined1 uStack_8f;
  byte local_8e;
  undefined1 uStack_8c;
  undefined1 uStack_8b;
  undefined1 uStack_8a;
  undefined1 local_89;
  undefined1 local_88;
  undefined1 *local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined1 *local_78;
  undefined4 local_74;
  undefined4 local_70;
  uint local_6c;
  undefined4 local_68;
  int local_64;
  undefined1 **local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int local_54;
  undefined1 **local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  
  local_8e = *(byte *)(in_r4 + 0x24);
  if ((local_8e & 0x10) == 0) {
    local_78 = &uStack_8f;
    local_50 = &local_78;
    local_54 = in_r4 + 0x2c;
    local_74 = *(undefined4 *)(in_r4 + 4);
    local_70 = *(undefined4 *)(in_r4 + 0xc);
    local_4c = local_70;
    local_48 = local_74;
    local_44 = local_74;
    wstring::init<wchar_t*>
              (in_r3,local_74,local_70,
               CONCAT31(CONCAT21(CONCAT11(uStack_8a,uStack_8a),local_89),local_88));
  }
  else {
    local_6c = *(uint *)(in_r4 + 0x14);
    if (*(uint *)(in_r4 + 0x28) < local_6c) {
      local_68 = *(undefined4 *)(in_r4 + 0x14);
      *(undefined4 *)(in_r4 + 0x28) = local_68;
    }
    local_84 = &uStack_90;
    local_60 = &local_84;
    local_64 = in_r4 + 0x2c;
    local_80 = *(undefined4 *)(in_r4 + 0x10);
    local_7c = *(undefined4 *)(in_r4 + 0x28);
    local_5c = local_80;
    local_58 = local_80;
    wstring::init<wchar_t*>
              (in_r3,local_80,local_7c,
               CONCAT31(CONCAT21(CONCAT11(uStack_8c,uStack_8c),uStack_8b),uStack_8a));
  }
  return;
}


