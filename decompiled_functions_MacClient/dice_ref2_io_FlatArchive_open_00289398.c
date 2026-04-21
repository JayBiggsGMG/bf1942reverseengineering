/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatArchive::open
 * Entry: 00289398
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00289614) */
/* dice::ref2::io::FlatArchive::open(std::string const&, dice::ref2::io::IFileSystem*, __bool8) */

undefined8 __thiscall
dice::ref2::io::FlatArchive::open
          (FlatArchive *this,string *param_1,undefined4 *param_2,FlatArchive param_4)

{
  FlatArchive FVar1;
  bool bVar2;
  FlatArchive *pFVar3;
  ushort uVar4;
  longlong lVar5;
  ulong uVar7;
  int iVar8;
  undefined8 uVar6;
  char cVar9;
  undefined4 local_f0;
  string asStack_ec [12];
  ref2 arStack_e0 [12];
  string asStack_d4 [12];
  undefined1 local_c8 [4];
  uint local_c4;
  
  std::string::assign((string *)(this + 0x14),param_1);
  fixPathDelimiters((string *)(this + 0x14),'/');
  extractFilePath(asStack_ec,(char)this + '\x14');
  extractFileNameWithoutExt(arStack_e0,(string *)(this + 0x14));
  std::operator+(asStack_d4,asStack_ec,arStack_e0);
  std::string::assign((string *)(this + 0x20),asStack_d4);
  std::string::~string(asStack_d4);
  std::string::~string((string *)arStack_e0);
  std::string::~string(asStack_ec);
  lVar5 = std::string::find((string *)(this + 0x20),"Archives/",0);
  if ((lVar5 + 0x10000U & 0xffffffff) != 0xffff) {
    std::string::do_replace(this + 0x20,0,lVar5 + 9,0,0,local_f0);
  }
  uVar7 = std::string::rfind((string *)(this + 0x20),"_",0xffffffff);
  if (uVar7 != 0xffffffff) {
    if (((ulonglong)(byte)this[0x20] << 0x20) >> 0x27 == 0) {
      pFVar3 = this + 0x21;
    }
    else {
      pFVar3 = *(FlatArchive **)(this + 0x28);
    }
    FVar1 = pFVar3[uVar7 + 1];
    bVar2 = false;
    if (((longlong)(char)FVar1 < 0) || (0xff < (char)FVar1)) {
      bVar2 = true;
    }
    if (bVar2) {
      uVar4 = 0;
    }
    else {
      iVar8 = ___msl_GetThreadLocalData();
      uVar4 = *(ushort *)
               (*(int *)(*(int *)(iVar8 + 0x1b4) + 8) +
               (int)(((longlong)(char)FVar1 & 0xffffffffU) << 1)) & 8;
    }
    if (uVar4 != 0) {
      std::string::resize((string *)(this + 0x20),uVar7,'\0');
    }
  }
  std::string::append((string *)(this + 0x20),"/");
  if (*(int **)(this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xc) + 4))();
    *(undefined4 *)(this + 0xc) = 0;
  }
  *(undefined4 **)(this + 0xc) = param_2;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)(param_2);
  }
  *(undefined4 *)(this + 0x4c) = 0;
  this[0x49] = param_4;
  if (param_4 == (FlatArchive)0x0) {
    cVar9 = openStream(this);
    if (cVar9 == '\0') {
      uVar6 = 0;
    }
    else if ((this[0x49] == (FlatArchive)0x0) && (cVar9 = loadFileList(this), cVar9 == '\0')) {
      uVar6 = 0;
    }
    else {
      (**(code **)(**(int **)(this + 0x10) + 0x28))(*(int **)(this + 0x10),0,0);
      (**(code **)(**(int **)(this + 0x10) + 0xc))(*(int **)(this + 0x10),local_c8,0x9c);
      *(uint *)(this + 0x4c) =
           local_c4 << 0x18 | (local_c4 >> 8 & 0xff) << 0x10 | (local_c4 >> 0x10 & 0xff) << 8 |
           local_c4 >> 0x18;
      uVar6 = 1;
    }
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}


