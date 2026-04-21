/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::getLipSync
 * Entry: 0043d268
 * Naming: semantic
 */


/* dice::bf::menu::getLipSync(std::string, int) */

void __thiscall dice::bf::menu::getLipSync(menu *this,string *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = std::string::compare(param_2,"UsEnglish");
  if (iVar1 == 0) {
    getUsEnglishLipSync(this,param_3);
  }
  else {
    iVar1 = std::string::compare(param_2,"English");
    if (iVar1 == 0) {
      getEnglishLipSync(this,param_3);
    }
    else {
      iVar1 = std::string::compare(param_2,"Russian");
      if (iVar1 == 0) {
        getRussianLipSync(this,param_3);
      }
      else {
        iVar1 = std::string::compare(param_2,"German");
        if (iVar1 == 0) {
          getGermanLipSync(this,param_3);
        }
        else {
          iVar1 = std::string::compare(param_2,"Japanese");
          if (iVar1 == 0) {
            getJapaneseLipSync(this,param_3);
          }
          else {
            getUsEnglishLipSync(this,param_3);
          }
        }
      }
    }
  }
  return;
}


