// Original: addTemplate
// Cleaned: addTemplate
// Address: 0x0821F910


/* dice::ref2::world::LodSelectorTemplateManager::addTemplate(dice::ref2::world::ILodSelectorTemplate*,
   std::string const&) */

void __thiscall
dice::ref2::world::LodSelectorTemplateManager::addTemplate
          (LodSelectorTemplateManager *this,ILodSelectorTemplate *param_1,string *param_2)

{
  int *piVar1;
  bool bVar2;
  string *psVar3;
  uint uVar4;
  uint uVar5;
  LodSelectorTemplateManager *__s2;
  LodSelectorTemplateManager *pLVar6;
  uint local_8c [4];
  undefined4 *local_7c [4];
  string local_6c [4];
  undefined4 *local_68 [3];
  uint local_5c;
  uint local_4c [4];
  uint local_3c;
  uint local_2c [7];
  
  if (param_1 == (ILodSelectorTemplate *)0x0) {
    return;
  }
  pLVar6 = this + 0xc;
  __s2 = pLVar6;
  psVar3 = param_2;
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>>,std::_Select1st<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>>>>
  ::lower_bound((string *)local_2c);
  bVar2 = false;
  uVar5 = *(uint *)(this + 0xc);
  local_3c = uVar5;
  if (local_2c[0] != uVar5) {
    *(string *)(*(int *)(local_2c[0] + 0x10) + *(int *)(*(int *)(local_2c[0] + 0x10) + -0xc)) =
         std::string::_Rep::_S_terminal;
    __s2 = *(LodSelectorTemplateManager **)(local_2c[0] + 0x10);
    psVar3 = (string *)(*(int *)param_2 + *(int *)(*(int *)param_2 + -0xc));
    *psVar3 = std::string::_Rep::_S_terminal;
    uVar4 = strcasecmp(*(char **)param_2,(char *)__s2);
    uVar5 = uVar4 >> 0x1f;
    if (-1 < (int)uVar4) goto LAB_0821f9aa;
  }
  bVar2 = true;
LAB_0821f9aa:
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
    _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>>,std::_Select1st<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>>>>
    ::insert_unique(local_4c,pLVar6,psVar3,local_6c);
    local_2c[0] = local_4c[0];
    SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>::
    ~SmartItf((SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>
               *)local_68);
    std::string::~string(local_6c);
    SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>::
    ~SmartItf((SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>
               *)local_7c);
    __s2 = pLVar6;
  }
  uVar5 = local_2c[0];
  piVar1 = *(int **)(local_2c[0] + 0x14);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1,__s2,psVar3);
    *(undefined4 *)(uVar5 + 0x14) = 0;
  }
  *(ILodSelectorTemplate **)(uVar5 + 0x14) = param_1;
  (*(code *)**(undefined4 **)param_1)(param_1);
  (**(code **)(*(int *)param_1 + 0x10))(param_1,param_2);
  (**(code **)(*(int *)this + 0x18))(this,param_1);
  return;
}

