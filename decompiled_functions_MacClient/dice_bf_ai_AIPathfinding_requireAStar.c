/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::requireAStar
 * Entry: 0072d43c
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::requireAStar(int&) */

bool __thiscall dice::bf::ai::AIPathfinding::requireAStar(AIPathfinding *this,int *param_1)

{
  int iVar1;
  undefined1 auStack_20 [4];
  int local_1c;
  undefined1 auStack_18 [4];
  undefined4 local_14 [5];
  
  while ((iVar1 = *(int *)(this + 0x38), iVar1 != 0 &&
         (*(uint *)(this + 0x34) <= *(uint *)(*(int *)(this + 0x40) + 8)))) {
    local_1c = *(int *)(this + 0x40);
    std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
              (auStack_20,(longlong)(int)this + 0x38,&local_1c);
  }
  if (iVar1 != 0) {
    *param_1 = *(int *)(*(int *)(this + 0x40) + 8);
    local_14[0] = *(undefined4 *)(this + 0x40);
    std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
              (auStack_18,(longlong)(int)this + 0x38,local_14);
    *(undefined1 *)(*(int *)(this + 0x44) + *param_1 * 8 + 4) = 1;
  }
  return iVar1 != 0;
}


