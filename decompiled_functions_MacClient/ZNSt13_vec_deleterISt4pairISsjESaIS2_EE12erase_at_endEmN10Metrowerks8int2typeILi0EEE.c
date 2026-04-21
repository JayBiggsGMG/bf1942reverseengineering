/*
 * Program: Battlefield 1942
 * Function: __ZNSt13__vec_deleterISt4pairISsjESaIS2_EE12erase_at_endEmN10Metrowerks8int2typeILi0EEE
 * Entry: 0083ef2c
 * Naming: semantic
 */


void __ZNSt13__vec_deleterISt4pairISsjESaIS2_EE12erase_at_endEmN10Metrowerks8int2typeILi0EEE
               (int *param_1,int param_2)

{
  int iVar1;
  string *this;
  
  iVar1 = param_1[1];
  param_1[1] = iVar1 - param_2;
  this = (string *)(*param_1 + iVar1 * 0x10);
  for (; param_2 != 0; param_2 = param_2 + -1) {
    this = this + -0x10;
    std::string::~string(this);
  }
  return;
}


