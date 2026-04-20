/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::Buffer3dData::setPosition
 * Entry: 0021cd7c
 * Naming: semantic
 */


/* dice::mills::pc::Buffer3dData::setPosition(dice::ref2::Vec3) */

void dice::mills::pc::Buffer3dData::setPosition
               (int param_1,float param_2,float param_3,float param_4)

{
  bool bVar1;
  float fStack0000001c;
  float fStack00000020;
  float fStack00000024;
  undefined1 auStack_10 [4];
  int local_c [3];
  
  bVar1 = false;
  if (*(float *)(param_1 + 0x70) == param_2) {
    if (*(float *)(param_1 + 0x74) == param_3) {
      if (*(float *)(param_1 + 0x78) == param_4) {
        bVar1 = true;
      }
    }
  }
  if (!bVar1) {
    local_c[0] = param_1 + 0x5c;
    *(float *)(param_1 + 0x70) = param_2;
    *(float *)(param_1 + 0x74) = param_3;
    *(float *)(param_1 + 0x78) = param_4;
    fStack0000001c = param_2;
    fStack00000020 = param_3;
    fStack00000024 = param_4;
    std::__list_deleter<int,std::allocator<int>>::insert
              (auStack_10,param_1 + 0x58,local_c,&DAT_00913e74);
  }
  return;
}


