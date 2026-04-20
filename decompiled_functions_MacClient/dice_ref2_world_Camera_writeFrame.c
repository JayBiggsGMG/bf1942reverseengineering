/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Camera::writeFrame
 * Entry: 00163f80
 * Naming: semantic
 */


/* dice::ref2::world::Camera::writeFrame(float, dice::ref2::Pos3 const&, float) */

void dice::ref2::world::Camera::writeFrame(float param_1,Pos3 *param_2,float param_3)

{
  undefined4 *in_r5;
  undefined1 auStack_20 [4];
  Pos3 *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  
  if ((*(int *)(param_2 + 0x1e8) == 0) ||
     (param_3 + *(float *)(*(int *)(param_2 + 0x1f0) + 0x14) <= param_1)) {
    local_10 = in_r5[2];
    local_1c = param_2 + 0x1ec;
    local_14 = in_r5[1];
    local_18 = *in_r5;
    local_c = param_1;
    std::
    __list_deleter<dice::ref2::world::Camera::Frame,std::allocator<dice::ref2::world::Camera::Frame>>
    ::insert(auStack_20,(longlong)(int)param_2 + 0x1e8,&local_1c,&local_18);
  }
  return;
}


