/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ZipArchive::findFiles
 * Entry: 0028eb78
 * Naming: semantic
 */


/* dice::ref2::io::ZipArchive::findFiles(std::string const&, __bool8,
   std::list<dice::ref2::io::FileInfo, std::allocator<dice::ref2::io::FileInfo> >&) */

undefined4 __thiscall
dice::ref2::io::ZipArchive::findFiles
          (ZipArchive *this,string *param_1,char param_3,undefined4 *param_4)

{
  ZipArchive *pZVar1;
  undefined4 uVar2;
  char cVar3;
  ulonglong uVar4;
  string *psVar5;
  undefined1 auStack_a0 [4];
  undefined4 local_9c;
  undefined4 *local_98;
  undefined1 auStack_94 [4];
  undefined4 *local_90;
  undefined1 auStack_8c [4];
  undefined4 *local_88;
  string local_84 [4];
  uint local_80;
  string asStack_78 [12];
  string asStack_6c [12];
  ref2 arStack_60 [12];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 local_48;
  undefined4 local_44;
  
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  std::string::string(local_84,param_1);
  fixPath(local_84,'/');
  local_98 = param_4 + 1;
  local_9c = param_4[2];
  std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::erase
            (auStack_a0,param_4,&local_9c,&local_98);
  for (pZVar1 = *(ZipArchive **)(this + 0x34); pZVar1 != this + 0x30;
      pZVar1 = *(ZipArchive **)(pZVar1 + 4)) {
    psVar5 = (string *)(pZVar1 + 8);
    if (param_3 == '\0') {
      extractFilePath(asStack_6c,(char)psVar5);
      cVar3 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(local_84,asStack_6c);
      std::string::~string(asStack_6c);
      if (cVar3 != '\0') {
        extractFileName(arStack_60,psVar5);
        std::string::assign((string *)&local_54,(string *)arStack_60);
        std::string::~string((string *)arStack_60);
        local_48 = 0;
        local_88 = param_4 + 1;
        local_44 = *(undefined4 *)(pZVar1 + 0x28);
        std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::
        insert(auStack_8c,param_4,&local_88,&local_54);
      }
    }
    else {
      if (((ulonglong)(byte)local_84[0] << 0x20) >> 0x27 == 0) {
        uVar4 = (ulonglong)(byte)local_84[0] & 0x7f;
      }
      else {
        uVar4 = (ulonglong)local_80;
      }
      cVar3 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_i(local_84,psVar5,uVar4);
      if (cVar3 != '\0') {
        std::string::substr((ulong)asStack_78,(ulong)psVar5);
        std::string::assign((string *)&local_54,asStack_78);
        std::string::~string(asStack_78);
        local_48 = 0;
        local_90 = param_4 + 1;
        local_44 = *(undefined4 *)(pZVar1 + 0x28);
        std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::
        insert(auStack_94,param_4,&local_90,&local_54);
      }
    }
  }
  uVar2 = *param_4;
  std::string::~string(local_84);
  std::string::~string((string *)&local_54);
  return uVar2;
}


