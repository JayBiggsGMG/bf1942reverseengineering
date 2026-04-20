/*
 * Program: Battlefield 1942
 * Function: IDirect3D_Mac::~IDirect3D_Mac
 * Entry: 000156e4
 * Naming: semantic
 */


/* IDirect3D_Mac::~IDirect3D_Mac() */

void __thiscall IDirect3D_Mac::~IDirect3D_Mac(IDirect3D_Mac *this)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  *(undefined ***)this = &PTR_QueryInterface_008f17c8;
  *(undefined ***)(this + 8) = &PTR_QueryInterface_008f1818;
  if (*(int *)(this + 0x10) != 0) {
    iVar6 = 0;
    for (iVar5 = 0; iVar5 < *(int *)(this + 0xc); iVar5 = iVar5 + 1) {
      pvVar1 = *(void **)(*(int *)(this + 0x10) + iVar6 + 0x10);
      if (pvVar1 != (void *)0x0) {
        operator_delete__(pvVar1);
        iVar4 = iVar5 + 1;
        iVar3 = iVar4 * 0x24;
        *(undefined4 *)(*(int *)(this + 0x10) + iVar6 + 0x10) = 0;
        for (; iVar4 < *(int *)(this + 0xc); iVar4 = iVar4 + 1) {
          iVar2 = *(int *)(this + 0x10) + iVar3;
          if (*(int *)(iVar2 + 4) == *(int *)(iVar6 + *(int *)(this + 0x10) + 4)) {
            *(undefined4 *)(iVar2 + 0x10) = 0;
          }
          iVar3 = iVar3 + 0x24;
        }
      }
      iVar6 = iVar6 + 0x24;
    }
    operator_delete__(*(void **)(this + 0x10));
  }
  IUnknown_Mac::~IUnknown_Mac((IUnknown_Mac *)this);
  operator_delete(this);
  return;
}


