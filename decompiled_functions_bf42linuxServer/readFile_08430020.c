// Original: readFile
// Cleaned: readFile
// Address: 0x08430020


/* dice::ref2::io::ZipArchive::readFile(std::string const&, void*, unsigned int, unsigned int&) */

bool __thiscall
dice::ref2::io::ZipArchive::readFile
          (ZipArchive *this,string *param_1,void *param_2,uint param_3,uint *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  uint local_10ec;
  undefined1 *local_10dc;
  undefined4 local_10d8;
  void *local_10d0;
  int local_10cc;
  undefined4 local_10bc;
  undefined4 local_10b8;
  undefined1 local_109c [22];
  ushort local_1086;
  uint local_1084;
  undefined1 local_107c [4204];
  
  *param_4 = 0;
  iVar2 = findEntry(this,param_1);
  if (iVar2 == 0) {
    return false;
  }
  if (*(uint *)(iVar2 + 0x18) <= param_3) {
    cVar1 = (**(code **)(**(int **)(this + 0x10) + 0x28))
                      (*(int **)(this + 0x10),0,*(undefined4 *)(iVar2 + 0x2a),0);
    if (cVar1 == '\0') {
      return false;
    }
    iVar3 = (**(code **)(**(int **)(this + 0x10) + 0xc))(*(int **)(this + 0x10),local_107c,4,0);
    if (iVar3 != 4) {
      return false;
    }
    iVar3 = (**(code **)(**(int **)(this + 0x10) + 0xc))(*(int **)(this + 0x10),local_109c,0x1a,4);
    if (iVar3 != 0x1a) {
      return false;
    }
    cVar1 = (**(code **)(**(int **)(this + 0x10) + 0x28))
                      (*(int **)(this + 0x10),1,(uint)local_1086 + (local_1084 & 0xffff),0x1a);
    if (cVar1 == '\0') {
      return false;
    }
    if (*(short *)(iVar2 + 10) == 0) {
      uVar4 = (**(code **)(**(int **)(this + 0x10) + 0xc))
                        (*(int **)(this + 0x10),param_2,*(undefined4 *)(iVar2 + 0x14),0);
      *param_4 = uVar4;
      return uVar4 != 0;
    }
    if (*(short *)(iVar2 + 10) == 8) {
      uVar4 = *(uint *)(iVar2 + 0x14);
      local_10d0 = param_2;
      local_10cc = *(int *)(iVar2 + 0x18);
      local_10bc = 0;
      local_10b8 = 0;
      iVar3 = inflateInit2_(&local_10dc,0xfffffff1,"1.1.3",0x38);
      if (iVar3 != 0) {
        return false;
      }
      uVar5 = 0;
      while( true ) {
        if (uVar4 == 0) break;
        local_10dc = local_107c;
        local_10ec = 0x1060;
        if (uVar4 < 0x1061) {
          local_10ec = uVar4;
        }
        local_10d8 = (**(code **)(**(int **)(this + 0x10) + 0xc))
                               (*(int **)(this + 0x10),local_107c,local_10ec,
                                (int)((ulonglong)uVar5 >> 0x20));
        uVar5 = inflate(&local_10dc,(uVar4 <= local_10ec) * '\x03' + '\x01');
        uVar4 = uVar4 - local_10ec;
      }
      inflateEnd(&local_10dc);
      if (((int)uVar5 == 1) || (((int)uVar5 == -5 && (local_10cc == 0)))) {
        *param_4 = *(uint *)(iVar2 + 0x18);
        return true;
      }
    }
  }
  return false;
}

