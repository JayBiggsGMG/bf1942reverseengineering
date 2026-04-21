// Original: AIPathfinding
// Cleaned: AIPathfinding
// Address: 0x084818C0


/* dice::bf::ai::AIPathfinding::AIPathfinding() */

void __thiscall dice::bf::ai::AIPathfinding::AIPathfinding(AIPathfinding *this)

{
  undefined4 uVar1;
  
  IAIPathfinding::IAIPathfinding((IAIPathfinding *)this);
  IAIPathfindingSetup::IAIPathfindingSetup((IAIPathfindingSetup *)(this + 4));
  *(undefined ***)this = &PTR__AIPathfinding_086fcb08;
  *(undefined ***)(this + 4) = &PTR__AIPathfinding_086fcca0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0x3f800000;
  *(undefined4 *)(this + 0x30) = 0x41200000;
  *(undefined4 *)(this + 0x34) = 0;
  uVar1 = std::__simple_alloc<std::_List_node<unsigned_int>,std::__default_alloc_template<true,0>>::
          allocate(1);
  *(undefined4 *)(this + 0x38) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 0x38) + 4) = *(int *)(this + 0x38);
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  this[0x48] = (AIPathfinding)0x0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x4c) = 0xf;
  return;
}

