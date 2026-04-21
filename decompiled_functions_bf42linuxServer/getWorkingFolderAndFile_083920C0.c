// Original: getWorkingFolderAndFile
// Cleaned: getWorkingFolderAndFile
// Address: 0x083920C0


/* dice::ref2::geom::GeometryTemplateManager::getWorkingFolderAndFile(dice::ref2::geom::IGeometryTemplate*)
   const */

undefined4 * __thiscall
dice::ref2::geom::GeometryTemplateManager::getWorkingFolderAndFile
          (GeometryTemplateManager *this,IGeometryTemplate *param_1)

{
  IGeometryTemplate *local_20 [6];
  
  if (getWorkingFolderAndFile(dice::ref2::geom::IGeometryTemplate*)::emptyString == '\0') {
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    getWorkingFolderAndFile(dice::ref2::geom::IGeometryTemplate*)::emptyString = '\x01';
    getWorkingFolderAndFile(dice::ref2::geom::IGeometryTemplate*)::emptyString = &DAT_0871273c;
    atexit(::__tcf_0);
  }
  if ((param_1 != (IGeometryTemplate *)0x0) &&
     (std::
      _Rb_tree<dice::ref2::geom::IGeometryTemplate*,std::pair<dice::ref2::geom::IGeometryTemplate*const,std::string>,std::_Select1st<std::pair<dice::ref2::geom::IGeometryTemplate*const,std::string>>,std::less<dice::ref2::geom::IGeometryTemplate*>,std::allocator<std::pair<dice::ref2::geom::IGeometryTemplate*const,std::string>>>
      ::find(local_20), local_20[0] != *(IGeometryTemplate **)(this + 0xc))) {
    return (undefined4 *)(local_20[0] + 0x14);
  }
  return &getWorkingFolderAndFile(dice::ref2::geom::IGeometryTemplate*)::emptyString;
}

