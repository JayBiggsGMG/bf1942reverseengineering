/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchCellCache::PatchCellCache
 * Entry: 002e0d78
 * Naming: semantic
 */


/* dice::ref2::geom::PatchCellCache::PatchCellCache(unsigned int, unsigned int, unsigned int) */

void __thiscall
dice::ref2::geom::PatchCellCache::PatchCellCache
          (PatchCellCache *this,uint param_1,uint param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  PatchBlock *this_00;
  PatchCellBlock *this_01;
  char *pcVar5;
  uint uVar6;
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  string local_58;
  char acStack_57 [7];
  char *local_50;
  string asStack_4c [76];
  
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  uVar6 = 0;
  *(undefined4 *)(this + 8) = 0;
  *(uint *)(this + 0xc) = param_1;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 6;
  if (param_2 != 0) {
    iVar4 = param_3 * 4;
    iVar2 = *(int *)(&DAT_007e6a90 + iVar4);
    iVar3 = *(int *)(&DAT_007e6aa0 + iVar4);
    for (; uVar6 < param_2; uVar6 = uVar6 + 1) {
      this_00 = operator_new(0x14);
      if (this_00 != (PatchBlock *)0x0) {
        PatchBlock::PatchBlock
                  (this_00,this,*(uint *)(&DAT_007e6a90 + iVar4),*(uint *)(&DAT_007e6aa0 + iVar4),0,
                   0,param_3);
      }
      this_01 = operator_new(0x3c);
      if (this_01 != (PatchCellBlock *)0x0) {
        PatchCellBlock::PatchCellBlock(this_01,this,*(PatchBlock **)(this + 8),0,0);
      }
      piVar1 = *(int **)(this_00 + 0xc);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xc))
                  (piVar1,auStack_60,0,(ulonglong)*(uint *)(&DAT_007e6a90 + iVar4) * 0x1c);
        (**(code **)(**(int **)(this_00 + 0xc) + 0x10))(*(int **)(this_00 + 0xc),1);
      }
      piVar1 = *(int **)(this_00 + 0x10);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xc))(piVar1,auStack_5c,0,*(undefined4 *)(&DAT_007e6aa0 + iVar4));
        (**(code **)(**(int **)(this_00 + 0x10) + 0x10))();
      }
      formatString((char *)&local_58,"Vertices: %i  Indices: %i",
                   (ulonglong)*(uint *)(&DAT_007e6a90 + iVar4),
                   (ulonglong)*(uint *)(&DAT_007e6aa0 + iVar4));
      pcVar5 = local_50;
      if (((ulonglong)(byte)local_58 << 0x20) >> 0x27 == 0) {
        pcVar5 = acStack_57;
      }
      std::string::string(asStack_4c,pcVar5);
      MemoryInfoCenter::registerMemory
                ("PatchTerrain","PatchCellCache",asStack_4c,iVar3 * 2 + iVar2 * 0x1c);
      std::string::~string(asStack_4c);
      std::string::~string(&local_58);
    }
  }
  return;
}


