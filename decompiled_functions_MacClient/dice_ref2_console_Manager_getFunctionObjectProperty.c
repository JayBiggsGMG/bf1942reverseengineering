/*
 * Program: Battlefield 1942
 * Function: dice::ref2::console::Manager::getFunctionObjectProperty
 * Entry: 003a5bb4
 * Naming: semantic
 */


/* dice::ref2::console::Manager::getFunctionObjectProperty(char const*) const */

undefined4 __thiscall
dice::ref2::console::Manager::getFunctionObjectProperty(Manager *this,char *param_1)

{
  undefined4 uVar1;
  Manager *local_20;
  string asStack_1c [28];
  
  std::string::string(asStack_1c,param_1);
  __ZNKSt14__tree_deleterISt4pairIKSsPN4dice4ref27console6ObjectEENSt18__map_do_transformISsS7_NS4_19NoCaseStringCompareESaIS8_ELu7__bool80EE13value_compareESaIS8_EE4findISsEENSP_18__generic_iteratorILu7__bool80EEERKT_
            (&local_20,this + 0x18,asStack_1c);
  std::string::~string(asStack_1c);
  if (local_20 == this + 0x1c) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(local_20 + 0x18);
  }
  return uVar1;
}


