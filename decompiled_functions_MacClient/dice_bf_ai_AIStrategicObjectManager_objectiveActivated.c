/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObjectManager::objectiveActivated
 * Entry: 006210f0
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObjectManager::objectiveActivated(std::string const&) */

void __thiscall
dice::bf::ai::AIStrategicObjectManager::objectiveActivated
          (AIStrategicObjectManager *this,string *param_1)

{
  AIStrategicArea *this_00;
  AIStrategicObjectManager *local_20 [8];
  
  __ZNKSt14__tree_deleterISt4pairIKSsS0_IfSsEENSt18__map_do_transformISsS3_St4lessISsESaIS4_ELu7__bool80EE13value_compareESaIS4_EE4findISsEENSM_18__generic_iteratorILu7__bool80EEERKT_
            (local_20,this + 0x58,param_1);
  if (local_20[0] != this + 0x5c) {
    this_00 = (AIStrategicArea *)getStrategicArea((string *)this);
    AIStrategicArea::objectiveActivated(this_00,*(float *)(local_20[0] + 0x18));
  }
  return;
}


