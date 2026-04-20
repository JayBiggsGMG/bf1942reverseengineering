// Original: addTemplate
// Cleaned: addTemplate
// Address: 0x08391C30


/* dice::ref2::geom::GeometryTemplateManager::addTemplate(dice::ref2::geom::IGeometryTemplate*,
   std::string const&) */

void __thiscall
dice::ref2::geom::GeometryTemplateManager::addTemplate
          (GeometryTemplateManager *this,IGeometryTemplate *param_1,string *param_2)

{
  int *piVar1;
  bool bVar2;
  string *psVar3;
  uint uVar4;
  uint uVar5;
  GeometryTemplateManager *__s2;
  GeometryTemplateManager *pGVar6;
  uint local_8c [4];
  undefined4 *local_7c [4];
  string local_6c [4];
  undefined4 *local_68 [3];
  uint local_5c;
  uint local_4c [4];
  uint local_3c;
  uint local_2c [7];
  
  if (param_1 == (IGeometryTemplate *)0x0) {
    return;
  }
  pGVar6 = this + 0x18;
  __s2 = pGVar6;
  psVar3 = param_2;
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>>,std::_Select1st<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>>>>
  ::lower_bound((string *)local_2c);
  bVar2 = false;
  uVar5 = *(uint *)(this + 0x18);
  local_3c = uVar5;
  if (local_2c[0] != uVar5) {
    *(string *)(*(int *)(local_2c[0] + 0x10) + *(int *)(*(int *)(local_2c[0] + 0x10) + -0xc)) =
         std::string::_Rep::_S_terminal;
    __s2 = *(GeometryTemplateManager **)(local_2c[0] + 0x10);
    psVar3 = (string *)(*(int *)param_2 + *(int *)(*(int *)param_2 + -0xc));
    *psVar3 = std::string::_Rep::_S_terminal;
    uVar4 = strcasecmp(*(char **)param_2,(char *)__s2);
    uVar5 = uVar4 >> 0x1f;
    if (-1 < (int)uVar4) goto LAB_08391cca;
  }
  bVar2 = true;
LAB_08391cca:
  if (bVar2) {
    local_7c[0] = (undefined4 *)0x0;
    psVar3 = param_2;
    uVar4 = uVar5;
    local_5c = local_2c[0];
    std::string::string(local_6c,param_2);
    local_68[0] = local_7c[0];
    if (local_7c[0] != (undefined4 *)0x0) {
      (**(code **)*local_7c[0])(local_7c[0],psVar3,uVar5,uVar4);
    }
    psVar3 = (string *)local_8c;
    local_8c[0] = local_5c;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>>,std::_Select1st<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>>>>
    ::insert_unique(local_4c,pGVar6,psVar3,local_6c);
    local_2c[0] = local_4c[0];
    SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>::
    ~SmartItf((SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>
               *)local_68);
    std::string::~string(local_6c);
    SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>::
    ~SmartItf((SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>
               *)local_7c);
    __s2 = pGVar6;
  }
  uVar5 = local_2c[0];
  piVar1 = *(int **)(local_2c[0] + 0x14);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1,__s2,psVar3);
    *(undefined4 *)(uVar5 + 0x14) = 0;
  }
  *(IGeometryTemplate **)(uVar5 + 0x14) = param_1;
  (*(code *)**(undefined4 **)param_1)(param_1);
  (**(code **)(*(int *)param_1 + 0x10))(param_1,param_2);
  (**(code **)(*(int *)this + 0x18))(this,param_1);
  return;
}

