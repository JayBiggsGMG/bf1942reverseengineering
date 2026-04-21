/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfLocaleStringData::character
 * Entry: 005fd7cc
 * Naming: semantic
 */


/* dice::meme::BfLocaleStringData::character(dice::meme::System&, int) */

undefined4 __thiscall
dice::meme::BfLocaleStringData::character(BfLocaleStringData *this,System *param_1,int param_2)

{
  int *piVar1;
  ulonglong uVar2;
  uint uVar3;
  BfLocaleStringData *pBVar4;
  int iVar5;
  BfLocaleStringData *pBVar6;
  undefined4 uVar7;
  double dVar8;
  char acStack_5050 [16];
  string asStack_5040 [12];
  string asStack_5034 [12];
  wchar_t awStack_5028 [8192];
  char acStack_1028 [4096];
  longlong local_28;
  
  if (*(int *)(this + 0x18) == 0) {
    uVar7 = 0;
  }
  else if (*(int *)(this + 0x14) == 0) {
    uVar7 = 0;
  }
  else if ((this[0x22] == (BfLocaleStringData)0x0) ||
          (this[0x22] = (BfLocaleStringData)0x0, param_2 == 0)) {
    dVar8 = (double)(**(code **)(**(int **)(this + 0x14) + 0x50))(*(int **)(this + 0x14),param_1);
    local_28 = (longlong)(int)dVar8;
    if ((int)dVar8 == 0) {
      Data::stringCopy(*(Data **)(this + 0x18),param_1,awStack_5028,0x4000);
      iVar5 = Data::stringCopy(*(Data **)(this + 0x18),param_1,acStack_1028,0x1000);
      if (iVar5 == 0) {
        std::wstring::assign((wstring *)(this + 8),awStack_5028);
      }
      else if (*(int *)(this + 0x1c) == 0) {
        std::wstring::assign((wstring *)(this + 8),awStack_5028);
      }
      else {
        std::string::string(asStack_5040,acStack_1028);
        BfLocaleData::getString(asStack_5034);
        std::wstring::assign((wstring *)(this + 8),(wstring *)asStack_5034);
        std::wstring::~wstring((wstring *)asStack_5034);
        std::string::~string(asStack_5040);
        if (this[0x21] == (BfLocaleStringData)0x0) {
          *(int *)(*(int *)(this + 0x1c) + 0x18) = *(int *)(*(int *)(this + 0x1c) + 0x18) + 1;
          this[0x21] = (BfLocaleStringData)0x1;
        }
      }
    }
    else {
      this[0x21] = (BfLocaleStringData)0x0;
      if (((ulonglong)(byte)this[8] << 0x20) >> 0x27 == 0) {
        uVar2 = (ulonglong)(byte)this[8] & 0x7f;
      }
      else {
        uVar2 = (ulonglong)*(uint *)(this + 0xc);
      }
      if ((uVar2 == 0) && (iVar5 = *(int *)(this + 0x1c), iVar5 != 0)) {
        piVar1 = *(int **)(iVar5 + 8);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x4c))(0,piVar1,param_1);
        }
        *(undefined4 *)(iVar5 + 0x18) = 0;
        *(undefined4 *)(iVar5 + 0x1c) = 0xffffffff;
      }
    }
    uVar2 = (ulonglong)(LZCOUNT((uint)((byte)this[8] >> 7)) << 0x20) >> 0x25;
    if (uVar2 == 0) {
      uVar3 = *(uint *)(this + 0xc);
    }
    else {
      uVar3 = (byte)this[8] & 0x7f;
    }
    if (uVar3 != 0) {
      if (uVar2 == 0) {
        uVar3 = *(uint *)(this + 0xc);
      }
      else {
        uVar3 = (byte)this[8] & 0x7f;
      }
      if (param_2 < (int)uVar3) {
        if (uVar2 == 0) {
          pBVar4 = *(BfLocaleStringData **)(this + 0x10);
        }
        else {
          pBVar4 = this + 0xc;
        }
        if (uVar2 == 0) {
          pBVar6 = *(BfLocaleStringData **)(this + 0x10);
        }
        else {
          pBVar6 = this + 0xc;
        }
        _sprintf(acStack_5050,"%c%c",(ulonglong)*(uint *)(pBVar6 + param_2 * 4),
                 (ulonglong)*(uint *)(pBVar4 + (param_2 + 1) * 4));
        iVar5 = _strcmp(acStack_5050,"\\n");
        if (iVar5 == 0) {
          this[0x22] = (BfLocaleStringData)0x1;
          return 10;
        }
        if (((ulonglong)(byte)this[8] << 0x20) >> 0x27 == 0) {
          pBVar4 = this + 0xc;
        }
        else {
          pBVar4 = *(BfLocaleStringData **)(this + 0x10);
        }
        return *(undefined4 *)(pBVar4 + param_2 * 4);
      }
    }
    uVar7 = 0;
  }
  else {
    uVar7 = 0xd;
  }
  return uVar7;
}


