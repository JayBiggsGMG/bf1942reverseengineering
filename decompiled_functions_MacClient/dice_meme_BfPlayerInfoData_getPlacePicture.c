/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfPlayerInfoData::getPlacePicture
 * Entry: 00601c7c
 * Naming: semantic
 */


/* dice::meme::BfPlayerInfoData::getPlacePicture(int, int) */

void dice::meme::BfPlayerInfoData::getPlacePicture(int param_1,int param_2)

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


