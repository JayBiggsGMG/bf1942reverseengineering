/*
 * Program: Battlefield 1942
 * Function: __ZNSt13__vec_deleterISt4pairISsjESaIS2_EE14append_reallocEmRKS2_N10Metrowerks8int2typeILi2EEE
 * Entry: 00840750
 * Naming: semantic
 */


void __ZNSt13__vec_deleterISt4pairISsjESaIS2_EE14append_reallocEmRKS2_N10Metrowerks8int2typeILi2EEE
               (undefined4 *param_1,int param_2,string *param_3)

{
  undefined4 uVar1;
  void *pvVar2;
  int iVar3;
  string *this;
  undefined1 *local_90 [16];
  void *local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined1 **local_2c;
  
  local_90[0] = (undefined1 *)register0x0000000c;
  iVar3 = __ZNSt13__vec_deleterISt4pairISsjESaIS2_EE7grow_byEm();
  local_50 = (void *)0x0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_50 = operator_new(iVar3 << 4);
  local_44 = param_1[1];
  this = (string *)((int)local_50 + local_44 * 0x10);
  local_48 = iVar3;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (this != (string *)0x0) {
      local_2c = local_90;
      std::string::string(this,param_3);
      *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_3 + 0xc);
    }
    this = this + 0x10;
    local_4c = local_4c + 1;
  }
  _memcpy(local_50,(void *)*param_1,param_1[1] << 4);
  iVar3 = local_4c + param_1[1];
  local_44 = local_44 - param_1[1];
  param_1[1] = 0;
  uVar1 = param_1[2];
  param_1[2] = local_48;
  pvVar2 = (void *)*param_1;
  *param_1 = local_50;
  local_4c = param_1[1];
  param_1[1] = iVar3;
  local_50 = pvVar2;
  local_48 = uVar1;
  __ZNSt20__vec_deleter_helperISt4pairISsjESaIS2_EED1Ev(&local_50);
  return;
}


