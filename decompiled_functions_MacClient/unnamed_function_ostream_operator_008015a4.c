/*
 * Program: Battlefield 1942
 * Function: std::ostream::operator<<
 * Entry: 008015a4
 * Naming: semantic
 */


/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(int) */

ostream * __thiscall std::ostream::operator<<(ostream *this,int param_1)

{
  int iVar1;
  num_put *pnVar2;
  ostream *poVar3;
  uint local_30;
  undefined4 local_2c;
  undefined4 local_28 [2];
  sentry local_20;
  char local_1f;
  ostream *local_1c;
  locale alStack_18 [24];
  
  sentry::sentry(&local_20,this);
  if (local_20 != (sentry)0x0) {
    ios_base::getloc();
    local_30 = local_30 & 0xffffff;
    pnVar2 = __use_facet<std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>>
                       (alStack_18,local_30);
    locale::~locale(alStack_18);
    poVar3 = this + *(int *)(*(int *)this + -0xc);
    if (((*(ushort *)(poVar3 + 0x30) & 0x4a) == 0x40) || ((*(ushort *)(poVar3 + 0x30) & 0x4a) == 8))
    {
      (**(code **)(*(int *)pnVar2 + 0x10))
                (&local_2c,pnVar2,*(undefined4 *)(poVar3 + 0x24),poVar3,poVar3[0x38],param_1);
    }
    else {
      (**(code **)(*(int *)pnVar2 + 0xc))
                (local_28,pnVar2,*(undefined4 *)(poVar3 + 0x24),poVar3,poVar3[0x38],param_1);
      local_2c = local_28[0];
    }
    if ((ulonglong)(LZCOUNT(local_2c) << 0x20) >> 0x25 != 0) {
      iVar1 = *(int *)(*(int *)this + -0xc);
      this[iVar1 + 0x32] = (ostream)((byte)this[iVar1 + 0x32] | 5);
      if (*(int *)(this + iVar1 + 0x24) == 0) {
        this[iVar1 + 0x32] = (ostream)((byte)this[iVar1 + 0x32] | 1);
      }
      if (((byte)this[iVar1 + 0x32] & (byte)this[iVar1 + 0x33]) != 0) {
        _fprintf((FILE *)&DAT_00950758,"ios_base failure in clear\n");
                    /* WARNING: Subroutine does not return */
        _abort();
      }
    }
  }
  if (((((byte)local_1c[*(int *)(*(int *)local_1c + -0xc) + 0x32] & 5) == 0) &&
      ((*(ushort *)(local_1c + *(int *)(*(int *)local_1c + -0xc) + 0x30) & 0x2000) != 0)) &&
     (local_1f == '\0')) {
    flush(local_1c);
  }
  return this;
}


