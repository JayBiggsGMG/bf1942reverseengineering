// Original: getTemplate
// Cleaned: getTemplate
// Address: 0x08392250


/* dice::ref2::geom::GeometryTemplateManager::getTemplate(std::string const&) */

IGeometryTemplate * __thiscall
dice::ref2::geom::GeometryTemplateManager::getTemplate
          (GeometryTemplateManager *this,string *param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  IGeometryTemplate *pIVar4;
  int *piVar5;
  undefined4 extraout_ECX;
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>>,std::_Select1st<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>>>>
  ::find((string *)local_2c);
  local_3c[0] = *(int *)(this + 0x18);
  if (local_2c[0] == local_3c[0]) {
    uVar3 = std::string::find((char)param_1,0x3a);
    pIVar4 = (IGeometryTemplate *)0x0;
    if (uVar3 != 0xffffffff) {
      std::string::string((string *)local_3c,param_1,0,uVar3);
      if (*(uint *)(*(int *)param_1 + -0xc) < uVar3 + 1) {
        std::__throw_out_of_range("basic_string::substr");
      }
      std::string::string((string *)local_4c,param_1,uVar3 + 1,0xffffffff);
      pIVar4 = (IGeometryTemplate *)createTemplate(this,(string *)local_3c,param_1);
      if (((pIVar4 == (IGeometryTemplate *)0x0) ||
          (piVar5 = (int *)(**(code **)(*(int *)pIVar4 + 8))
                                     (pIVar4,IID_IStringInit,extraout_ECX,extraout_ECX),
          piVar5 == (int *)0x0)) ||
         (cVar2 = (**(code **)(*piVar5 + 0xc))(piVar5,local_4c,param_1,param_1), cVar2 == '\0')) {
        LOCK();
        piVar5 = (int *)(local_4c[0] + -4);
        iVar1 = *piVar5;
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        if (iVar1 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
        }
        LOCK();
        piVar5 = (int *)(local_3c[0] + -4);
        iVar1 = *piVar5;
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        if (iVar1 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
        }
        pIVar4 = (IGeometryTemplate *)0x0;
      }
      else {
        markUsed(this,pIVar4);
        LOCK();
        piVar5 = (int *)(local_4c[0] + -4);
        iVar1 = *piVar5;
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        if (iVar1 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
        }
        LOCK();
        piVar5 = (int *)(local_3c[0] + -4);
        iVar1 = *piVar5;
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        if (iVar1 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
        }
      }
    }
  }
  else {
    markUsed(this,*(IGeometryTemplate **)(local_2c[0] + 0x14));
    pIVar4 = *(IGeometryTemplate **)(local_2c[0] + 0x14);
  }
  return pIVar4;
}

