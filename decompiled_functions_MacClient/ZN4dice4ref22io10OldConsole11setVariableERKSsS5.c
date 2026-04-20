/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref22io10OldConsole11setVariableERKSsS5_
 * Entry: 002925e0
 * Naming: semantic
 */


undefined8
__ZN4dice4ref22io10OldConsole11setVariableERKSsS5_(int param_1,undefined8 param_2,string *param_3)

{
  int iVar1;
  int iVar2;
  int local_20 [8];
  
  iVar1 = *(int *)(param_1 + 0x620);
  iVar2 = param_1 + iVar1 * 100 + 0x234;
  while( true ) {
    if (iVar1 < 0) {
      return 0;
    }
    __ZNKSt14__tree_deleterISt4pairIKSsSsENSt18__map_do_transformISsSsN4dice4ref219NoCaseStringCompareESaIS3_ELu7__bool80EE13value_compareESaIS3_EE4findISsEENSM_18__generic_iteratorILu7__bool80EEERKT_
              (local_20,iVar2,param_2);
    if (local_20[0] != iVar2 + 4) break;
    iVar2 = iVar2 + -100;
    iVar1 = iVar1 + -1;
  }
  std::string::assign((string *)(local_20[0] + 0x18),param_3);
  return 1;
}


