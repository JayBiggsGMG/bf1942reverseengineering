/*
 * Program: Battlefield 1942
 * Function: _PbAuthClient
 * Entry: 0002d968
 * Naming: semantic
 */


undefined8 _PbAuthClient(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  
  if (DAT_0097f688 == (code *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*DAT_0097f688)(&_pbsv,param_1,param_2,param_3);
  }
  return uVar1;
}


