/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Scoreboard::getDebriefingKitPicture
 * Entry: 00453aac
 * Naming: semantic
 */


/* dice::bf::menu::Scoreboard::getDebriefingKitPicture(int, __bool8) const */

void dice::bf::menu::Scoreboard::getDebriefingKitPicture
               (undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  string *this;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined1 uStack00000027;
  
  this = (string *)param_1;
  uStack0000001c = param_2;
  uStack00000020 = param_3;
  uStack00000027 = param_4;
  switch(param_3) {
  case 0:
    std::string::string(this,"ToolTip/1_16x16.tga");
    break;
  case 1:
    std::string::string(this,"ToolTip/2_16x16.tga");
    break;
  case 2:
    std::string::string(this,"ToolTip/3_16x16.tga");
    break;
  case 3:
    std::string::string(this,"ToolTip/4_16x16.tga");
    break;
  case 4:
    std::string::string(this,"ToolTip/5_16x16.tga");
    break;
  case 5:
    std::string::string(this,"ToolTip/6_16x16.tga");
    break;
  case 6:
    std::string::string(this,"ToolTip/7_16x16.tga");
    break;
  case 7:
    std::string::string(this,"ToolTip/8_16x16.tga");
    break;
  case 8:
    std::string::string(this,"ToolTip/9_16x16.tga");
    break;
  case 9:
    std::string::string(this,"ToolTip/10_16x16.tga");
    break;
  default:
    getDeadKitPicture(param_1,param_2,param_4);
  }
  return;
}


