/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::GeometryTemplateManager::getWorkingFolderAndFile
 * Entry: 00303838
 * Naming: semantic
 */


/* dice::ref2::geom::GeometryTemplateManager::getWorkingFolderAndFile(dice::ref2::geom::IGeometryTemplate*)
   const */

GeometryTemplateManager * __thiscall
dice::ref2::geom::GeometryTemplateManager::getWorkingFolderAndFile
          (GeometryTemplateManager *this,IGeometryTemplate *param_1)

{
  GeometryTemplateManager *pGVar1;
  IGeometryTemplate *pIStack0000001c;
  GeometryTemplateManager *local_20 [8];
  
  pIStack0000001c = param_1;
  if (DAT_009c3c88 == '\0') {
    DAT_009c3c70 = 0;
    DAT_009c3c74 = 0;
    DAT_009c3c78 = 0;
    ___register_global_object(&DAT_009c3c70,std::string::~string,&DAT_009c3c7c);
    DAT_009c3c88 = '\x01';
  }
  if (pIStack0000001c == (IGeometryTemplate *)0x0) {
    pGVar1 = (GeometryTemplateManager *)&DAT_009c3c70;
  }
  else {
    __ZNKSt14__tree_deleterISt4pairIKPKvSsESt20__base_value_compareIS2_SsSt4lessIS2_EESaIS5_EE4findIS2_EENSL_18__generic_iteratorILu7__bool80EEERKT_
              (local_20,this + 0xc,&stack0x0000001c);
    pGVar1 = local_20[0] + 0x10;
    if (local_20[0] == this + 0x10) {
      pGVar1 = (GeometryTemplateManager *)&DAT_009c3c70;
    }
  }
  return pGVar1;
}


