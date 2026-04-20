/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::reset
 * Entry: 0072d9b4
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::reset() */

undefined8 __thiscall dice::bf::ai::AIPathfinding::reset(AIPathfinding *this)

{
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  AIPathfinding *local_18 [6];
  
  (**(code **)(*(int *)this + 0xe8))();
  *(undefined4 *)(this + 0x34) = 0;
  local_18[0] = this + 0x3c;
  *(float *)(this + 0x2c) = 1.0;
  *(float *)(this + 0x30) = 10.0;
  local_1c = *(undefined4 *)(this + 0x40);
  std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
            (auStack_20,(longlong)(int)this + 0x38,&local_1c,local_18);
  *(undefined4 *)(this + 0x48) = 0;
  return 1;
}


