/*
 * Program: Battlefield 1942
 * Function: std::string::init<char*>
 * Entry: 007f3904
 * Naming: semantic
 */


/* void std::string::init<char*>(char*, char*, std::forward_iterator_tag) */

void std::string::init<char*>(string *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 local_20;
  
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  reserve(param_1,(int)param_3 - (int)param_2);
  do_replace(param_1,0,0,param_2,param_3,local_20);
  return;
}


