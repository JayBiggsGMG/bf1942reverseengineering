// Original: binaryRand
// Cleaned: binaryRand
// Address: 0x085F8890


/* dice::bf::ai::AStar::binaryRand() */

uint __thiscall dice::bf::ai::AStar::binaryRand(AStar *this)

{
  AStar AVar1;
  uint uVar2;
  
  AVar1 = this[0x2c];
  uVar2 = *(uint *)(this + (uint)((byte)AVar1 >> 5) * 4 + 0x30);
  this[0x2c] = (AStar)((char)AVar1 + 1);
  return 1 << ((byte)AVar1 & 0x1f) & uVar2;
}

