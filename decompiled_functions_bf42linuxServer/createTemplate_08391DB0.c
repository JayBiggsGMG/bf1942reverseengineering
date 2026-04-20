// Original: createTemplate
// Cleaned: createTemplate
// Address: 0x08391DB0


/* dice::ref2::geom::GeometryTemplateManager::createTemplate(unsigned int, std::string const&) */

int * __thiscall
dice::ref2::geom::GeometryTemplateManager::createTemplate
          (GeometryTemplateManager *this,uint param_1,string *param_2)

{
  SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate> *pSVar1;
  int *piVar2;
  bool bVar3;
  char cVar4;
  string *psVar5;
  int iVar6;
  SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>
  *extraout_ECX;
  SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>
  *extraout_ECX_00;
  SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate> *pSVar7;
  GeometryTemplateManager *__s2;
  SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate> *pSVar8;
  SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate> *this_00;
  GeometryTemplateManager *pGVar9;
  SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate> *pSVar10;
  string *psVar11;
  SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate> *pSVar12;
  int *local_bc;
  SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>
  *local_b8 [3];
  int *local_ac [4];
  int *local_9c;
  int local_98 [3];
  pair<std::string_const,dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>>
  local_8c [4];
  SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>
  local_88 [12];
  int *local_7c;
  int *local_6c [4];
  int *local_5c;
  int *local_4c [4];
  int *local_3c [4];
  int local_2c [7];
  
  pGVar9 = this + 0x18;
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>>,std::_Select1st<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>>>>
  ::find((string *)local_2c);
  local_3c[0] = *(int **)(this + 0x18);
  if ((int *)local_2c[0] != local_3c[0]) {
    (**(code **)(*(int *)this + 0x18))(this,0,local_3c[0],local_3c[0]);
    return (int *)0x0;
  }
  local_3c[0] = (int *)0x0;
  cVar4 = SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>::
          create((SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>
                  *)local_3c,param_1);
  if (cVar4 == '\0') {
    (**(code **)(*(int *)this + 0x18))(this,0,pGVar9,pGVar9);
    if (local_3c[0] == (int *)0x0) {
      return (int *)0x0;
    }
    (**(code **)(*local_3c[0] + 4))(local_3c[0]);
    return (int *)0x0;
  }
  bVar3 = false;
  __s2 = pGVar9;
  psVar5 = param_2;
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>>,std::_Select1st<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>>>>
  ::lower_bound((string *)local_4c);
  local_5c = *(int **)(this + 0x18);
  if (local_4c[0] != local_5c) {
    *(string *)(local_4c[0][4] + *(int *)(local_4c[0][4] + -0xc)) = std::string::_Rep::_S_terminal;
    __s2 = (GeometryTemplateManager *)local_4c[0][4];
    psVar5 = (string *)(*(int *)param_2 + *(int *)(*(int *)param_2 + -0xc));
    *psVar5 = std::string::_Rep::_S_terminal;
    iVar6 = strcasecmp(*(char **)param_2,(char *)__s2);
    if (-1 < iVar6) goto LAB_08391e97;
  }
  bVar3 = true;
LAB_08391e97:
  if (bVar3) {
    local_9c = (int *)0x0;
    local_7c = local_4c[0];
    std::
    pair<std::string_const,dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>>
    ::pair(local_8c,param_2,(SmartItf *)&local_9c);
    psVar5 = (string *)local_ac;
    local_ac[0] = local_7c;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>>,std::_Select1st<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>>>>
    ::insert_unique(local_6c,pGVar9,psVar5,local_8c);
    local_4c[0] = local_6c[0];
    SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>::
    ~SmartItf(local_88);
    std::string::~string((string *)local_8c);
    SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>::
    ~SmartItf((SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>
               *)&local_9c);
    __s2 = pGVar9;
  }
  local_4c[0][5] = (int)local_3c[0];
  *(undefined1 *)(local_3c[0] + 1) = 0;
  (**(code **)*local_3c[0])(local_3c[0],__s2,psVar5);
  (**(code **)(*local_3c[0] + 0x10))(local_3c[0],param_2);
  (**(code **)(*(int *)this + 0x18))(this,local_3c[0]);
  psVar5 = (string *)(**(code **)(*io::mainConsole + 0x80))(io::mainConsole);
  if (*(int *)(*(int *)psVar5 + -0xc) != 0) {
    pSVar7 = (SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>
              *)(this + 0xc);
    local_7c = local_3c[0];
    if (local_3c[0] != (int *)0x0) {
      (**(code **)*local_3c[0])(local_3c[0]);
    }
    this_00 = (SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>
               *)&local_9c;
    psVar11 = param_2;
    std::string::string((string *)local_6c,psVar5);
    local_9c = local_7c;
    pSVar12 = extraout_ECX;
    if (local_7c != (int *)0x0) {
      (**(code **)*local_7c)(local_7c,psVar5,param_2,psVar11);
      pSVar12 = extraout_ECX_00;
    }
    std::string::string((string *)local_98,(string *)local_6c);
    local_bc = local_9c;
    std::string::string((string *)local_b8,(string *)local_98);
    pSVar10 = (SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>
               *)&local_bc;
    pSVar8 = pSVar7;
    std::
    _Rb_tree<dice::ref2::geom::IGeometryTemplate*,std::pair<dice::ref2::geom::IGeometryTemplate*const,std::string>,std::_Select1st<std::pair<dice::ref2::geom::IGeometryTemplate*const,std::string>>,std::less<dice::ref2::geom::IGeometryTemplate*>,std::allocator<std::pair<dice::ref2::geom::IGeometryTemplate*const,std::string>>>
    ::insert_unique((pair *)local_ac);
    LOCK();
    pSVar1 = local_b8[0] + -4;
    iVar6 = *(int *)pSVar1;
    *(int *)pSVar1 = *(int *)pSVar1 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      pSVar8 = this_00;
      pSVar12 = local_b8[0];
      std::string::_Rep::_M_destroy((allocator *)(local_b8[0] + -0xc));
      pSVar10 = local_b8[0];
    }
    LOCK();
    piVar2 = (int *)(local_98[0] + -4);
    iVar6 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      pSVar8 = this_00;
      pSVar12 = pSVar7;
      std::string::_Rep::_M_destroy((allocator *)(local_98[0] + -0xc));
      pSVar10 = pSVar7;
    }
    SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>::
    ~SmartItf(this_00);
    LOCK();
    piVar2 = local_6c[0] + -1;
    iVar6 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      pSVar12 = (SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>
                 *)0xffffffff;
      pSVar10 = (SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>
                 *)0xffffffff;
      std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -3));
      pSVar8 = this_00;
    }
    if (local_7c != (int *)0x0) {
      (**(code **)(*local_7c + 4))(local_7c,pSVar8,pSVar10,pSVar12);
    }
  }
  piVar2 = local_3c[0];
  if (local_3c[0] != (int *)0x0) {
    (**(code **)(*local_3c[0] + 4))(local_3c[0]);
    return piVar2;
  }
  return (int *)0x0;
}

