/*
 * Program: Battlefield 1942
 * Function: std::ostream::operator<<
 * Entry: 0080a580
 * Naming: semantic
 */


/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(unsigned short) */

ostream * __thiscall std::ostream::operator<<(ostream *this,ushort param_1)

{
  int iVar1;
  num_put *pnVar2;
  ostream *poVar3;
  uint local_30;
  int local_2c;
  sentry local_28;
  char local_27;
  ostream *local_24;
  locale alStack_20 [32];
  
  sentry::sentry(&local_28,this);
  if (local_28 != (sentry)0x0) {
    ios_base::getloc();
    local_30 = local_30 & 0xffffff;
    pnVar2 = __use_facet<std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>>
                       (alStack_20,local_30);
    locale::~locale(alStack_20);
    poVar3 = this + *(int *)(*(int *)this + -0xc);
    (**(code **)(*(int *)pnVar2 + 0x10))
              (&local_2c,pnVar2,*(undefined4 *)(poVar3 + 0x24),poVar3,poVar3[0x38],param_1);
    if (local_2c == 0) {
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
  if (((((byte)local_24[*(int *)(*(int *)local_24 + -0xc) + 0x32] & 5) == 0) &&
      ((*(ushort *)(local_24 + *(int *)(*(int *)local_24 + -0xc) + 0x30) & 0x2000) != 0)) &&
     (local_27 == '\0')) {
    flush(local_24);
  }
  return this;
}


