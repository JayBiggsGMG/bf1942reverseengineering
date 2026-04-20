/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::safeRead<std::string,dice::ref2::io::FlatArchive::File,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::NoCaseStringCompare>>>
 * Entry: 0084f504
 * Naming: semantic
 */


/* __bool8 dice::ref2::io::safeRead<std::string, dice::ref2::io::FlatArchive::File,
   dice::ref2::NoCaseStringCompare, std::allocator<std::pair<std::string const,
   dice::ref2::NoCaseStringCompare> > >(dice::ref2::io::IStream*, std::map<std::string,
   dice::ref2::io::FlatArchive::File, dice::ref2::NoCaseStringCompare,
   std::allocator<std::pair<std::string const, dice::ref2::NoCaseStringCompare> > >&) */

undefined8
dice::ref2::io::
safeRead<std::string,dice::ref2::io::FlatArchive::File,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::NoCaseStringCompare>>>
          (IStream *param_1,map *param_2)

{
  char cVar3;
  undefined8 uVar1;
  __map_do_transform *p_Var2;
  uint uVar4;
  uint local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  local_40 = 0;
  cVar3 = safeRead(param_1,&local_40);
  if (cVar3 == '\0') {
    uVar1 = 0;
  }
  else {
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    for (uVar4 = 0; uVar4 < local_40; uVar4 = uVar4 + 1) {
      cVar3 = safeRead(param_1,(string *)&local_3c);
      if ((cVar3 == '\0') || (cVar3 = safeRead(param_1,(File *)&local_30), cVar3 == '\0')) {
        std::string::~string((string *)&local_3c);
        return 0;
      }
      p_Var2 = std::
               __tree_deleter<std::pair<std::string_const,dice::ref2::io::FlatArchive::File>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::io::FlatArchive::File>,dice::ref2::io::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
               ::
               find_or_insert<std::string,std::pair<std::string_const,dice::ref2::io::FlatArchive::File>>
                         ((__tree_deleter<std::pair<std::string_const,dice::ref2::io::FlatArchive::File>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::io::FlatArchive::File>,dice::ref2::io::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                           *)param_2,(string *)&local_3c);
      *(undefined4 *)(p_Var2 + 0xc) = local_30;
      *(undefined4 *)(p_Var2 + 0x10) = local_2c;
      *(undefined4 *)(p_Var2 + 0x14) = local_28;
      *(undefined4 *)(p_Var2 + 0x1c) = local_20;
      *(undefined4 *)(p_Var2 + 0x18) = local_24;
      *(undefined4 *)(p_Var2 + 0x20) = local_1c;
    }
    std::string::~string((string *)&local_3c);
    uVar1 = 1;
  }
  return uVar1;
}


