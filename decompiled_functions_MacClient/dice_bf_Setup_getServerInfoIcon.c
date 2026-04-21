/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::getServerInfoIcon
 * Entry: 005e09ac
 * Naming: semantic
 */


/* dice::bf::Setup::getServerInfoIcon(std::string) */

void dice::bf::Setup::getServerInfoIcon(string *param_1,Setup *param_2,string *param_3)

{
  ulonglong uVar1;
  int iVar2;
  char cVar4;
  __map_do_transform *p_Var3;
  string *psVar5;
  undefined4 *local_90;
  string asStack_8c [12];
  string asStack_80 [12];
  string asStack_74 [12];
  string asStack_68 [12];
  string asStack_5c [12];
  string asStack_50 [12];
  string asStack_44 [12];
  string asStack_38 [12];
  string asStack_2c [44];
  
  iVar2 = std::string::compare(param_3,"multiMod");
  if (iVar2 == 0) {
    std::string::string(param_1,"Menu/serverInfo/menu_icon_maps_16x16.dds");
  }
  else {
    if (DAT_00a90ee0 == '\0') {
      DAT_00a90ec8 = 0;
      DAT_00a90ecc = 0;
      DAT_00a90ed0 = &DAT_00a90ecc;
      ___register_global_object
                (&DAT_00a90ec8,
                 std::
                 map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                 ::~map,&DAT_00a90ed4);
      DAT_00a90ee0 = '\x01';
    }
    __ZNKSt14__tree_deleterISt4pairIKSsSsENSt18__map_do_transformISsSsSt4lessISsESaIS3_ELu7__bool80EE13value_compareESaIS3_EE4findISsEENSL_18__generic_iteratorILu7__bool80EEERKT_
              (&local_90,&DAT_00a90ec8,param_3);
    if (local_90 == &DAT_00a90ecc) {
      if (((ulonglong)(byte)*param_3 << 0x20) >> 0x27 == 0) {
        psVar5 = param_3 + 1;
      }
      else {
        psVar5 = *(string **)(param_3 + 8);
      }
      ref2::formatString((char *)asStack_8c,"Mods/%s/serverInfo.dds",psVar5);
      if (((ulonglong)(byte)*param_3 << 0x20) >> 0x27 == 0) {
        psVar5 = param_3 + 1;
      }
      else {
        psVar5 = *(string **)(param_3 + 8);
      }
      ref2::formatString((char *)asStack_80,"Mods/%s/serverInfo.tga",psVar5);
      cVar4 = (**(code **)(*ref2::io::fileManager + 0x10))(ref2::io::fileManager,asStack_8c);
      if (cVar4 == '\0') {
        cVar4 = (**(code **)(*ref2::io::fileManager + 0x10))(ref2::io::fileManager,asStack_80);
        if (cVar4 == '\0') {
          if (((ulonglong)(byte)*param_3 << 0x20) >> 0x27 == 0) {
            uVar1 = (ulonglong)(byte)*param_3 & 0x7f;
          }
          else {
            uVar1 = (ulonglong)*(uint *)(param_3 + 4);
          }
          if (uVar1 != 0) {
            std::string::string(asStack_44,"(NONE)");
            iVar2 = __ZN4dice4ref217compareIgnoreCaseERKSsS3_(param_3,asStack_44);
            std::string::~string(asStack_44);
            if (iVar2 != 0) {
              std::string::string(asStack_38,"BF1942");
              iVar2 = __ZN4dice4ref217compareIgnoreCaseERKSsS3_(param_3,asStack_38);
              std::string::~string(asStack_38);
              if (iVar2 != 0) {
                std::string::string(asStack_2c,param_3);
                cVar4 = isInstalledMod(_param_2,asStack_2c);
                std::string::~string(asStack_2c);
                if (cVar4 == '\0') {
                  std::string::string(asStack_5c,"Menu/serverInfo/unknown_game.tga");
                  p_Var3 = std::
                           __tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                           ::find_or_insert<std::string,std::string>
                                     ((__tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                                       *)&DAT_00a90ec8,param_3);
                  std::string::assign((string *)(p_Var3 + 0xc),asStack_5c);
                  std::string::string(param_1,asStack_5c);
                  std::string::~string(asStack_5c);
                  std::string::~string(asStack_80);
                  std::string::~string(asStack_8c);
                  return;
                }
              }
            }
          }
          std::string::string(asStack_50,"");
          p_Var3 = std::
                   __tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                   ::find_or_insert<std::string,std::string>
                             ((__tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                               *)&DAT_00a90ec8,param_3);
          std::string::assign((string *)(p_Var3 + 0xc),asStack_50);
          std::string::string(param_1,asStack_50);
          std::string::~string(asStack_50);
          std::string::~string(asStack_80);
          std::string::~string(asStack_8c);
        }
        else {
          std::operator+((char *)asStack_68,(string *)"../../");
          p_Var3 = std::
                   __tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                   ::find_or_insert<std::string,std::string>
                             ((__tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                               *)&DAT_00a90ec8,param_3);
          std::string::assign((string *)(p_Var3 + 0xc),asStack_68);
          std::string::string(param_1,asStack_68);
          std::string::~string(asStack_68);
          std::string::~string(asStack_80);
          std::string::~string(asStack_8c);
        }
      }
      else {
        std::operator+((char *)asStack_74,(string *)"../../");
        p_Var3 = std::
                 __tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                 ::find_or_insert<std::string,std::string>
                           ((__tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                             *)&DAT_00a90ec8,param_3);
        std::string::assign((string *)(p_Var3 + 0xc),asStack_74);
        std::string::string(param_1,asStack_74);
        std::string::~string(asStack_74);
        std::string::~string(asStack_80);
        std::string::~string(asStack_8c);
      }
    }
    else {
      std::string::string(param_1,(string *)(local_90 + 6));
    }
  }
  return;
}


