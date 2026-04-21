/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectTemplate::queryComponent
 * Entry: 0018de20
 * Naming: semantic
 */


/* dice::ref2::world::ObjectTemplate::queryComponent(unsigned int, unsigned int) */

undefined8 __thiscall
dice::ref2::world::ObjectTemplate::queryComponent(ObjectTemplate *this,uint param_1,uint param_2)

{
  undefined8 uVar1;
  uint uStack0000001c;
  ObjectTemplate *local_20 [8];
  
  uStack0000001c = param_1;
  __ZNKSt14__tree_deleterISt4pairIKjN4dice4ref28SmartPtrINS3_5IBaseEEEENSt18__map_do_transformIjS6_St4lessIjESaIS7_ELu7__bool80EE13value_compareESaIS7_EE4findIjEENSP_18__generic_iteratorILu7__bool80EEERKT_
            (local_20,this + 0x28,&stack0x0000001c);
  if (local_20[0] == this + 0x2c) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(local_20[0] + 0x10) + 8))(*(int **)(local_20[0] + 0x10),param_2)
    ;
  }
  return uVar1;
}


