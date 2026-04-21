/*
 * Program: Battlefield 1942
 * Function: std::ostream::operator<<
 * Entry: 007fa2f8
 * Naming: semantic
 */


/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(float) */

ostream * __thiscall std::ostream::operator<<(ostream *this,float param_1)

{
  int iVar1;
  num_put *pnVar2;
  ostream *poVar3;
  double dVar4;
  uint local_40;
  int local_3c;
  sentry local_38;
  char local_37;
  ostream *local_34;
  locale alStack_30 [48];
  
  dVar4 = (double)param_1;
  sentry::sentry(&local_38,this);
  if (local_38 != (sentry)0x0) {
    ios_base::getloc();
    local_40 = local_40 & 0xffffff;
    pnVar2 = __use_facet<std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>>
                       (alStack_30,local_40);
    locale::~locale(alStack_30);
    poVar3 = this + *(int *)(*(int *)this + -0xc);
    (**(code **)(*(int *)pnVar2 + 0x1c))
              (dVar4,&local_3c,pnVar2,*(undefined4 *)(poVar3 + 0x24),poVar3,poVar3[0x38]);
    if (local_3c == 0) {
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
  if (((((byte)local_34[*(int *)(*(int *)local_34 + -0xc) + 0x32] & 5) == 0) &&
      ((*(ushort *)(local_34 + *(int *)(*(int *)local_34 + -0xc) + 0x30) & 0x2000) != 0)) &&
     (local_37 == '\0')) {
    flush(local_34);
  }
  return this;
}


