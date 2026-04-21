// Original: __tcf_1
// Cleaned: tcf::1
// Address: 0x08435AC0


void __tcf_1(void)

{
  OBJECTINFO *pOVar1;
  
  for (pOVar1 = dice::ref2::io::NetworkManager::
                analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::objectInfos;
      pOVar1 != DAT_087553a8; pOVar1 = pOVar1 + 8) {
  }
  std::
  __simple_alloc<dice::ref2::io::NetworkManager::OBJECTINFO,std::__default_alloc_template<true,0>>::
  deallocate(dice::ref2::io::NetworkManager::
             analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::objectInfos,
             DAT_087553ac -
             (int)dice::ref2::io::NetworkManager::
                  analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::objectInfos >> 3)
  ;
  return;
}

