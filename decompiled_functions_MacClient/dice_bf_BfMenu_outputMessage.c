/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::outputMessage
 * Entry: 00424618
 * Naming: semantic
 */


/* dice::bf::BfMenu::outputMessage(std::wstring, int, int, int*, int, float*, int, __bool8) */

void dice::bf::BfMenu::outputMessage
               (undefined8 param_1,wstring *param_2,int param_3,uint param_4,uint *param_5,
               int param_6,undefined8 param_7,int param_8)

{
  uint uVar1;
  BfMenu *this;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 uVar6;
  BfListBoxData *pBVar7;
  double in_f30;
  double in_f31;
  char in_stack_0000003b;
  string asStack_108 [12];
  string asStack_fc [12];
  string asStack_f0 [12];
  string asStack_e4 [12];
  wstring awStack_d8 [12];
  wstring awStack_cc [12];
  string asStack_c0 [12];
  wstring awStack_b4 [12];
  string asStack_a8 [12];
  wstring awStack_9c [12];
  string asStack_90 [12];
  wstring awStack_84 [12];
  string asStack_78 [12];
  wstring awStack_6c [108];
  
  this = (BfMenu *)FUN_007a44cc();
  if (this[0x13d] == (BfMenu)0x0) {
    initHud(this);
    this[0x13d] = (BfMenu)0x1;
  }
  if (*(char *)(setup + 0x2c2) == '\0') {
    if (this[0x5b4] == (BfMenu)0x0) {
      iVar3 = *(int *)(this + 0x56c) + *(int *)(this + 0x570) + *(int *)(this + 0x568);
    }
    else {
      iVar3 = *(int *)(this + 0x5b8);
    }
    if (iVar3 != *(int *)(*(int *)(this + 0x38c) + 0x4c)) {
      meme::BfListBoxData::enableCache(*(BfListBoxData **)(this + 0x38c),iVar3);
    }
    uVar1 = *param_5;
    uVar4 = (ulonglong)uVar1;
    if ((param_6 <= (int)*param_5) &&
       (removeMessage(this,param_4,(int *)param_5), param_6 <= (int)uVar1)) {
      uVar4 = uVar4 - 1;
    }
    uVar6 = 0x3ff0000000000000;
    lVar5 = uVar4 + param_4;
    if (in_stack_0000003b == '\0') {
      if (param_3 == 0) {
        _pBVar7 = (BfListBoxData *)(double)*(float *)(this + 0x3c);
        in_f30 = (double)*(float *)(this + 0x40);
        in_f31 = (double)*(float *)(this + 0x44);
      }
      else if ((param_3 == 1) || (param_3 == 3)) {
        _pBVar7 = (BfListBoxData *)(double)*(float *)(this + 0xc);
        in_f30 = (double)*(float *)(this + 0x10);
        in_f31 = (double)*(float *)(this + 0x14);
      }
      else if ((param_3 == 2) || (param_3 == 4)) {
        _pBVar7 = (BfListBoxData *)(double)*(float *)(this + 0x18);
        in_f30 = (double)*(float *)(this + 0x1c);
        in_f31 = (double)*(float *)(this + 0x20);
      }
    }
    else {
      _pBVar7 = (BfListBoxData *)0x0;
      in_f30 = 1.0;
      in_f31 = 0.0;
    }
    if (param_3 == 0) {
      std::wstring::wstring(awStack_d8,L"");
      meme::BfListBoxData::replaceCellData
                ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                 0x3ff0000000000000,*(undefined4 *)(this + 0x38c),0,lVar5);
      std::wstring::~wstring(awStack_d8);
      std::wstring::wstring(awStack_cc,param_2);
      meme::BfListBoxData::replaceCellData
                (_pBVar7,in_f30,in_f31,uVar6,*(undefined4 *)(this + 0x38c),1,lVar5);
      std::wstring::~wstring(awStack_cc);
    }
    else {
      iVar3 = (int)lVar5;
      if (param_3 == 1) {
        std::string::string(asStack_108,(string *)(this + 0x408));
        std::string::string(asStack_c0,asStack_108);
        iVar2 = meme::BfListBoxData::getPictureHandle
                          (*(BfListBoxData **)(this + 0x38c),*(undefined4 *)(this + 0x114));
        meme::BfListBoxData::replaceCellData
                  (*(BfListBoxData **)(this + 0x38c),0,iVar3,iVar2,16.0,16.0,0.0,11.0);
        std::string::~string(asStack_c0);
        std::wstring::wstring(awStack_b4,param_2);
        meme::BfListBoxData::replaceCellData
                  (_pBVar7,in_f30,in_f31,uVar6,*(undefined4 *)(this + 0x38c),1,lVar5);
        std::wstring::~wstring(awStack_b4);
        std::string::~string(asStack_108);
      }
      else if (param_3 == 2) {
        std::string::string(asStack_fc,(string *)(this + 0x438));
        std::string::string(asStack_a8,asStack_fc);
        iVar2 = meme::BfListBoxData::getPictureHandle
                          (*(BfListBoxData **)(this + 0x38c),*(undefined4 *)(this + 0x114));
        meme::BfListBoxData::replaceCellData
                  (*(BfListBoxData **)(this + 0x38c),0,iVar3,iVar2,16.0,16.0,0.0,11.0);
        std::string::~string(asStack_a8);
        std::wstring::wstring(awStack_9c,param_2);
        meme::BfListBoxData::replaceCellData
                  (_pBVar7,in_f30,in_f31,uVar6,*(undefined4 *)(this + 0x38c),1,lVar5);
        std::wstring::~wstring(awStack_9c);
        std::string::~string(asStack_fc);
      }
      else if (param_3 == 3) {
        std::string::string(asStack_f0,(string *)(this + 0x408));
        std::string::string(asStack_90,asStack_f0);
        iVar2 = meme::BfListBoxData::getPictureHandle
                          (*(BfListBoxData **)(this + 0x38c),*(undefined4 *)(this + 0x114));
        meme::BfListBoxData::replaceCellData
                  (*(BfListBoxData **)(this + 0x38c),0,iVar3,iVar2,16.0,16.0,0.0,11.0);
        std::string::~string(asStack_90);
        std::wstring::wstring(awStack_84,param_2);
        meme::BfListBoxData::replaceCellData
                  (_pBVar7,in_f30,in_f31,uVar6,*(undefined4 *)(this + 0x38c),1,lVar5);
        std::wstring::~wstring(awStack_84);
        std::string::~string(asStack_f0);
      }
      else if (param_3 == 4) {
        std::string::string(asStack_e4,(string *)(this + 0x438));
        std::string::string(asStack_78,asStack_e4);
        iVar2 = meme::BfListBoxData::getPictureHandle
                          (*(BfListBoxData **)(this + 0x38c),*(undefined4 *)(this + 0x114));
        meme::BfListBoxData::replaceCellData
                  (*(BfListBoxData **)(this + 0x38c),0,iVar3,iVar2,16.0,16.0,0.0,11.0);
        std::string::~string(asStack_78);
        std::wstring::wstring(awStack_6c,param_2);
        meme::BfListBoxData::replaceCellData
                  (_pBVar7,in_f30,in_f31,uVar6,*(undefined4 *)(this + 0x38c),1,lVar5);
        std::wstring::~wstring(awStack_6c);
        std::string::~string(asStack_e4);
      }
    }
    *param_5 = *param_5 + 1;
    *(float *)(this + 0x5a4) = 0.0;
    *(uint *)(this + param_8 * 4 + 0x354) = *param_5 * 0xe;
  }
  FUN_007a4518();
  return;
}


