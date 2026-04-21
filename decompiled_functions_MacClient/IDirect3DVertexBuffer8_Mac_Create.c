/*
 * Program: Battlefield 1942
 * Function: IDirect3DVertexBuffer8_Mac::Create
 * Entry: 00022874
 * Naming: semantic
 */


/* IDirect3DVertexBuffer8_Mac::Create(IDirect3DDevice8_Mac*, unsigned int, unsigned long, unsigned
   long, _D3DPOOL) */

undefined8 __thiscall
IDirect3DVertexBuffer8_Mac::Create
          (IDirect3DVertexBuffer8_Mac *this,int param_1,undefined8 param_3_00,undefined4 param_3,
          ulong param_4,undefined4 param_6)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_20 [8];
  
  *(int *)(this + 0xc) = param_1;
  iVar3 = (int)param_3_00;
  *(int *)(this + 0x20) = iVar3;
  *(undefined4 *)(this + 0x24) = param_3;
  *(undefined4 *)(this + 0x2c) = param_6;
  SetFVF(this,param_4);
  *(uint *)(this + 0x110) = (uint)*(byte *)(param_1 + 0x76ff);
  if ((*(uint *)(this + 0x24) & 0x20000000) == 0) {
    if ((param_4 & 0xe) < 3) {
      if (*(int *)(this + 0x2c) == 2) {
        *(undefined4 *)(this + 0x110) = 0;
      }
    }
    else {
      *(undefined4 *)(this + 0x110) = 0;
    }
  }
  else {
    *(undefined4 *)(this + 0x110) = 0;
  }
  if (*(int *)(this + 0x110) == 0) {
    pvVar1 = _malloc(iVar3 + 0xf);
    *(void **)(this + 0x1c) = pvVar1;
    *(uint *)(this + 0x30) = (int)pvVar1 + 0xfU & 0xfffffff0;
  }
  else {
    pvVar1 = _malloc(iVar3 + 0xfff);
    *(void **)(this + 0x1c) = pvVar1;
    *(uint *)(this + 0x30) = (int)pvVar1 + 0xfffU & 0xfffff000;
  }
  if (*(int *)(this + 0x110) != 0) {
    local_20[0] = 0;
    _glGetIntegerv(0x85b5,local_20);
    uVar2 = FUN_000222b4();
    *(undefined4 *)(this + 0x114) = uVar2;
    _glBindVertexArrayAPPLE();
    _glEnableClientState(0x851d);
    _glVertexArrayRangeAPPLE(param_3_00,*(undefined4 *)(this + 0x30));
    if (*(char *)(param_1 + 0x7708) != '\0') {
      _glVertexArrayParameteriAPPLE(0x897c,1);
    }
    _glVertexArrayParameteriAPPLE(0x851f,0x85bf);
    _glBindVertexArrayAPPLE(local_20[0]);
  }
  return 0;
}


