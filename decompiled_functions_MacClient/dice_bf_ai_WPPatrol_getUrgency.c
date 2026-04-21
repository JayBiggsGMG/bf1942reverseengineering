/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WPPatrol::getUrgency
 * Entry: 00709520
 * Naming: semantic
 */


/* dice::bf::ai::WPPatrol::getUrgency(dice::ref2::Pos3 const&, dice::bf::ai::Bot*) */

double dice::bf::ai::WPPatrol::getUrgency(Pos3 *param_1,Bot *param_2)

{
  float fVar1;
  int iVar2;
  undefined1 auStack_30 [4];
  Pos3 *local_2c;
  undefined1 auStack_28 [4];
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  if (param_1[6] == (Pos3)0x0) {
    iVar2 = *(int *)(param_1 + 0x18);
    local_1c = *(float *)(iVar2 + 0xc) - *(float *)(param_2 + 4);
    local_20 = *(float *)(iVar2 + 8) - *(float *)param_2;
    local_18 = *(float *)(iVar2 + 0x10) - *(float *)(param_2 + 8);
    if (local_18 * local_18 + local_20 * local_20 + local_1c * local_1c <
        *(float *)(param_1 + 8) * *(float *)(param_1 + 8)) {
      local_2c = param_1 + 0x14;
      std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
                (auStack_30,(longlong)(int)param_1 + 0x10,&local_2c,iVar2 + 8);
      local_24 = *(undefined4 *)(param_1 + 0x18);
      std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::erase
                (auStack_28,(longlong)(int)param_1 + 0x10,&local_24);
      param_1[4] = (Pos3)0x1;
    }
    fVar1 = 1.0;
  }
  else {
    fVar1 = 0.0;
  }
  return (double)fVar1;
}


