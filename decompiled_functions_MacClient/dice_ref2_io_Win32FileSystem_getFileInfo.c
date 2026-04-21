/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileSystem::getFileInfo
 * Entry: 0028d83c
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileSystem::getFileInfo(std::string const&, dice::ref2::io::FileInfo&) */

undefined8 __thiscall
dice::ref2::io::Win32FileSystem::getFileInfo
          (Win32FileSystem *this,string *param_1,FileInfo *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  longlong lVar7;
  undefined4 uStack_2d4;
  undefined4 local_2d0;
  undefined4 local_2cc;
  undefined4 local_2c8;
  undefined4 local_2c4;
  undefined4 local_2c0;
  undefined4 local_2bc;
  string local_190;
  undefined1 auStack_18f [7];
  undefined1 *local_188;
  string asStack_184 [12];
  FileInfo local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined1 local_158 [344];
  
  fixFileName(&local_190);
  if (((ulonglong)(byte)local_190 << 0x20) >> 0x27 == 0) {
    local_188 = auStack_18f;
  }
  lVar3 = _FindFirstFileA(local_188,local_158);
  std::string::~string(&local_190);
  if ((lVar3 + 0x10000U & 0xffffffff) == 0xffff) {
    std::string::assign((string *)param_2,"");
    param_2[0xc] = (FileInfo)0x0;
    uVar4 = 0;
    *(undefined4 *)(param_2 + 0x18) = 0;
    *(undefined4 *)(param_2 + 0x14) = 0;
    *(undefined4 *)(param_2 + 0x28) = 0;
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined4 *)(param_2 + 0x20) = 0;
    *(undefined4 *)(param_2 + 0x1c) = 0;
  }
  else {
    lVar7 = 0x28;
    puVar6 = &uStack_2d4;
    puVar5 = &local_15c;
    do {
      puVar2 = puVar5 + 1;
      puVar5 = puVar5 + 2;
      uVar1 = *puVar5;
      puVar6[1] = *puVar2;
      puVar6 = puVar6 + 2;
      *puVar6 = uVar1;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
    convertInfo(asStack_184,this,local_2d0,local_2cc,local_2c8,local_2c4,local_2c0,local_2bc);
    std::string::assign((string *)param_2,asStack_184);
    param_2[0xc] = local_178;
    *(undefined4 *)(param_2 + 0x10) = local_174;
    *(undefined4 *)(param_2 + 0x18) = local_16c;
    *(undefined4 *)(param_2 + 0x14) = local_170;
    *(undefined4 *)(param_2 + 0x20) = local_164;
    *(undefined4 *)(param_2 + 0x1c) = local_168;
    *(undefined4 *)(param_2 + 0x28) = local_15c;
    *(undefined4 *)(param_2 + 0x24) = local_160;
    std::string::~string(asStack_184);
    _FindClose(lVar3);
    uVar4 = 1;
  }
  return uVar4;
}


