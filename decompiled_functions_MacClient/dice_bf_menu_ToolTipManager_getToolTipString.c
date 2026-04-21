/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::ToolTipManager::getToolTipString
 * Entry: 00466234
 * Naming: semantic
 */


/* dice::bf::menu::ToolTipManager::getToolTipString(int, std::string&) */

ToolTipManager * __thiscall
dice::bf::menu::ToolTipManager::getToolTipString(ToolTipManager *this,int param_1,string *param_2)

{
  int iStack0000001c;
  
  iStack0000001c = param_1;
  switch(param_1) {
  case 0:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_HEAVY_TANK");
    break;
  case 1:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_LIGHT_TANK");
    break;
  case 2:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_ARTILLERY");
    break;
  case 3:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_APC");
    break;
  case 4:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_SCOUTCAR");
    break;
  case 5:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_FIGHTER");
    break;
  case 6:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_DIVE_BOMBER");
    break;
  case 7:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_BOMBER");
    break;
  case 8:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_AAGUN");
    break;
  case 9:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_STATMAG");
    break;
  case 10:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_DESTROYER");
    break;
  case 0xb:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_BATTLESHIP");
    break;
  case 0xc:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_CARRIER");
    break;
  case 0xd:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_SUBMARINE");
    break;
  case 0xe:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_LCVP");
    break;
  case 0xf:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_DEFGUN");
    break;
  case 0x10:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_BF110");
    break;
  case 0x11:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_MOSQUITO");
    break;
  case 0x12:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_ANTI_TANK_GUN");
    break;
  case 0x13:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_ARMORED_CAR");
    break;
  case 0x14:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_STURMGESCHUTZ");
    break;
  case 0x15:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_M3GMC");
    break;
  case 0x16:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_AW52");
    break;
  case 0x17:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_HO229");
    break;
  case 0x18:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_T95");
    break;
  case 0x19:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_STURMTIGER");
    break;
  case 0x1a:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_FLAKPANZER");
    break;
  case 0x1b:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_T34CALLIOPE");
    break;
  case 0x1c:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_GOBLIN");
    break;
  case 0x1d:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_COMMANDORAFT");
    break;
  case 0x1e:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_C47");
    break;
  case 0x1f:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_LVT4");
    break;
  case 0x20:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_HD42");
    break;
  case 0x21:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_R75");
    break;
  case 0x22:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_SCHWIMMWAGEN");
    break;
  case 0x23:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_NATTER");
    break;
  case 0x24:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_WASSERFALL");
    break;
  case 0x25:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_ROCKETPACK");
    break;
  case 0x26:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_RADARTOWER");
    break;
  case 0x27:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_PTBOAT");
    break;
  case 0x28:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_PTRAFT");
    break;
  case 0x29:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_HELICOPTER");
    break;
  case 0x2a:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_ROCKETPLATFORM");
    break;
  case 0x2b:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_KETTENKRAD");
    break;
  case 0x2c:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_MUNITIONSPANZER");
    break;
  case 0x2d:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_M4A1");
    break;
  case 0x2e:
    this = (ToolTipManager *)std::string::assign(param_2,"TOOLTIP_SASWILLY");
  }
  return this;
}


