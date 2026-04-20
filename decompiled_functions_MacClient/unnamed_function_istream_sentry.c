/*
 * Program: Battlefield 1942
 * Function: std::istream::sentry::sentry
 * Entry: 0080176c
 * Naming: semantic
 */


/* std::istream::sentry::sentry(std::istream&, __bool8) */

void __thiscall std::istream::sentry::sentry(sentry *this,int *param_1,char param_3)

{
  byte bVar1;
  int iVar2;
  ostream *this_00;
  int *piVar3;
  byte *pbVar4;
  ctype *pcVar5;
  uint uVar6;
  uint local_30;
  locale alStack_28 [40];
  
  *this = (sentry)0x0;
  if (param_3 != '\0') {
    param_1[1] = 0;
  }
  iVar2 = *(int *)(*param_1 + -0xc);
  if (*(char *)((int)param_1 + iVar2 + 0x32) == '\0') {
    this_00 = *(ostream **)((int)param_1 + iVar2 + 0x34);
    if (this_00 != (ostream *)0x0) {
      ostream::flush(this_00);
    }
    if ((param_3 == '\0') &&
       ((*(ushort *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x30) & 0x1000) != 0)) {
      ios_base::getloc();
      local_30 = local_30 & 0xffffff;
      pcVar5 = __use_facet<std::ctype<char>>(alStack_28,local_30);
      locale::~locale(alStack_28);
      piVar3 = *(int **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x24);
      if ((byte *)piVar3[2] < (byte *)piVar3[3]) {
        uVar6 = (uint)*(byte *)piVar3[2];
      }
      else {
        uVar6 = (**(code **)(*piVar3 + 0x24))();
      }
      while ((*(ushort *)(*(int *)(pcVar5 + 8) + (uVar6 & 0xff) * 2) & 0x100) != 0) {
        piVar3 = *(int **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x24);
        pbVar4 = (byte *)piVar3[2];
        if (pbVar4 < (byte *)piVar3[3]) {
          piVar3[2] = (int)(pbVar4 + 1);
          uVar6 = (uint)*pbVar4;
        }
        else {
          uVar6 = (**(code **)(*piVar3 + 0x28))(piVar3);
        }
        if (uVar6 == 0xffffffff) {
          uVar6 = 0xffffffff;
        }
        else if ((byte *)piVar3[2] < (byte *)piVar3[3]) {
          uVar6 = (uint)*(byte *)piVar3[2];
        }
        else {
          uVar6 = (**(code **)(*piVar3 + 0x24))(piVar3);
        }
      }
      if (uVar6 == 0xffffffff) {
        iVar2 = *(int *)(*param_1 + -0xc);
        *(byte *)((int)param_1 + iVar2 + 0x32) = *(byte *)((int)param_1 + iVar2 + 0x32) | 6;
        if (*(int *)((int)param_1 + iVar2 + 0x24) == 0) {
          *(byte *)((int)param_1 + iVar2 + 0x32) = *(byte *)((int)param_1 + iVar2 + 0x32) | 1;
        }
        if ((*(byte *)((int)param_1 + iVar2 + 0x32) & *(byte *)((int)param_1 + iVar2 + 0x33)) != 0)
        {
          _fprintf((FILE *)&DAT_00950758,"ios_base failure in clear\n");
                    /* WARNING: Subroutine does not return */
          _abort();
        }
      }
    }
    iVar2 = *(int *)(*param_1 + -0xc);
    bVar1 = *(byte *)((int)param_1 + iVar2 + 0x32);
    if (bVar1 == 0) {
      *this = (sentry)0x1;
    }
    else {
      *(byte *)((int)param_1 + iVar2 + 0x32) = bVar1 | 4;
      if (*(int *)((int)param_1 + iVar2 + 0x24) == 0) {
        *(byte *)((int)param_1 + iVar2 + 0x32) = *(byte *)((int)param_1 + iVar2 + 0x32) | 1;
      }
      if ((*(byte *)((int)param_1 + iVar2 + 0x32) & *(byte *)((int)param_1 + iVar2 + 0x33)) != 0) {
        _fprintf((FILE *)&DAT_00950758,"ios_base failure in clear\n");
                    /* WARNING: Subroutine does not return */
        _abort();
      }
    }
  }
  else {
    *(byte *)((int)param_1 + iVar2 + 0x32) = *(byte *)((int)param_1 + iVar2 + 0x32) | 4;
    if (*(int *)((int)param_1 + iVar2 + 0x24) == 0) {
      *(byte *)((int)param_1 + iVar2 + 0x32) = *(byte *)((int)param_1 + iVar2 + 0x32) | 1;
    }
    if ((*(byte *)((int)param_1 + iVar2 + 0x32) & *(byte *)((int)param_1 + iVar2 + 0x33)) != 0) {
      _fprintf((FILE *)&DAT_00950758,"ios_base failure in clear\n");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
  }
  return;
}


