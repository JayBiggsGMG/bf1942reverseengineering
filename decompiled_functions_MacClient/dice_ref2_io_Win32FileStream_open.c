/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileStream::open
 * Entry: 0028c9a4
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileStream::open(std::string const&, dice::ref2::io::FileMode,
   dice::ref2::io::FileAccess, unsigned int) */

undefined8 __thiscall
dice::ref2::io::Win32FileStream::open
          (Win32FileStream *this,string *param_1,uint param_3,int param_4,uint param_5)

{
  Win32FileStream *pWVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  string asStack_30 [48];
  
  close(this);
  *(int *)(loadStat + 0x1c) = *(int *)(loadStat + 0x1c) + 1;
  LoadStat::setCurrentFile(loadStat,param_1);
  std::string::assign((string *)(this + 0x1c),param_1);
  *(int *)(this + 0xc) = param_4;
  *(uint *)(this + 0x2c) = param_5;
  if (param_3 == 2) {
    uVar3 = 3;
  }
  else if ((int)param_3 < 2) {
    if (param_3 == 0) {
      uVar3 = 2;
    }
    else {
      if ((int)param_3 < 0) {
        return 0;
      }
      uVar3 = 1;
    }
  }
  else {
    if (3 < (int)param_3) {
      return 0;
    }
    uVar3 = 4;
  }
  if (param_4 == 1) {
    uVar4 = 0xffffffffc0000000;
LAB_0028caa0:
    if (param_3 < 2) {
      extractFilePath(asStack_30,(char)this + '\x1c');
      Win32FileSystem::createDirectory(*(string **)(this + 0x30));
      std::string::~string(asStack_30);
    }
    if (((ulonglong)(byte)this[0x1c] << 0x20) >> 0x27 == 0) {
      pWVar1 = this + 0x1d;
    }
    else {
      pWVar1 = *(Win32FileStream **)(this + 0x24);
    }
    iVar2 = _CreateFileA(pWVar1,uVar4,1,0,uVar3,0x80,0);
    *(int *)(this + 0x10) = iVar2;
    if (iVar2 == -1) {
      uVar3 = 0;
    }
    else {
      if (((param_5 & 1) != 0) && (param_4 != 2)) {
        if (((ulonglong)(byte)this[0x1c] << 0x20) >> 0x27 == 0) {
          pWVar1 = this + 0x1d;
        }
        else {
          pWVar1 = *(Win32FileStream **)(this + 0x24);
        }
        iVar2 = _CreateFileA(pWVar1,uVar4,1,0,3,0x40000080,0);
        *(int *)(this + 0x14) = iVar2;
        if (iVar2 == -1) {
          return 0;
        }
      }
      uVar3 = 1;
    }
  }
  else {
    if (param_4 < 1) {
      if (-1 < param_4) {
        uVar4 = 0xffffffff80000000;
        goto LAB_0028caa0;
      }
    }
    else if (param_4 < 3) {
      uVar4 = 0x40000000;
      goto LAB_0028caa0;
    }
    uVar3 = 0;
  }
  return uVar3;
}


