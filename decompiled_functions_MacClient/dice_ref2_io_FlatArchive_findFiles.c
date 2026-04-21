/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatArchive::findFiles
 * Entry: 0028903c
 * Naming: semantic
 */


/* dice::ref2::io::FlatArchive::findFiles(std::string const&, __bool8,
   std::list<dice::ref2::io::FileInfo, std::allocator<dice::ref2::io::FileInfo> >&) */

undefined4 __thiscall
dice::ref2::io::FlatArchive::findFiles
          (FlatArchive *this,byte *param_1,char param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  char cVar3;
  longlong lVar2;
  ulonglong uVar4;
  undefined4 local_90;
  FlatArchive *local_8c;
  undefined1 auStack_88 [4];
  undefined4 local_84;
  undefined4 *local_80;
  undefined1 auStack_7c [4];
  undefined4 *local_78;
  string asStack_74 [12];
  string asStack_68 [12];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  local_80 = param_4 + 1;
  local_84 = param_4[2];
  std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::erase
            (auStack_88,param_4,&local_84,&local_80);
  if (((ulonglong)*param_1 << 0x20) >> 0x27 == 0) {
    uVar4 = (ulonglong)*param_1 & 0x7f;
  }
  else {
    uVar4 = (ulonglong)*(uint *)(param_1 + 4);
  }
  local_8c = *(FlatArchive **)(this + 0x34);
  do {
    if (local_8c == this + 0x30) {
      return *param_4;
    }
    std::string::string(asStack_74,(string *)(local_8c + 0xc));
    cVar3 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_i(param_1,local_8c + 0xc,uVar4);
    if (cVar3 == '\0') {
LAB_00289234:
      std::string::~string(asStack_74);
    }
    else {
      std::string::substr((ulong)asStack_68,(ulong)(local_8c + 0xc));
      local_5c = 0;
      local_58 = 0;
      local_54 = 0;
      local_48 = *(undefined4 *)(local_8c + 0x24);
      local_44 = *(undefined4 *)(local_8c + 0x28);
      local_50 = 0;
      local_40 = local_48;
      local_3c = local_44;
      local_38 = local_48;
      local_34 = local_44;
      if ((param_3 != '\0') ||
         (lVar2 = std::string::find(asStack_68,"/",0), (lVar2 + 0x10000U & 0xffffffff) == 0xffff)) {
LAB_002891d4:
        if (*(int *)(this + 0x4c) == 0) {
          local_4c = *(undefined4 *)(local_8c + 0x18);
        }
        else {
          local_4c = *(undefined4 *)(local_8c + 0x1c);
        }
        std::string::assign((string *)&local_5c,asStack_68);
        local_78 = param_4 + 1;
        std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::
        insert(auStack_7c,param_4,&local_78,&local_5c);
        std::string::~string((string *)&local_5c);
        std::string::~string(asStack_68);
        goto LAB_00289234;
      }
      std::string::do_replace(asStack_68,lVar2,0xffffffffffffffff,0,0,local_90);
      local_50 = 1;
      puVar1 = (undefined4 *)param_4[2];
      while ((puVar1 != param_4 + 1 &&
             ((*(char *)(puVar1 + 5) == '\0' ||
              (cVar3 = std::operator==(puVar1 + 2,asStack_68), cVar3 == '\0'))))) {
        puVar1 = (undefined4 *)puVar1[1];
      }
      if (puVar1 == param_4 + 1) goto LAB_002891d4;
      std::string::~string((string *)&local_5c);
      std::string::~string(asStack_68);
      std::string::~string(asStack_74);
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_8c);
  } while( true );
}


