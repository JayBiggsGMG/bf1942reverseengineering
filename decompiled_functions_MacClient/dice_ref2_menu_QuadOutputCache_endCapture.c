/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::QuadOutputCache::endCapture
 * Entry: 003428e8
 * Naming: semantic
 */


/* dice::ref2::menu::QuadOutputCache::endCapture() */

ulonglong __thiscall dice::ref2::menu::QuadOutputCache::endCapture(QuadOutputCache *this)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  pair *ppVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  uint local_d0;
  int local_cc;
  string asStack_c8 [12];
  string asStack_bc [12];
  Debug aDStack_b0 [32];
  ostream aoStack_90 [144];
  
  if (quadDrawer == '\0') {
    std::string::string(asStack_c8,"");
    std::string::string(asStack_bc,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b0,4,asStack_c8,0,asStack_bc);
    std::operator<<(aoStack_90,"endCapture");
    Debug::~Debug(aDStack_b0);
    std::string::~string(asStack_bc);
    std::string::~string(asStack_c8);
  }
  if ((DAT_009c813c != 0) && (DAT_00a58140 != 0)) {
    local_d0 = *(uint *)(*(int *)(this + 0xc) + (*(int *)(this + 0x10) + -1) * 4);
    *(int *)(*(int *)(this + 0x30) + local_d0 * 4) = DAT_00a58140;
    *(int *)(this + 0x10) = *(int *)(this + 0x10) + -1;
    piVar2 = *(int **)(*(int *)(this + 0x24) + local_d0 * 4);
    (**(code **)(*piVar2 + 0xc))(piVar2,&local_cc,0,0);
    puVar8 = &quadDrawer;
    iVar9 = 0;
    for (uVar5 = 0; uVar5 < DAT_009c813c; uVar5 = uVar5 + 4) {
      uVar1 = *(undefined4 *)(puVar8 + 0xc);
      puVar3 = (undefined4 *)(local_cc + iVar9);
      *puVar3 = *(undefined4 *)(puVar8 + 8);
      puVar3[1] = uVar1;
      puVar3[2] = *(undefined4 *)(puVar8 + 0x10);
      puVar3[3] = *(undefined4 *)(puVar8 + 0x14);
      *(undefined8 *)(puVar3 + 4) = *(undefined8 *)(puVar8 + 0x18);
      uVar1 = *(undefined4 *)(puVar8 + 0x24);
      iVar7 = iVar9 + local_cc;
      *(undefined4 *)(iVar7 + 0x18) = *(undefined4 *)(puVar8 + 0x20);
      *(undefined4 *)(iVar7 + 0x1c) = uVar1;
      *(undefined4 *)(iVar7 + 0x20) = *(undefined4 *)(puVar8 + 0x28);
      *(undefined4 *)(iVar7 + 0x24) = *(undefined4 *)(puVar8 + 0x2c);
      *(undefined8 *)(iVar7 + 0x28) = *(undefined8 *)(puVar8 + 0x30);
      uVar1 = *(undefined4 *)(puVar8 + 0x3c);
      iVar7 = iVar9 + local_cc;
      *(undefined4 *)(iVar7 + 0x30) = *(undefined4 *)(puVar8 + 0x38);
      *(undefined4 *)(iVar7 + 0x34) = uVar1;
      *(undefined4 *)(iVar7 + 0x38) = *(undefined4 *)(puVar8 + 0x40);
      *(undefined4 *)(iVar7 + 0x3c) = *(undefined4 *)(puVar8 + 0x44);
      *(undefined8 *)(iVar7 + 0x40) = *(undefined8 *)(puVar8 + 0x48);
      iVar7 = iVar9 + local_cc;
      uVar1 = *(undefined4 *)(puVar8 + 0x6c);
      iVar9 = iVar9 + 0x60;
      *(undefined4 *)(iVar7 + 0x48) = *(undefined4 *)(puVar8 + 0x68);
      *(undefined4 *)(iVar7 + 0x4c) = uVar1;
      *(undefined4 *)(iVar7 + 0x50) = *(undefined4 *)(puVar8 + 0x70);
      *(undefined4 *)(iVar7 + 0x54) = *(undefined4 *)(puVar8 + 0x74);
      puVar4 = (undefined8 *)(puVar8 + 0x78);
      puVar8 = puVar8 + 0x90;
      *(undefined8 *)(iVar7 + 0x58) = *puVar4;
    }
    piVar2 = *(int **)(*(int *)(this + 0x24) + local_d0 * 4);
    (**(code **)(*piVar2 + 0x10))(piVar2,1);
    ppVar6 = std::
             __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
             ::find_or_insert<int,unsigned_long>
                       ((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
                         *)this,(int *)&local_d0);
    *(uint *)(ppVar6 + 4) = DAT_009c813c;
    quadDrawer = 0;
    DAT_009c813c = 0;
    return (ulonglong)local_d0;
  }
  quadDrawer = 0;
  return 0xffffffffffffffff;
}


