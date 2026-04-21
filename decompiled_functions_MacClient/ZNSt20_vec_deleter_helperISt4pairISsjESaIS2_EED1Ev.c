/*
 * Program: Battlefield 1942
 * Function: __ZNSt20__vec_deleter_helperISt4pairISsjESaIS2_EED1Ev
 * Entry: 00840884
 * Naming: semantic
 */


void __ZNSt20__vec_deleter_helperISt4pairISsjESaIS2_EED1Ev(int *param_1)

{
  string *psVar1;
  string *this;
  
  psVar1 = (string *)(*param_1 + param_1[3] * 0x10);
  this = psVar1 + param_1[1] * 0x10;
  while (psVar1 < this) {
    this = this + -0x10;
    std::string::~string(this);
  }
  param_1[1] = 0;
  __ZNSt13__vec_deleterISt4pairISsjESaIS2_EED2Ev(param_1);
  return;
}


