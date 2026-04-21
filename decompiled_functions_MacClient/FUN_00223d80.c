/*
 * Program: Battlefield 1942
 * Function: FUN_00223d80
 * Entry: 00223d80
 * Naming: address-based
 */


void FUN_00223d80(undefined8 param_1,string *param_2)

{
  std::string::string((string *)param_1,param_2);
  dice::ref2::fixPathDelimiters((string *)param_1,'/');
  FUN_00223cc8(param_1);
  return;
}


