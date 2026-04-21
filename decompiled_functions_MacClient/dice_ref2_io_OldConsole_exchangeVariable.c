/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::OldConsole::exchangeVariable
 * Entry: 00291b28
 * Naming: semantic
 */


/* dice::ref2::io::OldConsole::exchangeVariable(std::string const&, std::string&) */

undefined8 __thiscall
dice::ref2::io::OldConsole::exchangeVariable(OldConsole *this,string *param_1,string *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  uint local_20 [8];
  
  uVar1 = (ulonglong)*(uint *)(this + 0x620);
  lVar2 = (longlong)(int)this + uVar1 * 100 + 0x234;
  while( true ) {
    if ((int)uVar1 < 0) {
      return 0;
    }
    __ZNKSt14__tree_deleterISt4pairIKSsSsENSt18__map_do_transformISsSsN4dice4ref219NoCaseStringCompareESaIS3_ELu7__bool80EE13value_compareESaIS3_EE4findISsEENSM_18__generic_iteratorILu7__bool80EEERKT_
              (local_20,lVar2,param_1);
    if ((ulonglong)local_20[0] != (lVar2 + 4U & 0xffffffff)) break;
    lVar2 = lVar2 + -100;
    uVar1 = uVar1 - 1;
  }
  std::string::assign(param_2,(string *)(local_20[0] + 0x18));
  return 1;
}


