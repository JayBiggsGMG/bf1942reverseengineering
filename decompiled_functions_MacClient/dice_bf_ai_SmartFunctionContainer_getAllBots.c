/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SmartFunctionContainer::getAllBots
 * Entry: 00737c74
 * Naming: semantic
 */


/* dice::bf::ai::SmartFunctionContainer::getAllBots() */

void dice::bf::ai::SmartFunctionContainer::getAllBots(void)

{
  int *piVar1;
  int *piVar4;
  AIPlayer *this;
  undefined8 uVar2;
  uint uVar5;
  ostream *poVar6;
  ctype *pcVar7;
  char cVar8;
  ulonglong uVar3;
  ulonglong uVar9;
  uint local_d0;
  locale alStack_c8 [8];
  undefined **local_c0 [8];
  locale alStack_a0 [8];
  undefined1 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined **local_84 [33];
  
  piVar1 = IBotManager::instance;
  local_84[0] = &PTR__ios_00966b48;
  std::ostream::ostream((ostream *)local_c0,(streambuf *)&PTR_PTR_00966ab4);
  local_c0[2] = (undefined **)0x0;
  local_c0[0] = &PTR__ostringstream_00966a6c;
  local_84[0] = &PTR__ostringstream_00966a80;
  local_c0[1] = &PTR__streambuf_00966b08;
  local_c0[3] = (undefined **)0x0;
  local_c0[4] = (undefined **)0x0;
  local_c0[5] = (undefined **)0x0;
  local_c0[6] = (undefined **)0x0;
  local_c0[7] = (undefined **)0x0;
  std::locale::locale(alStack_a0);
  local_94 = 0;
  local_c0[1] = &PTR__stringbuf_00966ac8;
  uVar9 = 0;
  local_98 = 0x10;
  local_90 = 0;
  local_8c = 0;
  local_88 = 0;
  while( true ) {
    uVar3 = (**(code **)(*piVar1 + 8))(piVar1);
    if ((uVar3 & 0xffffffff) <= (uVar9 & 0xffffffff)) break;
    piVar4 = (int *)(**(code **)(*piVar1 + 0x18))(piVar1,uVar9);
    if (piVar4 != (int *)0x0) {
      this = (AIPlayer *)(**(code **)(*piVar4 + 0xb4))();
      uVar2 = AIPlayer::getName(this);
      uVar5 = (**(code **)(*piVar4 + 0xe0))(piVar4);
      poVar6 = (ostream *)std::ostream::operator<<((ostream *)local_c0,uVar5);
      poVar6 = std::operator<<(poVar6," ");
      poVar6 = std::operator<<(poVar6,uVar2);
      std::ios_base::getloc();
      local_d0 = local_d0 & 0xffffff;
      pcVar7 = std::__use_facet<std::ctype<char>>(alStack_c8,local_d0);
      cVar8 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
      std::locale::~locale(alStack_c8);
      poVar6 = (ostream *)std::ostream::put(poVar6,cVar8);
      std::ostream::flush(poVar6);
    }
    uVar9 = uVar9 + 1;
  }
  std::ostringstream::str();
  local_c0[0] = &PTR__ostringstream_00966a6c;
  local_84[0] = &PTR__ostringstream_00966a80;
  local_c0[1] = &PTR__stringbuf_00966ac8;
  std::string::~string((string *)&local_90);
  local_c0[1] = &PTR__streambuf_00966b08;
  std::locale::~locale(alStack_a0);
  local_c0[0] = (undefined **)PTR_PTR_00966ab4;
  *(undefined **)((int)local_c0 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
  local_84[0] = &PTR__ios_00966b48;
  std::ios_base::~ios_base((ios_base *)local_84);
  return;
}


