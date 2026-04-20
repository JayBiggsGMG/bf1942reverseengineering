/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::AIPathfinding
 * Entry: 00729394
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::AIPathfinding() */

void __thiscall dice::bf::ai::AIPathfinding::AIPathfinding(AIPathfinding *this)

{
  IAIPathfinding::IAIPathfinding((IAIPathfinding *)this);
  IAIPathfindingSetup::IAIPathfindingSetup((IAIPathfindingSetup *)(this + 4));
  *(undefined ***)this = &PTR__AIPathfinding_00945bf0;
  *(undefined ***)(this + 4) = &PTR__AIPathfinding_00945d88;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(float *)(this + 0x2c) = 1.0;
  *(float *)(this + 0x30) = 10.0;
  *(undefined4 *)(this + 0x34) = 0;
  std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::__list_deleter
            ((__list_deleter<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x38));
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  this[0x50] = (AIPathfinding)0x0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x54) = 0xf;
  return;
}


