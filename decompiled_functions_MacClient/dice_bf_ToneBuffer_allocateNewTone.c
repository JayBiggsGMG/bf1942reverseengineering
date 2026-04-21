/*
 * Program: Battlefield 1942
 * Function: dice::bf::ToneBuffer::allocateNewTone
 * Entry: 003cdaa4
 * Naming: semantic
 */


/* dice::bf::ToneBuffer::allocateNewTone(float) */

undefined8 __thiscall dice::bf::ToneBuffer::allocateNewTone(ToneBuffer *this,float param_1)

{
  uint uVar1;
  undefined8 uVar2;
  longlong lVar3;
  pair *ppVar4;
  uint *puVar5;
  double dVar6;
  uint local_30;
  
  dVar6 = (double)param_1;
  if (*(uint *)(this + 0x20) < *(uint *)(this + 0x28)) {
    lVar3 = newTone(this);
    if (lVar3 == 0) {
      uVar2 = 0;
    }
    else {
      uVar1 = *(uint *)(this + 0x20);
      ppVar4 = std::
               __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
               ::find_or_insert<unsigned_int,unsigned_long>
                         ((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
                           *)(this + 0x58),(uint *)(this + 0x2c));
      *(uint *)(ppVar4 + 4) = uVar1;
      local_30 = (uint)local_30._1_3_;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                ((longlong)(int)this + 0x1c,(longlong)(int)this + 4,local_30);
      *(ITone **)(this + 4) = (ITone *)lVar3;
      addToneDistance(this,(ITone *)lVar3,*(uint *)(this + 0x2c),(float)dVar6);
      puVar5 = (uint *)(*(int *)(this + 0x70) + (uVar1 >> 3 & 0x1ffffffc));
      *puVar5 = *puVar5 | 1 << (uVar1 & 0x1f);
      ppVar4 = std::
               __tree_deleter<std::pair<unsigned_int_const,char>,std::__base_value_compare<unsigned_int,char,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,char>>>
               ::find_or_insert<unsigned_int,char>
                         ((__tree_deleter<std::pair<unsigned_int_const,char>,std::__base_value_compare<unsigned_int,char,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,char>>>
                           *)(this + 100),(uint *)(this + 0x2c));
      ppVar4[4] = (pair)0x0;
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


