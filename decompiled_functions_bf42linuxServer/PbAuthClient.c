// Original: PbAuthClient
// Cleaned: PbAuthClient
// Address: 0x080E0470


undefined4 __regparm1
PbAuthClient(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (pbsv._348_4_ != 0) {
    uVar1 = (*(code *)pbsv._348_4_)(pbsv,param_2,param_3,param_4,param_1,param_1);
  }
  return uVar1;
}

