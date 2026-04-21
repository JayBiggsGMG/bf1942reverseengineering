/*
 * Program: Battlefield 1942
 * Function: std::wostream::operator<<
 * Entry: 008a5404
 * Naming: semantic
 */


/* std::wostream::TEMPNAMEPLACEHOLDERVALUE(int) */

wostream * __thiscall std::wostream::operator<<(wostream *this,int param_1)

{
  num_put *pnVar1;
  int iStack0000001c;
  char local_140;
  uint local_13f;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  wostream *local_100;
  wostream *local_fc;
  undefined4 local_f8;
  wostream *local_f4;
  undefined4 local_f0;
  undefined4 *local_ec;
  wostream *local_e8;
  undefined4 local_e4;
  wostream *local_e0;
  undefined4 local_dc;
  undefined4 *local_d8;
  wostream *local_d4;
  wostream *local_d0;
  wostream *local_cc;
  wostream *local_c8;
  wostream *local_c4;
  wostream *local_c0;
  num_put *local_bc;
  wostream *local_b8;
  wostream *local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  wostream *local_a8;
  wostream *local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 *local_98;
  undefined4 local_94;
  undefined4 *local_90;
  undefined4 *local_8c;
  wostream *local_88;
  undefined4 local_84;
  undefined4 local_80;
  wostream *local_7c;
  wostream *local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 *local_68;
  wostream *local_64;
  wostream *local_60;
  wostream *local_5c;
  sentry local_58;
  char local_57;
  wostream *local_54;
  locale alStack_50 [80];
  
  iStack0000001c = param_1;
  sentry::sentry(&local_58,this);
  if (local_58 != (sentry)0x0) {
    local_c0 = this + *(int *)(*(int *)this + -0xc);
    ios_base::getloc();
    local_13f = local_13f & 0xffffff;
    pnVar1 = __use_facet<std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>>
                       (alStack_50,local_13f);
    local_bc = pnVar1;
    locale::~locale(alStack_50);
    local_100 = this + *(int *)(*(int *)this + -0xc);
    local_b8 = local_100;
    if (((*(ushort *)(local_100 + 0x30) & 0x4a) == 0x40) ||
       ((*(ushort *)(local_100 + 0x30) & 0x4a) == 8)) {
      local_98 = &local_10c;
      local_d4 = this + *(int *)(*(int *)this + -0xc);
      local_fc = this + *(int *)(*(int *)this + -0xc);
      local_f0 = *(undefined4 *)(local_fc + 0x38);
      local_f4 = this + *(int *)(*(int *)this + -0xc);
      local_10c = *(undefined4 *)(local_d4 + 0x24);
      local_f8 = local_10c;
      local_b4 = local_fc;
      local_b0 = local_f0;
      local_ac = local_f0;
      local_a8 = local_f4;
      local_a4 = local_d4;
      local_a0 = local_10c;
      local_9c = local_10c;
      local_94 = local_10c;
      (**(code **)(*(int *)pnVar1 + 0x10))(&local_110);
      local_90 = &local_110;
      local_ec = &local_110;
      local_140 = (char)((ulonglong)(LZCOUNT(local_110) << 0x20) >> 0x25);
      local_8c = local_ec;
    }
    else {
      local_d0 = this + *(int *)(*(int *)this + -0xc);
      local_e8 = this + *(int *)(*(int *)this + -0xc);
      local_dc = *(undefined4 *)(local_e8 + 0x38);
      local_e0 = this + *(int *)(*(int *)this + -0xc);
      local_104 = *(undefined4 *)(local_d0 + 0x24);
      local_e4 = local_104;
      local_88 = local_e8;
      local_84 = local_dc;
      local_80 = local_dc;
      local_7c = local_e0;
      local_78 = local_d0;
      local_74 = local_104;
      local_70 = local_104;
      local_6c = local_104;
      (**(code **)(*(int *)pnVar1 + 0xc))(&local_108);
      local_d8 = &local_108;
      local_140 = (char)((ulonglong)(LZCOUNT(local_108) << 0x20) >> 0x25);
      local_68 = local_d8;
    }
    if (local_140 != '\0') {
      local_64 = this + *(int *)(*(int *)this + -0xc);
      local_64[0x32] = (wostream)((byte)local_64[0x32] | 5);
      if (*(int *)(local_64 + 0x24) == 0) {
        local_c8 = local_64 + 0x32;
        local_64[0x32] = (wostream)((byte)local_64[0x32] | 1);
      }
      if (((byte)local_64[0x32] & (byte)local_64[0x33]) != 0) {
        _fprintf((FILE *)&DAT_00950758,"ios_base failure in clear\n");
                    /* WARNING: Subroutine does not return */
        _abort();
      }
    }
  }
  local_cc = local_54 + *(int *)(*(int *)local_54 + -0xc);
  if (((byte)local_cc[0x32] & 5) == 0) {
    local_c4 = local_54 + *(int *)(*(int *)local_54 + -0xc);
    if (((*(ushort *)(local_c4 + 0x30) & 0x2000) != 0) && (local_57 == '\0')) {
      local_60 = local_cc;
      local_5c = local_c4;
      flush(local_54);
    }
  }
  return this;
}


