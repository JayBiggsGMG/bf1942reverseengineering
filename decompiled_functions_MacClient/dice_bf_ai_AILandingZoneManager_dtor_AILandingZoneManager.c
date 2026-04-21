/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AILandingZoneManager::~AILandingZoneManager
 * Entry: 007373fc
 * Naming: semantic
 */


/* dice::bf::ai::AILandingZoneManager::~AILandingZoneManager() */

void __thiscall
dice::bf::ai::AILandingZoneManager::~AILandingZoneManager(AILandingZoneManager *this)

{
  AILandingZone *this_00;
  undefined4 *puVar1;
  
  *(undefined ***)this = &PTR__AILandingZoneManager_00945f8c;
  for (puVar1 = *(undefined4 **)(this + 0x10);
      puVar1 != (undefined4 *)(*(int *)(this + 0x10) + *(int *)(this + 0x14) * 4);
      puVar1 = puVar1 + 1) {
    this_00 = (AILandingZone *)*puVar1;
    if (this_00 != (AILandingZone *)0x0) {
      AILandingZone::~AILandingZone(this_00);
      operator_delete(this_00);
    }
  }
  std::string::~string((string *)(this + 0x24));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x10));
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                     *)(this + 4));
  operator_delete(this);
  return;
}


