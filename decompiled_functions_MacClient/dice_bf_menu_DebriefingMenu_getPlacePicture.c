/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::DebriefingMenu::getPlacePicture
 * Entry: 00446d20
 * Naming: semantic
 */


/* dice::bf::menu::DebriefingMenu::getPlacePicture(int, int) */

void dice::bf::menu::DebriefingMenu::getPlacePicture(int param_1,int param_2)

{
  int in_r5;
  int in_r6;
  
  if (in_r6 == 1) {
    if (in_r5 == 1) {
      std::string::string((string *)param_1,"Debriefing/medals/axis_XL_gold_32x32.tga");
    }
    else if (in_r5 == 2) {
      std::string::string((string *)param_1,"Debriefing/medals/axis_XL_silver_32x32.tga");
    }
    else if (in_r5 == 3) {
      std::string::string((string *)param_1,"Debriefing/medals/axis_XL_bronze_32x32.tga");
    }
    else {
      std::string::string((string *)param_1,"Debriefing/medals/empty_8x8.tga");
    }
  }
  else if (in_r6 == 2) {
    if (in_r5 == 1) {
      std::string::string((string *)param_1,"Debriefing/medals/allied_XL_gold_32x32.tga");
    }
    else if (in_r5 == 2) {
      std::string::string((string *)param_1,"Debriefing/medals/allied_XL_silver_32x32.tga");
    }
    else if (in_r5 == 3) {
      std::string::string((string *)param_1,"Debriefing/medals/allied_XL_bronze_32x32.tga");
    }
    else {
      std::string::string((string *)param_1,"Debriefing/medals/empty_8x8.tga");
    }
  }
  else {
    std::string::string((string *)param_1,"Debriefing/medals/empty_8x8.tga");
  }
  return;
}


