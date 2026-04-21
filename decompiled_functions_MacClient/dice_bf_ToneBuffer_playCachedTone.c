/*
 * Program: Battlefield 1942
 * Function: dice::bf::ToneBuffer::playCachedTone
 * Entry: 003cdcd0
 * Naming: semantic
 */


/* dice::bf::ToneBuffer::playCachedTone(unsigned int, float) */

void __thiscall dice::bf::ToneBuffer::playCachedTone(ToneBuffer *this,uint param_1,float param_2)

{
  undefined4 uVar1;
  int iVar2;
  pair *ppVar3;
  uint *puVar4;
  double dVar5;
  
  dVar5 = (double)param_2;
  iVar2 = param_1 * 4;
  (**(code **)(**(int **)(*(int *)(this + 0x1c) + iVar2) + 0x5c))();
  uVar1 = *(undefined4 *)(*(int *)(this + 0x1c) + iVar2);
  *(undefined4 *)(*(int *)(this + 0x1c) + iVar2) = *(undefined4 *)(this + 4);
  *(undefined4 *)(this + 4) = uVar1;
  ppVar3 = std::
           __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
           ::find_or_insert<unsigned_int,unsigned_long>
                     ((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
                       *)(this + 0x58),(uint *)(this + 0x2c));
  *(uint *)(ppVar3 + 4) = param_1;
  addToneDistance(this,*(ITone **)(*(int *)(this + 0x1c) + iVar2),*(uint *)(this + 0x2c),
                  (float)dVar5);
  puVar4 = (uint *)(*(int *)(this + 0x70) + (param_1 >> 3 & 0x1ffffffc));
  *puVar4 = *puVar4 | 1 << (param_1 & 0x1f);
  ppVar3 = std::
           __tree_deleter<std::pair<unsigned_int_const,char>,std::__base_value_compare<unsigned_int,char,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,char>>>
           ::find_or_insert<unsigned_int,char>
                     ((__tree_deleter<std::pair<unsigned_int_const,char>,std::__base_value_compare<unsigned_int,char,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,char>>>
                       *)(this + 100),(uint *)(this + 0x2c));
  ppVar3[4] = (pair)0x0;
  return;
}


