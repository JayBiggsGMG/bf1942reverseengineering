/*
 * Program: Battlefield 1942
 * Function: std::operator>>
 * Entry: 008012ac
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::istream& std::TEMPNAMEPLACEHOLDERVALUE(std::istream, std::string&) */

istream * std::operator>>(istream *param_1,string *param_2)

{
  int iVar1;
  ctype *pcVar2;
  uint uVar3;
  char cVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  sentry local_40 [4];
  uint local_3c;
  locale alStack_38 [8];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  istream::sentry::sentry(local_40,param_1,0);
  uVar6 = 0;
  if (local_40[0] != (sentry)0x0) {
    ios_base::getloc();
    local_3c = local_3c & 0xffffff;
    pcVar2 = __use_facet<std::ctype<char>>(alStack_38,local_3c);
    locale::~locale(alStack_38);
    uVar7 = *(uint *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x2c);
    if (uVar7 == 0) {
      uVar7 = 0x7ffffffe;
    }
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    piVar5 = *(int **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x24);
    if (piVar5 != (int *)0x0) {
      if ((byte *)piVar5[2] < (byte *)piVar5[3]) {
        uVar3 = (uint)*(byte *)piVar5[2];
      }
      else {
        uVar3 = (**(code **)(*piVar5 + 0x24))(piVar5);
      }
      if (uVar3 == 0xffffffff) {
        piVar5 = (int *)0x0;
      }
    }
    while (uVar6 < uVar7) {
      if (piVar5 == (int *)0x0) {
        iVar1 = *(int *)(*(int *)param_1 + -0xc);
        param_1[iVar1 + 0x32] = (istream)((byte)param_1[iVar1 + 0x32] | 2);
        if (*(int *)(param_1 + iVar1 + 0x24) == 0) {
          param_1[iVar1 + 0x32] = (istream)((byte)param_1[iVar1 + 0x32] | 1);
        }
        if (((byte)param_1[iVar1 + 0x32] & (byte)param_1[iVar1 + 0x33]) != 0) {
          _fprintf((FILE *)&DAT_00950758,"ios_base failure in clear\n");
                    /* WARNING: Subroutine does not return */
          _abort();
        }
        break;
      }
      if ((byte *)piVar5[2] < (byte *)piVar5[3]) {
        uVar3 = (uint)*(byte *)piVar5[2];
      }
      else {
        uVar3 = (**(code **)(*piVar5 + 0x24))(piVar5);
      }
      if ((*(ushort *)(*(int *)(pcVar2 + 8) + (uVar3 & 0xff) * 2) & 0x100) != 0) break;
      if ((char *)piVar5[2] < (char *)piVar5[3]) {
        cVar4 = *(char *)piVar5[2];
      }
      else {
        cVar4 = (**(code **)(*piVar5 + 0x24))(piVar5);
      }
      string::append((string *)&local_30,1,cVar4);
      uVar6 = uVar6 + 1;
      if ((uint)piVar5[2] < (uint)piVar5[3]) {
        piVar5[2] = piVar5[2] + 1;
      }
      else {
        (**(code **)(*piVar5 + 0x28))(piVar5);
      }
      if ((byte *)piVar5[2] < (byte *)piVar5[3]) {
        uVar3 = (uint)*(byte *)piVar5[2];
      }
      else {
        uVar3 = (**(code **)(*piVar5 + 0x24))(piVar5);
      }
      if (uVar3 == 0xffffffff) {
        piVar5 = (int *)0x0;
      }
    }
    if (uVar6 != 0) {
      string::assign(param_2,(string *)&local_30);
    }
    string::~string((string *)&local_30);
  }
  *(undefined4 *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x2c) = 0;
  if (uVar6 == 0) {
    iVar1 = *(int *)(*(int *)param_1 + -0xc);
    param_1[iVar1 + 0x32] = (istream)((byte)param_1[iVar1 + 0x32] | 4);
    if (*(int *)(param_1 + iVar1 + 0x24) == 0) {
      param_1[iVar1 + 0x32] = (istream)((byte)param_1[iVar1 + 0x32] | 1);
    }
    if (((byte)param_1[iVar1 + 0x32] & (byte)param_1[iVar1 + 0x33]) != 0) {
      _fprintf((FILE *)&DAT_00950758,"ios_base failure in clear\n");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
  }
  return param_1;
}


