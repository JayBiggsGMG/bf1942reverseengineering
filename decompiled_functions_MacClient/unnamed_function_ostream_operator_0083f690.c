/*
 * Program: Battlefield 1942
 * Function: std::ostream::operator<<
 * Entry: 0083f690
 * Naming: semantic
 */


/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(void const*) */

ostream * __thiscall std::ostream::operator<<(ostream *this,void *param_1)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  num_put *pnVar4;
  size_t sVar5;
  void *pvVar6;
  ostream *poVar7;
  undefined1 *local_d0 [16];
  uint local_90;
  uint local_8c;
  uint local_88;
  undefined4 local_84;
  undefined4 local_80;
  sentry local_78;
  char local_77;
  ostream *local_74;
  locale alStack_70 [8];
  locale alStack_68 [8];
  undefined **local_60;
  char *local_5c [8];
  undefined1 **local_3c;
  undefined1 **local_24;
  
  local_d0[0] = (undefined1 *)register0x0000000c;
  sentry::sentry(&local_78,this);
  local_3c = local_d0;
  if (local_78 != (sentry)0x0) {
    local_24 = local_d0;
    ios_base::getloc();
    local_90 = local_90 & 0xffffff;
    pnVar4 = __use_facet<std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>>
                       (alStack_70,local_90);
    locale::~locale(alStack_70);
    ios_base::getloc();
    local_8c = local_8c & 0xffffff;
    __use_facet<std::ctype<char>>(alStack_68,local_8c);
    locale::~locale(alStack_68);
    poVar7 = this + *(int *)(*(int *)this + -0xc);
    local_80 = *(undefined4 *)(poVar7 + 0x24);
    (**(code **)(*(int *)pnVar4 + 0x24))(&local_84,pnVar4,local_80,poVar7,poVar7[0x38],param_1);
    if ((ulonglong)(LZCOUNT(local_84) << 0x20) >> 0x25 != 0) {
      iVar1 = *(int *)(*(int *)this + -0xc);
      this[iVar1 + 0x32] = (ostream)((byte)this[iVar1 + 0x32] | 5);
      if (*(int *)(this + iVar1 + 0x24) == 0) {
        this[iVar1 + 0x32] = (ostream)((byte)this[iVar1 + 0x32] | 1);
      }
      if (((byte)this[iVar1 + 0x32] & (byte)this[iVar1 + 0x33]) != 0) {
        local_60 = &PTR__failure_00969388;
        sVar5 = _strlen("ios_base failure in clear\n");
        pvVar6 = operator_new__(sVar5 + 1);
        local_88 = local_88 & 0xffffff;
        tr1::shared_ptr<char>::shared_ptr<char,std::detail::apply_array_delete>
                  ((shared_ptr<char> *)local_5c,pvVar6,local_88);
        _strcpy(local_5c[0],"ios_base failure in clear\n");
        ___throw("!std::exception!!std::ios_base::failure!!",&local_60,ios_base::failure::~failure);
      }
    }
  }
  bVar3 = false;
  bVar2 = false;
  if ((((byte)local_74[*(int *)(*(int *)local_74 + -0xc) + 0x32] & 5) == 0) &&
     ((*(ushort *)(local_74 + *(int *)(*(int *)local_74 + -0xc) + 0x30) & 0x2000) != 0)) {
    bVar2 = true;
  }
  if ((bVar2) && (local_77 == '\0')) {
    bVar3 = true;
  }
  if (bVar3) {
    flush(local_74);
  }
  return this;
}


