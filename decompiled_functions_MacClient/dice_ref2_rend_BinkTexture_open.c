/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::BinkTexture::open
 * Entry: 00224654
 * Naming: semantic
 */


/* dice::ref2::rend::BinkTexture::open(std::string const&) */

undefined8 __thiscall dice::ref2::rend::BinkTexture::open(BinkTexture *this,string *param_1)

{
  int iVar2;
  undefined8 uVar1;
  short sVar4;
  undefined4 uVar3;
  char cVar5;
  string local_c0;
  char acStack_bf [7];
  char *local_b8;
  FSSpec aFStack_b4 [76];
  FSRef aFStack_68 [104];
  
  if (*(int *)(this + 0x28) != 0) {
    _BinkClose();
    *(undefined4 *)(this + 0x28) = 0;
  }
  std::string::assign((string *)(this + 0x4c),param_1);
  if (DAT_00914108 != '\0') {
    DAT_00914108 = '\0';
  }
  this[0x2c] = (BinkTexture)0x0;
  iVar2 = std::string::find(param_1,"music/",0);
  if (iVar2 != -1) {
    this[0x2c] = (BinkTexture)0x1;
  }
  if (this[0x2c] == (BinkTexture)0x0) {
    getFixedFileName(&local_c0);
    if (((ulonglong)(byte)local_c0 << 0x20) >> 0x27 == 0) {
      local_b8 = acStack_bf;
    }
    sVar4 = DOSPath2FSRef(local_b8,aFStack_68,(uchar *)0x0);
    std::string::~string(&local_c0);
    if (sVar4 == 0) {
      sVar4 = FSRefGetFSSpec(aFStack_68,aFStack_b4);
    }
    if (sVar4 == 0) {
      uVar3 = _BinkMacOpen(aFStack_b4,0);
      *(undefined4 *)(this + 0x28) = uVar3;
    }
    else {
      *(undefined4 *)(this + 0x28) = 0;
    }
    if (*(int *)(this + 0x28) == 0) {
      uVar1 = 0;
    }
    else {
      *(undefined4 *)(this + 0x40) = 0xf;
      *(float *)(this + 0x44) = 0.0;
      *(undefined4 *)(this + 0x34) = 3;
      *(undefined4 *)(this + 0x38) = 3;
      cVar5 = createRenderTexture(this);
      if (cVar5 == '\0') {
        uVar1 = 0;
      }
      else {
        update(this);
        uVar1 = 1;
      }
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


