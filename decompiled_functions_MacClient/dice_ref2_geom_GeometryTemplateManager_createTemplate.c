/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::GeometryTemplateManager::createTemplate
 * Entry: 003035d8
 * Naming: semantic
 */


/* dice::ref2::geom::GeometryTemplateManager::createTemplate(unsigned int, std::string const&) */

int * __thiscall
dice::ref2::geom::GeometryTemplateManager::createTemplate
          (GeometryTemplateManager *this,uint param_1,string *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  char cVar6;
  __map_do_transform *p_Var3;
  string *psVar4;
  int *piVar5;
  uint local_60;
  int *local_5c;
  int *local_58 [2];
  __base_value_compare a_Stack_50 [8];
  string asStack_48 [16];
  int *local_38;
  string asStack_34 [12];
  int *local_28;
  string asStack_24 [36];
  
  lVar2 = (longlong)(int)this;
  __ZNKSt14__tree_deleterISt4pairIKSsN4dice4ref28SmartItfINS4_4geom17IGeometryTemplateEL_ZNS6_21IID_IGeometryTemplateEEEEENSt18__map_do_transformISsS8_NS4_19NoCaseStringCompareESaIS9_ELu7__bool80EE13value_compareESaIS9_EE4findISsEENSQ_18__generic_iteratorILu7__bool80EEERKT_
            (&local_60,lVar2 + 0x18);
  if ((ulonglong)local_60 == (lVar2 + 0x1cU & 0xffffffff)) {
    local_5c = (int *)0x0;
    cVar6 = SmartItf<dice::ref2::geom::IGeometryTemplate,dice::ref2::geom::IID_IGeometryTemplate>::
            create((SmartItf<dice::ref2::geom::IGeometryTemplate,dice::ref2::geom::IID_IGeometryTemplate>
                    *)&local_5c,param_1);
    if (cVar6 == '\0') {
      (**(code **)(*(int *)this + 0x18))(lVar2,0);
      if (local_5c != (int *)0x0) {
        (**(code **)(*local_5c + 4))();
      }
      piVar5 = (int *)0x0;
    }
    else {
      p_Var3 = std::
               __tree_deleter<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::geom::IGeometryTemplate,dice::ref2::SmartItf::geom::IGeometryTemplate::IID_IGeometryTemplate>>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::geom::IGeometryTemplate,dice::ref2::SmartItf::geom::IGeometryTemplate::IID_IGeometryTemplate>>,dice::ref2::SmartItf::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
               ::
               find_or_insert<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::geom::IGeometryTemplate,dice::ref2::SmartItf::geom::IGeometryTemplate::IID_IGeometryTemplate>>>
                         ((__tree_deleter<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::geom::IGeometryTemplate,dice::ref2::SmartItf::geom::IGeometryTemplate::IID_IGeometryTemplate>>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::geom::IGeometryTemplate,dice::ref2::SmartItf::geom::IGeometryTemplate::IID_IGeometryTemplate>>,dice::ref2::SmartItf::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                           *)(this + 0x18),param_2);
      *(int **)(p_Var3 + 0xc) = local_5c;
      *(undefined1 *)(local_5c + 1) = 0;
      (**(code **)*local_5c)();
      (**(code **)(*local_5c + 0x10))(local_5c,param_2);
      (**(code **)(*(int *)this + 0x18))(lVar2,local_5c);
      psVar4 = (string *)(**(code **)(*io::mainConsole + 0x80))();
      if (((ulonglong)(byte)*psVar4 << 0x20) >> 0x27 == 0) {
        uVar1 = (ulonglong)(byte)*psVar4 & 0x7f;
      }
      else {
        uVar1 = (ulonglong)*(uint *)(psVar4 + 4);
      }
      if (uVar1 != 0) {
        local_58[0] = local_5c;
        if (local_5c != (int *)0x0) {
          (**(code **)*local_5c)();
        }
        std::string::string(asStack_48,psVar4);
        std::
        make_pair<dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,dice::ref2::geom::IID_IGeometryTemplate>,std::string>
                  (&local_38,local_58,asStack_48);
        local_28 = local_38;
        std::string::string(asStack_24,asStack_34);
        std::
        __tree_deleter<std::pair<void_const*const,std::string>,std::__base_value_compare<void_const*,std::string,std::less<void_const*>>,std::allocator<std::__base_value_compare>>
        ::insert_one(a_Stack_50);
        std::string::~string(asStack_24);
        std::string::~string(asStack_34);
        if (local_38 != (int *)0x0) {
          (**(code **)(*local_38 + 4))();
        }
        std::string::~string(asStack_48);
        if (local_58[0] != (int *)0x0) {
          (**(code **)(*local_58[0] + 4))();
        }
      }
      piVar5 = local_5c;
      if (local_5c != (int *)0x0) {
        (**(code **)(*local_5c + 4))(local_5c);
      }
    }
  }
  else {
    (**(code **)(*(int *)this + 0x18))(lVar2,0);
    piVar5 = (int *)0x0;
  }
  return piVar5;
}


