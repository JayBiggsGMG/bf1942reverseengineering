/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::GamePlay::controlPointChange
 * Entry: 00447664
 * Naming: semantic
 */


/* dice::bf::menu::GamePlay::controlPointChange(int, int, int) */

void __thiscall
dice::bf::menu::GamePlay::controlPointChange(GamePlay *this,int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  int iStack0000001c;
  int iStack00000024;
  int *local_110;
  wstring awStack_c8 [12];
  wstring awStack_bc [12];
  wstring awStack_b0 [12];
  string asStack_a4 [12];
  wstring awStack_98 [12];
  string asStack_8c [12];
  string asStack_80 [12];
  wstring awStack_74 [12];
  string asStack_68 [12];
  string asStack_5c [12];
  wstring awStack_50 [80];
  
  iStack0000001c = param_1;
  iStack00000024 = param_3;
  piVar1 = (int *)(**(code **)(*ref2::world::objectManager + 0x7c))
                            (ref2::world::objectManager,&DAT_00a57684);
  iVar2 = (**(code **)(*ref2::world::playerManager + 0x20))();
  local_110 = (int *)*piVar1;
  while( true ) {
    if ((ulonglong)(LZCOUNT((*piVar1 + piVar1[1] * 4) - (int)local_110) << 0x20) >> 0x25 != 0) {
      return;
    }
    if ((*local_110 != 0) && (iStack00000024 == *(int *)(*local_110 + 0x188))) break;
    local_110 = local_110 + 1;
  }
  ref2::Locale::getWideLocale(asStack_a4);
  std::operator+((wchar_t *)awStack_98,(wstring *)&DAT_007e53e8);
  std::operator+(awStack_c8,(wchar_t *)awStack_98);
  std::wstring::~wstring(awStack_98);
  std::wstring::~wstring((wstring *)asStack_a4);
  if (param_2 == 1) {
    std::string::string(asStack_8c,"AXIS_CAPTURED");
    ref2::Locale::getWideLocale(asStack_80);
    std::operator+(awStack_bc,(wchar_t *)asStack_80);
    std::wstring::~wstring((wstring *)asStack_80);
    std::string::~string(asStack_8c);
    std::operator+(awStack_74,awStack_c8,awStack_bc);
    BfMenu::outputGameInfoMessage(bfMenu,awStack_74,1);
    std::wstring::~wstring(awStack_74);
    std::wstring::~wstring(awStack_bc);
  }
  else if (param_2 == 2) {
    std::string::string(asStack_68,"ALLIES_CAPTURED");
    ref2::Locale::getWideLocale(asStack_5c);
    std::operator+(awStack_b0,(wchar_t *)asStack_5c);
    std::wstring::~wstring((wstring *)asStack_5c);
    std::string::~string(asStack_68);
    std::operator+(awStack_50,awStack_c8,awStack_b0);
    BfMenu::outputGameInfoMessage(bfMenu,awStack_50,2);
    std::wstring::~wstring(awStack_50);
    std::wstring::~wstring(awStack_b0);
  }
  if (iVar2 != 0) {
    uVar3 = 0xffffffffffffffff;
    if (param_2 == *(int *)(iVar2 + 0x8c)) {
      uVar3 = 0;
    }
    else if (iStack0000001c == *(int *)(iVar2 + 0x8c)) {
      uVar3 = 1;
    }
    if ((((*(int *)(bfMenu + 0x4e0) != 0) && ((int)uVar3 != -1)) && (bfMenu[0x13d] != (BfMenu)0x0))
       && (piVar1 = (int *)(**(code **)(**(int **)(bfMenu + 0x4e0) + 0x10))
                                     (*(int **)(bfMenu + 0x4e0),0), piVar1 != (int *)0x0)) {
      (**(code **)(*piVar1 + 0xc))(piVar1,uVar3);
    }
  }
  std::wstring::~wstring(awStack_c8);
  return;
}


