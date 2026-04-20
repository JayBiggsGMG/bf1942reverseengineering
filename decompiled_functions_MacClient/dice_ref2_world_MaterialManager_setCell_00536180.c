/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::MaterialManager::setCell
 * Entry: 00536180
 * Naming: semantic
 */


/* dice::ref2::world::MaterialManager::setCell(unsigned int, float, std::string) */

void dice::ref2::world::MaterialManager::setCell
               (double param_1_00,int *param_1,undefined8 param_3,undefined8 param_4,string *param_5
               )

{
  float *pfVar1;
  string asStack_30 [48];
  
  if (param_1[7] != -1) {
    pfVar1 = (float *)(**(code **)(*param_1 + 0x3c))(param_1,param_1[7],param_3);
    if (pfVar1 != (float *)0x0) {
      *pfVar1 = (float)param_1_00;
      std::string::string(asStack_30,param_5);
      MMCell::setEffectTemplate(0x3ff0000000000000,pfVar1,asStack_30);
      std::string::~string(asStack_30);
    }
  }
  return;
}


