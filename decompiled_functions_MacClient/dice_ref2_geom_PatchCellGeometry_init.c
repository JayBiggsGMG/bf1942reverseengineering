/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchCellGeometry::init
 * Entry: 002e3574
 * Naming: semantic
 */


/* dice::ref2::geom::PatchCellGeometry::init(int) */

void __thiscall dice::ref2::geom::PatchCellGeometry::init(PatchCellGeometry *this,int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  void *pvVar4;
  ushort auStack_30 [2];
  PrimitiveGroup *local_2c;
  string local_28;
  char acStack_27 [7];
  char *local_20;
  string asStack_1c [28];
  
  *(int *)this = param_1;
  iVar2 = createPatchIndices(param_1,(ushort **)(this + 0xc));
  *(int *)(this + 0x10) = iVar2;
  uVar3 = createPatchVertices(*(ushort **)(this + 0xc),iVar2,(ushort **)(this + 4));
  *(undefined4 *)(this + 8) = uVar3;
  SetListsOnly(1);
  GenerateStrips(*(ushort **)(this + 0xc),*(uint *)(this + 0x10) & 0xffff,&local_2c,auStack_30);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(local_2c + 4);
  operator_delete__(*(void **)(this + 0xc));
  pvVar4 = operator_new__(*(int *)(this + 0x10) << 1);
  *(void **)(this + 0xc) = pvVar4;
  _memcpy(pvVar4,*(void **)(local_2c + 8),*(int *)(this + 0x10) << 1);
  ___cxa_vec_delete(local_2c,0xc,4,PrimitiveGroup::~PrimitiveGroup);
  iVar2 = *(int *)(this + 8);
  iVar1 = *(int *)(this + 0x10);
  formatString((char *)&local_28,"Code: %i  Vertices: %i  Indices: %i",(ulonglong)*(uint *)this);
  if (((ulonglong)(byte)local_28 << 0x20) >> 0x27 == 0) {
    local_20 = acStack_27;
  }
  std::string::string(asStack_1c,local_20);
  MemoryInfoCenter::registerMemory
            ("PatchTerrain","PatchCellGeometry",asStack_1c,(iVar1 + iVar2) * 2);
  std::string::~string(asStack_1c);
  std::string::~string(&local_28);
  return;
}


