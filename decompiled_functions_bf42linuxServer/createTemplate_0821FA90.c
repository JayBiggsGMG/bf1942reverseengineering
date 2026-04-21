// Original: createTemplate
// Cleaned: createTemplate
// Address: 0x0821FA90


/* dice::ref2::world::LodSelectorTemplateManager::createTemplate(unsigned int, std::string const&)
    */

int * __thiscall
dice::ref2::world::LodSelectorTemplateManager::createTemplate
          (LodSelectorTemplateManager *this,uint param_1,string *param_2)

{
  bool bVar1;
  int *piVar2;
  char cVar3;
  string *psVar4;
  int iVar5;
  LodSelectorTemplateManager *__s2;
  LodSelectorTemplateManager *pLVar6;
  int local_ac [4];
  undefined4 local_9c [4];
  pair<std::string_const,dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>>
  local_8c [4];
  SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>
  local_88 [12];
  int local_7c;
  int local_6c [4];
  int local_5c;
  int local_4c [4];
  int *local_3c [4];
  int local_2c [7];
  
  pLVar6 = this + 0xc;
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>>,std::_Select1st<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>>>>
  ::find((string *)local_2c);
  local_3c[0] = *(int **)(this + 0xc);
  if ((int *)local_2c[0] != local_3c[0]) {
    (**(code **)(*(int *)this + 0x18))(this,0,local_3c[0],local_3c[0]);
    return (int *)0x0;
  }
  local_3c[0] = (int *)0x0;
  cVar3 = SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>
          ::create((SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>
                    *)local_3c,param_1);
  if (cVar3 == '\0') {
    (**(code **)(*(int *)this + 0x18))(this,0,pLVar6,pLVar6);
    if (local_3c[0] == (int *)0x0) {
      return (int *)0x0;
    }
    (**(code **)(*local_3c[0] + 4))(local_3c[0]);
    return (int *)0x0;
  }
  bVar1 = false;
  __s2 = pLVar6;
  psVar4 = param_2;
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>>,std::_Select1st<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>>>>
  ::lower_bound((string *)local_4c);
  local_5c = *(int *)(this + 0xc);
  if (local_4c[0] != local_5c) {
    *(string *)(*(int *)(local_4c[0] + 0x10) + *(int *)(*(int *)(local_4c[0] + 0x10) + -0xc)) =
         std::string::_Rep::_S_terminal;
    __s2 = *(LodSelectorTemplateManager **)(local_4c[0] + 0x10);
    psVar4 = (string *)(*(int *)param_2 + *(int *)(*(int *)param_2 + -0xc));
    *psVar4 = std::string::_Rep::_S_terminal;
    iVar5 = strcasecmp(*(char **)param_2,(char *)__s2);
    if (-1 < iVar5) goto LAB_0821fb77;
  }
  bVar1 = true;
LAB_0821fb77:
  if (bVar1) {
    local_9c[0] = 0;
    local_7c = local_4c[0];
    std::
    pair<std::string_const,dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>>
    ::pair(local_8c,param_2,(SmartItf *)local_9c);
    psVar4 = (string *)local_ac;
    local_ac[0] = local_7c;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>>,std::_Select1st<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>>>>
    ::insert_unique(local_6c,pLVar6,psVar4,local_8c);
    local_4c[0] = local_6c[0];
    SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>::
    ~SmartItf(local_88);
    std::string::~string((string *)local_8c);
    SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>::
    ~SmartItf((SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>
               *)local_9c);
    __s2 = pLVar6;
  }
  *(int **)(local_4c[0] + 0x14) = local_3c[0];
  (**(code **)*local_3c[0])(local_3c[0],__s2,psVar4);
  (**(code **)(*local_3c[0] + 0x10))(local_3c[0],param_2);
  (**(code **)(*(int *)this + 0x18))(this,local_3c[0]);
  piVar2 = local_3c[0];
  if (local_3c[0] != (int *)0x0) {
    (**(code **)(*local_3c[0] + 4))(local_3c[0]);
    return piVar2;
  }
  return (int *)0x0;
}

