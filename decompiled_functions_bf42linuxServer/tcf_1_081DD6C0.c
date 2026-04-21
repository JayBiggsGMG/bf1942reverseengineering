// Original: __tcf_1
// Cleaned: tcf::1
// Address: 0x081DD6C0


void __tcf_1(void)

{
  allocator *paVar1;
  int *piVar2;
  int iVar3;
  
  paVar1 = (allocator *)
           (dice::ref2::world::ObjectTemplateManager::getClassNameFromTemplateClassID(unsigned_int)
            ::noClass + -0xc);
  LOCK();
  piVar2 = (int *)(dice::ref2::world::ObjectTemplateManager::
                   getClassNameFromTemplateClassID(unsigned_int)::noClass + -4);
  iVar3 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy(paVar1);
  }
  return;
}

