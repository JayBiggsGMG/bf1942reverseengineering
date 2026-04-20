/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::GamePlay::objectiveCompleted
 * Entry: 00447980
 * Naming: semantic
 */


/* dice::bf::menu::GamePlay::objectiveCompleted(dice::ref2::world::Objective*) */

void __thiscall dice::bf::menu::GamePlay::objectiveCompleted(GamePlay *this,Objective *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined8 unaff_r29;
  wstring awStack_a0 [12];
  wstring awStack_94 [12];
  string asStack_88 [12];
  wstring awStack_7c [12];
  wstring awStack_70 [12];
  string asStack_64 [12];
  wstring awStack_58 [76];
  undefined4 uStack_c;
  
  uStack_c = (undefined4)unaff_r29;
  iVar1 = *(int *)(param_1 + 0x118);
  piVar2 = *(int **)(param_1 + 0x4c);
  std::wstring::wstring(awStack_a0,L"");
  iVar3 = std::string::compare((string *)(piVar2 + 0x60),"");
  if (iVar3 != 0) {
    ref2::Locale::getWideLocale(asStack_88);
    std::operator+((wchar_t *)awStack_7c,(wstring *)&DAT_007e53e8);
    std::operator+(awStack_70,(wchar_t *)awStack_7c);
    std::wstring::assign(awStack_a0,awStack_70);
    std::wstring::~wstring(awStack_70);
    std::wstring::~wstring(awStack_7c);
    std::wstring::~wstring((wstring *)asStack_88);
  }
  if (iVar1 == 1) {
    unaff_r29 = 1;
  }
  else if (iVar1 == 2) {
    unaff_r29 = 2;
  }
  (**(code **)(*piVar2 + 0x94))(piVar2,unaff_r29);
  ref2::Locale::getWideLocale(asStack_64);
  std::operator+(awStack_94,(wchar_t *)asStack_64);
  std::wstring::~wstring((wstring *)asStack_64);
  std::operator+(awStack_58,awStack_a0,awStack_94);
  BfMenu::outputGameInfoMessage(bfMenu,awStack_58,unaff_r29);
  std::wstring::~wstring(awStack_58);
  std::wstring::~wstring(awStack_94);
  std::wstring::~wstring(awStack_a0);
  return;
}


