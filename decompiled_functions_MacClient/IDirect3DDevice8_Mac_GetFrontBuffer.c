/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::GetFrontBuffer
 * Entry: 00018e78
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::GetFrontBuffer(IDirect3DSurface8*) */

undefined8 __thiscall
IDirect3DDevice8_Mac::GetFrontBuffer(IDirect3DDevice8_Mac *this,IDirect3DSurface8 *param_1)

{
  ulong uVar1;
  int iVar3;
  undefined8 uVar2;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  uint uVar7;
  int iVar8;
  
  iVar3 = 0;
  if (param_1 != (IDirect3DSurface8 *)0x0) {
    iVar3 = ___dynamic_cast(param_1,&IDirect3DSurface8::typeinfo,&IDirect3DSurface8_Mac::typeinfo,
                            0xffffffffffffffff);
  }
  if (iVar3 == 0) {
    uVar2 = 0xffffffff8876086c;
  }
  else {
    _glReadPixels(0,(ulonglong)*(uint *)(this + 0x24) - (ulonglong)*(uint *)(iVar3 + 0x30),
                  *(undefined4 *)(iVar3 + 0x2c),(ulonglong)*(uint *)(iVar3 + 0x30),
                  "/System/Library/Frameworks/QuickTime.framework/Versions/A/QuickTime",0x1401,
                  *(undefined4 *)(iVar3 + 0x34));
    uVar1 = *(int *)(iVar3 + 0x2c) * 4;
    pvVar4 = operator_new__(uVar1);
    iVar8 = 0;
    for (uVar7 = 0; uVar7 < *(uint *)(iVar3 + 0x30) >> 1; uVar7 = uVar7 + 1) {
      pvVar5 = (void *)(*(int *)(iVar3 + 0x34) + iVar8);
      pvVar6 = (void *)(*(int *)(iVar3 + 0x34) + uVar1 * ((*(uint *)(iVar3 + 0x30) - 1) - uVar7));
      _memcpy(pvVar4,pvVar5,uVar1);
      _memcpy(pvVar5,pvVar6,uVar1);
      _memcpy(pvVar6,pvVar4,uVar1);
      iVar8 = iVar8 + uVar1;
    }
    operator_delete__(pvVar4);
    uVar2 = 0;
  }
  return uVar2;
}


