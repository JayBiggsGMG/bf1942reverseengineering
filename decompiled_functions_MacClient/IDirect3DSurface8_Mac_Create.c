/*
 * Program: Battlefield 1942
 * Function: IDirect3DSurface8_Mac::Create
 * Entry: 0002106c
 * Naming: semantic
 */


/* IDirect3DSurface8_Mac::Create(IDirect3DDevice8_Mac*, _D3DRESOURCETYPE, unsigned long, void*,
   _D3DFORMAT, unsigned int, unsigned int) */

undefined8 __thiscall
IDirect3DSurface8_Mac::Create
          (IDirect3DSurface8_Mac *this,undefined4 param_1,undefined4 param_3,int param_4,int param_5
          ,undefined4 param_6,undefined8 param_7,undefined8 param_8)

{
  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)(this + 0xc) = param_1;
  *(undefined4 *)(this + 0x1c) = param_3;
  *(int *)(this + 0x20) = param_4;
  *(int *)(this + 0x24) = param_5;
  *(undefined4 *)(this + 0x28) = param_6;
  *(int *)(this + 0x2c) = (int)param_7;
  *(int *)(this + 0x30) = (int)param_8;
  *(int *)(this + 0x3c) = (int)param_7;
  *(int *)(this + 0x40) = (int)param_8;
  FUN_00020ca4(param_7);
  FUN_00020ca4(param_8);
  iVar2 = 0x84f5;
  if (*(int *)(this + 0x24) != 0) {
    iVar2 = *(int *)(param_5 + 0x1c);
  }
  if (param_4 == 1) {
    *(undefined4 *)(this + 0x38) = 0x409;
    *(undefined4 *)(this + 0x3c) = *(undefined4 *)(*(int *)(this + 0xc) + 0x20);
    *(undefined4 *)(this + 0x40) = *(undefined4 *)(*(int *)(this + 0xc) + 0x24);
    IDirect3DDevice8_Mac::MacBindTexture
              (*(IDirect3DDevice8_Mac **)(this + 0xc),iVar2,*(undefined4 *)(param_5 + 0x44),0);
    _glTexParameteri(iVar2,0x85bc,0x85bd);
    _glPixelStorei(0x85b2,0);
    if (iVar2 == 0xde1) {
      _glTexImage2D(0xde1,0,"/System/Library/Frameworks/QuickTime.framework/Versions/A/QuickTime",
                    *(undefined4 *)(this + 0x2c),*(undefined4 *)(this + 0x30),0,
                    "/System/Library/Frameworks/QuickTime.framework/Versions/A/QuickTime",0x8035);
    }
    else if (iVar2 == 0x8513) {
      puVar3 = &DAT_008f1f08;
      iVar2 = 0;
      do {
        _glTexImage2D(*puVar3,0,
                      "/System/Library/Frameworks/QuickTime.framework/Versions/A/QuickTime",
                      *(undefined4 *)(this + 0x2c),*(undefined4 *)(this + 0x30),0,
                      "/System/Library/Frameworks/QuickTime.framework/Versions/A/QuickTime",0x8035);
        iVar2 = iVar2 + 1;
        puVar3 = puVar3 + 1;
      } while (iVar2 < 6);
    }
  }
  else if ((*(int *)(this + 0x2c) != 0) && (*(int *)(this + 0x30) != 0)) {
    pvVar1 = operator_new__(*(int *)(this + 0x2c) * *(int *)(this + 0x30) * 4);
    *(void **)(this + 0x34) = pvVar1;
  }
  return 0;
}


