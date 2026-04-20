/*
 * Program: Battlefield 1942
 * Function: dice::ref2::getSystemMemory
 * Entry: 0039366c
 * Naming: semantic
 */


/* dice::ref2::getSystemMemory(char const*, char const*, std::string const&) */

__tree_deleter<std::pair<std::string_const,dice::ref2::SystemMemory>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SystemMemory>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
* dice::ref2::getSystemMemory(char *param_1,char *param_2,string *param_3)

{
  int iVar1;
  __map_do_transform *p_Var2;
  undefined4 *puVar3;
  __tree_deleter<std::pair<std::string_const,dice::ref2::SystemMemory>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SystemMemory>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  *this;
  undefined4 *local_90;
  undefined4 *local_8c;
  __tree_deleter<std::pair<std::string_const,dice::ref2::SystemMemory>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SystemMemory>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  *local_88;
  string asStack_84 [12];
  string asStack_78 [12];
  string asStack_6c [12];
  string asStack_60 [12];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 *local_4c;
  string asStack_48 [12];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 *local_34;
  string asStack_30 [48];
  
  std::string::string(asStack_84,param_1);
  iVar1 = std::string::compare(asStack_84,"Texture");
  if ((((iVar1 == 0) || (iVar1 = std::string::compare(asStack_84,"VertexBlock"), iVar1 == 0)) ||
      (iVar1 = std::string::compare(asStack_84,"IndexBlock"), iVar1 == 0)) ||
     (((iVar1 = std::string::compare(asStack_84,"Animation"), iVar1 == 0 ||
       (iVar1 = std::string::compare(asStack_84,"Collision"), iVar1 == 0)) ||
      ((iVar1 = std::string::compare(asStack_84,"GeometryTemplate"), iVar1 == 0 ||
       ((iVar1 = std::string::compare(asStack_84,"ObjectTemplate"), iVar1 == 0 ||
        (iVar1 = std::string::compare(asStack_84,"Effect"), iVar1 == 0)))))))) {
    std::operator+((char *)asStack_78,(string *)"G ");
    std::string::assign(asStack_84,asStack_78);
    std::string::~string(asStack_78);
  }
  else {
    iVar1 = std::string::compare(asStack_84,"ObjectInstance");
    if ((((iVar1 == 0) || (iVar1 = std::string::compare(asStack_84,"MiscInstances"), iVar1 == 0)) ||
        (iVar1 = std::string::compare(asStack_84,"PhysicInstance"), iVar1 == 0)) ||
       (iVar1 = std::string::compare(asStack_84,"GeometryInstance"), iVar1 == 0)) {
      std::operator+((char *)asStack_6c,(string *)"I ");
      std::string::assign(asStack_84,asStack_6c);
      std::string::~string(asStack_6c);
    }
    else {
      std::operator+((char *)asStack_60,(string *)"O ");
      std::string::assign(asStack_84,asStack_60);
      std::string::~string(asStack_60);
    }
  }
  if (DAT_00a5af88 == '\0') {
    DAT_00a5af6c = 0;
    DAT_00a5af70 = 0;
    DAT_00a5af74 = &DAT_00a5af70;
    ___register_global_object
              (&DAT_00a5af6c,
               __ZNSt3mapISsS_ISsS_ISsN4dice4ref212SystemMemoryESt4lessISsESaISt4pairIKSsS3_EEES5_SaIS6_IS7_SK_EEES5_SaIS6_IS7_SN_EEED1Ev
               ,&DAT_00a5af78);
    DAT_00a5af88 = '\x01';
  }
  DAT_00a5af90 = &DAT_00a5af6c;
  __ZNKSt14__tree_deleterISt4pairIKSsSt3mapISsS3_ISsN4dice4ref212SystemMemoryESt4lessISsESaIS0_IS2_S6_EEES8_SaIS0_IS2_SL_EEEENSt18__map_do_transformISsSO_S8_SaISP_ELu7__bool80EE13value_compareESaISP_EE4findISsEENSV_18__generic_iteratorILu7__bool80EEERKT_
            (&local_90,&DAT_00a5af6c,asStack_84);
  if (local_90 == &DAT_00a5af70) {
    local_4c = &local_50;
    local_54 = 0;
    local_50 = 0;
    iVar1 = __ZNSt14__tree_deleterISt4pairIKSsSt3mapISsS3_ISsN4dice4ref212SystemMemoryESt4lessISsESaIS0_IS2_S6_EEES8_SaIS0_IS2_SL_EEEENSt18__map_do_transformISsSO_S8_SaISP_ELu7__bool80EE13value_compareESaISP_EE14find_or_insertISsSO_EERSP_RKT_
                      (&DAT_00a5af6c,asStack_84);
    puVar3 = (undefined4 *)(iVar1 + 0xc);
    __ZNSt14__tree_deleterISt4pairIKSsSt3mapISsN4dice4ref212SystemMemoryESt4lessISsESaIS0_IS2_S6_EEEENSt18__map_do_transformISsSL_S8_SaISM_ELu7__bool80EE13value_compareESaISM_EEaSERKSS_
              (puVar3,&local_54);
    __ZNSt14__tree_deleterISt4pairIKSsSt3mapISsN4dice4ref212SystemMemoryESt4lessISsESaIS0_IS2_S6_EEEENSt18__map_do_transformISsSL_S8_SaISM_ELu7__bool80EE13value_compareESaISM_EED2Ev
              (&local_54);
  }
  else {
    puVar3 = local_90 + 6;
  }
  std::string::string(asStack_48,param_2);
  __ZNKSt14__tree_deleterISt4pairIKSsSt3mapISsN4dice4ref212SystemMemoryESt4lessISsESaIS0_IS2_S6_EEEENSt18__map_do_transformISsSL_S8_SaISM_ELu7__bool80EE13value_compareESaISM_EE4findISsEENSS_18__generic_iteratorILu7__bool80EEERKT_
            (&local_8c,puVar3,asStack_48);
  std::string::~string(asStack_48);
  if (local_8c == puVar3 + 1) {
    local_34 = &local_38;
    local_3c = 0;
    local_38 = 0;
    std::string::string(asStack_30,param_2);
    iVar1 = __ZNSt14__tree_deleterISt4pairIKSsSt3mapISsN4dice4ref212SystemMemoryESt4lessISsESaIS0_IS2_S6_EEEENSt18__map_do_transformISsSL_S8_SaISM_ELu7__bool80EE13value_compareESaISM_EE14find_or_insertISsSL_EERSM_RKT_
                      (puVar3,asStack_30);
    this = (__tree_deleter<std::pair<std::string_const,dice::ref2::SystemMemory>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SystemMemory>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
            *)(iVar1 + 0xc);
    __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref212SystemMemoryEENSt18__map_do_transformISsS5_St4lessISsESaIS6_ELu7__bool80EE13value_compareESaIS6_EEaSERKSO_
              (this,&local_3c);
    std::string::~string(asStack_30);
    std::
    __tree_deleter<std::pair<std::string_const,dice::ref2::SystemMemory>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SystemMemory>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
    ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,dice::ref2::SystemMemory>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SystemMemory>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                       *)&local_3c);
  }
  else {
    this = (__tree_deleter<std::pair<std::string_const,dice::ref2::SystemMemory>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SystemMemory>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
            *)(local_8c + 6);
  }
  __ZNKSt14__tree_deleterISt4pairIKSsN4dice4ref212SystemMemoryEENSt18__map_do_transformISsS5_St4lessISsESaIS6_ELu7__bool80EE13value_compareESaIS6_EE4findISsEENSO_18__generic_iteratorILu7__bool80EEERKT_
            (&local_88,this,param_3);
  if (local_88 == this + 4) {
    p_Var2 = std::
             __tree_deleter<std::pair<std::string_const,dice::ref2::SystemMemory>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SystemMemory>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
             ::find_or_insert<std::string,std::pair<std::string_const,dice::ref2::SystemMemory>>
                       (this,param_3);
    *(undefined4 *)(p_Var2 + 0xc) = 0;
    local_88 = (__tree_deleter<std::pair<std::string_const,dice::ref2::SystemMemory>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SystemMemory>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                *)(p_Var2 + 0xc);
    *(undefined4 *)(p_Var2 + 0x10) = 0;
  }
  else {
    local_88 = local_88 + 0x18;
  }
  std::string::~string(asStack_84);
  return local_88;
}


