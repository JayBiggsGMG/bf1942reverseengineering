// Original: __tcf_0
// Cleaned: tcf::0
// Address: 0x08392A10


void __tcf_0(void)

{
  allocator *paVar1;
  int *piVar2;
  int iVar3;
  
  paVar1 = (allocator *)
           (dice::ref2::geom::GeometryTemplateManager::
            getWorkingFolderAndFile(dice::ref2::geom::IGeometryTemplate*)::emptyString + -0xc);
  LOCK();
  piVar2 = (int *)(dice::ref2::geom::GeometryTemplateManager::
                   getWorkingFolderAndFile(dice::ref2::geom::IGeometryTemplate*)::emptyString + -4);
  iVar3 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy(paVar1);
  }
  return;
}

