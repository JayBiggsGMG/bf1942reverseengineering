/*
 * Program: Battlefield 1942
 * Function: std::operator<<
 * Entry: 008a4ccc
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wostream& std::TEMPNAMEPLACEHOLDERVALUE(std::wostream, std::wstring const&) */

wostream * std::operator<<(wostream *param_1,byte *param_2)

{
  int local_c4;
  undefined4 local_c0;
  int *local_bc;
  undefined4 local_b8;
  wostream *local_b4;
  wostream *local_b0;
  wostream *local_ac;
  wostream *local_a8;
  wostream *local_a4;
  byte *local_a0;
  byte *local_9c;
  uint local_98;
  byte *local_94;
  uint local_90;
  byte *local_8c;
  byte *local_88;
  byte *local_84;
  byte *local_80;
  byte *local_7c;
  wostream *local_78;
  undefined4 local_74;
  undefined4 local_70;
  wostream *local_6c;
  wostream *local_68;
  undefined4 local_64;
  undefined4 local_60;
  wostream *local_5c;
  wostream *local_58;
  wostream *local_54;
  wostream *local_50;
  sentry local_48;
  char local_47;
  wostream *local_44;
  
  wostream::sentry::sentry(&local_48,param_1);
  if (local_48 != (sentry)0x0) {
    if ((longlong)(-(((ulonglong)*param_2 << 0x20) >> 0x27) << 0x20) < 0) {
      local_98 = *(uint *)(param_2 + 4);
      local_94 = param_2;
    }
    else {
      local_98 = *param_2 & 0x7f;
      local_9c = param_2;
    }
    local_90 = local_98;
    if ((longlong)(-(((ulonglong)*param_2 << 0x20) >> 0x27) << 0x20) < 0) {
      local_7c = *(byte **)(param_2 + 8);
      local_80 = local_7c;
    }
    else {
      local_7c = param_2 + 4;
      local_88 = param_2;
      local_84 = local_7c;
    }
    local_ac = param_1 + *(int *)(*(int *)param_1 + -0xc);
    local_b4 = param_1 + *(int *)(*(int *)param_1 + -0xc);
    local_74 = *(undefined4 *)(local_b4 + 0x38);
    local_6c = param_1 + *(int *)(*(int *)param_1 + -0xc);
    local_c0 = *(undefined4 *)(local_ac + 0x24);
    local_a0 = param_2;
    local_8c = param_2;
    local_78 = local_b4;
    local_70 = local_74;
    local_68 = local_ac;
    local_64 = local_c0;
    local_60 = local_c0;
    __putnumber<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
              (&local_c4,local_c0,local_6c,local_74,0,0,local_7c,local_98);
    local_bc = &local_c4;
    if (local_c4 == 0) {
      local_5c = param_1 + *(int *)(*(int *)param_1 + -0xc);
      local_5c[0x32] = (wostream)((byte)local_5c[0x32] | 4);
      if (*(int *)(local_5c + 0x24) == 0) {
        local_a8 = local_5c + 0x32;
        local_5c[0x32] = (wostream)((byte)local_5c[0x32] | 1);
      }
      if (((byte)local_5c[0x32] & (byte)local_5c[0x33]) != 0) {
        _fprintf((FILE *)&DAT_00950758,"ios_base failure in clear\n");
                    /* WARNING: Subroutine does not return */
        _abort();
      }
    }
  }
  local_58 = param_1 + *(int *)(*(int *)param_1 + -0xc);
  local_b8 = *(undefined4 *)(local_58 + 0x2c);
  *(undefined4 *)(local_58 + 0x2c) = 0;
  local_b0 = local_44 + *(int *)(*(int *)local_44 + -0xc);
  if (((byte)local_b0[0x32] & 5) == 0) {
    local_a4 = local_44 + *(int *)(*(int *)local_44 + -0xc);
    if (((*(ushort *)(local_a4 + 0x30) & 0x2000) != 0) && (local_47 == '\0')) {
      local_54 = local_b0;
      local_50 = local_a4;
      wostream::flush(local_44);
    }
  }
  return param_1;
}


