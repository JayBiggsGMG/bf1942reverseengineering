/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::ToolDebugPathfinding::requireResources
 * Entry: 0060b364
 * Naming: semantic
 */


/* dice::bf::ai::ToolDebugPathfinding::requireResources() */

void __thiscall dice::bf::ai::ToolDebugPathfinding::requireResources(ToolDebugPathfinding *this)

{
  CircleRenderer *pCVar1;
  undefined4 *puVar2;
  uint local_20;
  
  *(undefined4 *)(this + 0x14) = 0;
  this[0x61] = (ToolDebugPathfinding)0x1;
  this[0x62] = (ToolDebugPathfinding)0x0;
  this[0x7c] = (ToolDebugPathfinding)0x0;
  this[0x6c] = (ToolDebugPathfinding)0x0;
  *(float *)(this + 0xc) = 0.01;
  *(undefined4 *)(this + 8) = 0;
  this[0x29] = (ToolDebugPathfinding)0x0;
  this[0x28] = (ToolDebugPathfinding)0x0;
  this[0x2b] = (ToolDebugPathfinding)0x0;
  this[0x2a] = (ToolDebugPathfinding)0x0;
  this[0x45] = (ToolDebugPathfinding)0x0;
  this[0x44] = (ToolDebugPathfinding)0x0;
  *(float *)(this + 0x1c) = 0.0;
  *(float *)(this + 0x20) = 0.0;
  *(float *)(this + 0x24) = 0.0;
  pCVar1 = operator_new(0x10);
  if (pCVar1 != (CircleRenderer *)0x0) {
    ref2::rend::CircleRenderer::CircleRenderer(pCVar1,10,1);
  }
  *(CircleRenderer **)(this + 0x80) = pCVar1;
  puVar2 = operator_new(0xc);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    local_20 = local_20 & 0xffffff;
    std::
    __vec_deleter<std::vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>,std::allocator<std::vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>>>
    ::init(puVar2,1,local_20);
  }
  *(undefined4 **)(this + 0x84) = puVar2;
  puVar2 = operator_new(0x54);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    puVar2[0xc] = 0;
    puVar2[0xd] = 0;
    puVar2[0xe] = 0;
    puVar2[0xf] = 0;
    puVar2[0x10] = 0;
    puVar2[0x11] = 0;
    puVar2[0x12] = 0;
    puVar2[0x13] = 0;
    puVar2[0x14] = 0;
  }
  *(undefined4 **)(this + 0x88) = puVar2;
  return;
}


