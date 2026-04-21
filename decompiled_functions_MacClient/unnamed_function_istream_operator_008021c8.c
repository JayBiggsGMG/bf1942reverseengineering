/*
 * Program: Battlefield 1942
 * Function: std::istream::operator>>
 * Entry: 008021c8
 * Naming: semantic
 */


/* std::istream::TEMPNAMEPLACEHOLDERVALUE(int&) */

istream * __thiscall std::istream::operator>>(istream *this,int *param_1)

{
  int iVar1;
  uint uVar2;
  num_get *pnVar3;
  int *piVar4;
  sentry local_40 [4];
  byte local_3c [4];
  uint local_38;
  int local_34;
  undefined1 auStack_30 [8];
  locale alStack_28 [40];
  
  sentry::sentry(local_40,this,0);
  if (local_40[0] != (sentry)0x0) {
    local_3c[0] = 0;
    local_34 = 0;
    ios_base::getloc();
    iVar1 = *(int *)(*(int *)this + -0xc);
    piVar4 = *(int **)(this + iVar1 + 0x24);
    if (piVar4 != (int *)0x0) {
      if ((byte *)piVar4[2] < (byte *)piVar4[3]) {
        uVar2 = (uint)*(byte *)piVar4[2];
      }
      else {
        uVar2 = (**(code **)(*piVar4 + 0x24))(piVar4);
      }
      if (uVar2 == 0xffffffff) {
        piVar4 = (int *)0x0;
      }
    }
    local_38 = local_38 & 0xffffff;
    pnVar3 = __use_facet<std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>>
                       (alStack_28,local_38);
    (**(code **)(*(int *)pnVar3 + 0xc))(auStack_30,pnVar3,piVar4,0,this + iVar1,local_3c,&local_34);
    locale::~locale(alStack_28);
    if ((local_34 != 0) || ((local_3c[0] & 4) == 0)) {
      *param_1 = local_34;
    }
    iVar1 = *(int *)(*(int *)this + -0xc);
    this[iVar1 + 0x32] = (istream)((byte)this[iVar1 + 0x32] | local_3c[0]);
    if (*(int *)(this + iVar1 + 0x24) == 0) {
      this[iVar1 + 0x32] = (istream)((byte)this[iVar1 + 0x32] | 1);
    }
    if (((byte)this[iVar1 + 0x32] & (byte)this[iVar1 + 0x33]) != 0) {
      _fprintf((FILE *)&DAT_00950758,"ios_base failure in clear\n");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
  }
  return this;
}


