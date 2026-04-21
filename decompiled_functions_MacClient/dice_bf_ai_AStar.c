/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AStar::AStar
 * Entry: 0064913c
 * Naming: semantic
 */


/* dice::bf::ai::AStar::AStar() */

void __thiscall dice::bf::ai::AStar::AStar(AStar *this)

{
  int iVar1;
  int iVar2;
  AStar *pAVar3;
  uint local_20;
  uint local_1c;
  uint local_18;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  local_18 = (uint)local_18._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::init(this,1,local_18);
  if (*(uint *)(this + 8) < 0xfa1) {
    local_1c = local_1c & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::reallocate_copy
              (this,0xfa1,local_1c);
  }
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  iVar2 = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  this[0x2c] = (AStar)0x0;
  *(undefined4 *)(this + 0x50) = 0x3f1;
  *(undefined4 *)(this + 0x54) = 0x4000;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x878) = 0;
  pAVar3 = this;
  do {
    iVar1 = _rand();
    iVar2 = iVar2 + 1;
    *(int *)(pAVar3 + 0x30) = iVar1;
    pAVar3 = pAVar3 + 4;
  } while (iVar2 < 8);
  if (*(uint *)(this + 0x14) < 0x4000) {
    local_20 = local_20 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::reallocate_copy
              (this + 0xc,0x4000,local_20);
  }
  mallocLists(this);
  return;
}


