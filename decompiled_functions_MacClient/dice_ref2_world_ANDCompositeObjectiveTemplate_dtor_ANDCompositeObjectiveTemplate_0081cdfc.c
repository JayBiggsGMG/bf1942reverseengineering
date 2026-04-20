/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ANDCompositeObjectiveTemplate::~ANDCompositeObjectiveTemplate
 * Entry: 0081cdfc
 * Naming: semantic
 */


/* dice::ref2::world::ANDCompositeObjectiveTemplate::~ANDCompositeObjectiveTemplate() */

void __thiscall
dice::ref2::world::ANDCompositeObjectiveTemplate::~ANDCompositeObjectiveTemplate
          (ANDCompositeObjectiveTemplate *this)

{
  *(undefined ***)this = &PTR_addRef_00967d10;
  *(undefined ***)(this + 4) = &PTR_addRef_00967d70;
  std::__vec_deleter<std::string,std::allocator<std::string>>::~__vec_deleter
            ((__vec_deleter<std::string,std::allocator<std::string>> *)(this + 0x18c));
  *(undefined ***)this = &PTR_addRef_00967db0;
  *(undefined ***)(this + 4) = &PTR_addRef_00967e10;
  std::string::~string((string *)(this + 0x180));
  *(undefined ***)this = &PTR_addRef_0090d000;
  *(undefined ***)(this + 4) = &PTR_addRef_0090d060;
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
                     *)(this + 0x168));
  std::string::~string((string *)(this + 300));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0xe8));
  std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~__vec_deleter
            ((__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)(this + 0xdc));
  std::__vec_deleter<std::string,std::allocator<std::string>>::~__vec_deleter
            ((__vec_deleter<std::string,std::allocator<std::string>> *)(this + 0xd0));
  std::string::~string((string *)(this + 0x70));
  std::string::~string((string *)(this + 100));
  std::string::~string((string *)(this + 0x58));
  SimpleSoundTemplate::~SimpleSoundTemplate((SimpleSoundTemplate *)(this + 0x38));
  *(undefined **)this = &DAT_0090ca00;
  *(undefined **)(this + 4) = &DAT_0090ca60;
  std::
  __tree_deleter<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>,std::__map_do_transform<unsigned_int,dice::ref2::SmartPtr<dice::ref2::IBase>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>,std::__map_do_transform<unsigned_int,dice::ref2::SmartPtr<dice::ref2::IBase>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>>
                     *)(this + 0x28));
  std::string::~string((string *)(this + 0x14));
  std::string::~string((string *)(this + 8));
  operator_delete(this);
  return;
}


