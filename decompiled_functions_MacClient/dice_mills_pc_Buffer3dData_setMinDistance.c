/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::Buffer3dData::setMinDistance
 * Entry: 0021cf6c
 * Naming: semantic
 */


/* dice::mills::pc::Buffer3dData::setMinDistance(float) */

void __thiscall dice::mills::pc::Buffer3dData::setMinDistance(Buffer3dData *this,float param_1)

{
  undefined1 auStack_10 [4];
  Buffer3dData *local_c [3];
  
  if (param_1 != *(float *)(this + 0x8c)) {
    *(float *)(this + 0x8c) = param_1;
    local_c[0] = this + 0x5c;
    std::__list_deleter<int,std::allocator<int>>::insert
              (auStack_10,(longlong)(int)this + 0x58,local_c,&DAT_00913e80);
  }
  return;
}


