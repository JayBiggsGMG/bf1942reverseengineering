/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::sayAll
 * Entry: 0041ad7c
 * Naming: semantic
 */


/* dice::bf::BfMenu::sayAll() */

undefined8 __thiscall dice::bf::BfMenu::sayAll(BfMenu *this)

{
  BfMenu *pBVar8;
  int *piVar2;
  int *piVar3;
  int iVar4;
  char cVar6;
  char *pcVar5;
  undefined8 uVar1;
  uint uVar7;
  string asStack_74 [12];
  string asStack_68 [12];
  string asStack_5c [12];
  wstring awStack_50 [80];
  
  _pBVar8 = (BfMenu *)(longlong)(int)this;
  if (*(char *)(*(int *)(menu::menuManager + 0x38) + 0x75) == '\0') {
    convertToString(this,*(Data **)(this + 0x340),(string *)(this + 0x334));
    piVar2 = (int *)getLocalPlayer();
    if ((longlong)(-(((ulonglong)(byte)this[0x334] << 0x20) >> 0x27) << 0x20) < 0) {
      uVar7 = *(uint *)(this + 0x338);
    }
    else {
      uVar7 = (byte)this[0x334] & 0x7f;
    }
    if (uVar7 != 0) {
      piVar3 = (int *)(**(code **)(*game + 8))(game,0x1d4c2);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)(**(code **)(*game + 8))(game,0x1d4c1);
        if (piVar3 != (int *)0x0) {
          if (piVar2 == (int *)0x0) {
            (**(code **)(*piVar3 + 0x178))
                      (piVar3,0xffffffffffffffff,(undefined8)(_pBVar8 + 0x334),0,0);
          }
          else {
            uVar1 = (**(code **)(*piVar2 + 0x48))(piVar2);
            (**(code **)(*piVar3 + 0x178))(piVar3,uVar1,(undefined8)(_pBVar8 + 0x334),0,0);
          }
        }
      }
      else {
        (**(code **)(*piVar3 + 0x94))(piVar3,(undefined8)(_pBVar8 + 0x334));
        if (piVar2 != (int *)0x0) {
          iVar4 = (**(code **)(*piVar2 + 0x48))(piVar2);
          cVar6 = isInIgnoreList(this,iVar4);
          if (cVar6 == '\0') {
            pcVar5 = (char *)(**(code **)(*piVar2 + 0x1c))(piVar2);
            std::operator+(asStack_68,pcVar5);
            std::operator+(asStack_5c,asStack_68,(undefined8)(_pBVar8 + 0x334));
            stringToWideString(asStack_74);
            std::string::~string(asStack_5c);
            std::string::~string(asStack_68);
            std::wstring::wstring(awStack_50,(wstring *)asStack_74);
            outputChatMessage(_pBVar8,awStack_50,0,piVar2[0x23]);
            std::wstring::~wstring(awStack_50);
            std::wstring::~wstring((wstring *)asStack_74);
          }
        }
      }
    }
  }
  return 1;
}


