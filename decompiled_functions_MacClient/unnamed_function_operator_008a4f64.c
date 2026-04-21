/*
 * Program: Battlefield 1942
 * Function: std::operator<<
 * Entry: 008a4f64
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wostream& std::TEMPNAMEPLACEHOLDERVALUE(std::wostream, wchar_t const*) */

wostream * std::operator<<(wostream *param_1,wchar_t *param_2)

{
  wchar_t *pwStack0000001c;
  undefined4 local_84;
  undefined4 local_80;
  wostream *local_7c;
  size_t local_78;
  wostream *local_74;
  undefined4 local_70;
  undefined4 local_6c;
  wostream *local_68;
  wostream *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  wostream *local_58;
  wostream *local_54;
  wostream *local_50;
  sentry local_48;
  char local_47;
  wostream *local_44;
  
  pwStack0000001c = param_2;
  wostream::sentry::sentry(&local_48,param_1);
  if (local_48 != (sentry)0x0) {
    local_78 = _wcslen(pwStack0000001c);
    local_64 = param_1 + *(int *)(*(int *)param_1 + -0xc);
    local_74 = param_1 + *(int *)(*(int *)param_1 + -0xc);
    local_80 = *(undefined4 *)(local_64 + 0x24);
    local_70 = *(undefined4 *)(local_74 + 0x38);
    local_68 = param_1 + *(int *)(*(int *)param_1 + -0xc);
    local_6c = local_70;
    local_60 = local_80;
    local_5c = local_80;
    __putnumber<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
              (&local_84,local_80,local_68,local_70,0,0,pwStack0000001c);
    if ((ulonglong)(LZCOUNT(local_84) << 0x20) >> 0x25 != 0) {
      local_58 = param_1 + *(int *)(*(int *)param_1 + -0xc);
      local_58[0x32] = (wostream)((byte)local_58[0x32] | 5);
      if (*(int *)(local_58 + 0x24) == 0) {
        local_7c = local_58 + 0x32;
        local_58[0x32] = (wostream)((byte)local_58[0x32] | 1);
      }
      if (((byte)local_58[0x32] & (byte)local_58[0x33]) != 0) {
        _fprintf((FILE *)&DAT_00950758,"ios_base failure in clear\n");
                    /* WARNING: Subroutine does not return */
        _abort();
      }
    }
  }
  local_54 = local_44 + *(int *)(*(int *)local_44 + -0xc);
  if (((byte)local_54[0x32] & 5) == 0) {
    local_50 = local_44 + *(int *)(*(int *)local_44 + -0xc);
    if (((*(ushort *)(local_50 + 0x30) & 0x2000) != 0) && (local_47 == '\0')) {
      wostream::flush(local_44);
    }
  }
  return param_1;
}


