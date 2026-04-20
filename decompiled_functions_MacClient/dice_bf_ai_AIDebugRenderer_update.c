/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIDebugRenderer::update
 * Entry: 0070a0c4
 * Naming: semantic
 */


/* dice::bf::ai::AIDebugRenderer::update() */

void __thiscall dice::bf::ai::AIDebugRenderer::update(AIDebugRenderer *this)

{
  AIDebugRenderer *pAVar1;
  double dVar2;
  double dVar3;
  AIDebugRenderer *local_50;
  AIDebugRenderer *local_4c;
  AIDebugRenderer *local_48;
  AIDebugRenderer *local_44;
  AIDebugRenderer *local_40;
  AIDebugRenderer *local_3c;
  AIDebugRenderer *local_38;
  AIDebugRenderer *local_34 [13];
  
  if (this[4] == (AIDebugRenderer)0x0) {
    return;
  }
  pAVar1 = *(AIDebugRenderer **)(this + 0x10);
  while (pAVar1 != this + 0xc) {
    dVar3 = (double)(**(code **)(*IAITimer::instance + 8))();
    if ((float)(dVar3 - (double)*(float *)(pAVar1 + 0x28)) <= *(float *)(pAVar1 + 0x24)) {
      pAVar1 = *(AIDebugRenderer **)(pAVar1 + 4);
    }
    else {
      local_4c = pAVar1;
      std::
      __list_deleter<dice::bf::ai::AIDebugRenderer::DebugLine,std::allocator<dice::bf::ai::AIDebugRenderer::DebugLine>>
      ::erase(&local_50,this + 8,&local_4c);
      pAVar1 = local_50;
    }
  }
  dVar3 = 0.0;
  pAVar1 = *(AIDebugRenderer **)(this + 0x1c);
  while (pAVar1 != this + 0x18) {
    if ((dVar3 == (double)*(float *)(pAVar1 + 0x18)) ||
       (dVar2 = (double)(**(code **)(*IAITimer::instance + 8))(),
       (float)(dVar2 - (double)*(float *)(pAVar1 + 0x20)) <= *(float *)(pAVar1 + 0x18))) {
      pAVar1 = *(AIDebugRenderer **)(pAVar1 + 4);
    }
    else {
      local_44 = pAVar1;
      std::
      __list_deleter<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip,std::allocator<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip>>
      ::erase(&local_48,this + 0x14,&local_44);
      pAVar1 = local_48;
    }
  }
  pAVar1 = *(AIDebugRenderer **)(this + 0x28);
  while (pAVar1 != this + 0x24) {
    dVar3 = (double)(**(code **)(*IAITimer::instance + 8))();
    if ((float)(dVar3 - (double)*(float *)(pAVar1 + 0x20)) <= *(float *)(pAVar1 + 0x1c)) {
      pAVar1 = *(AIDebugRenderer **)(pAVar1 + 4);
    }
    else {
      local_3c = pAVar1;
      std::
      __list_deleter<dice::bf::ai::AIDebugRenderer::DebugSphereOutline,std::allocator<dice::bf::ai::AIDebugRenderer::DebugSphereOutline>>
      ::erase(&local_40,this + 0x20,&local_3c);
      pAVar1 = local_40;
    }
  }
  pAVar1 = *(AIDebugRenderer **)(this + 0x34);
  while (pAVar1 != this + 0x30) {
    dVar3 = (double)(**(code **)(*IAITimer::instance + 8))();
    if ((float)(dVar3 - (double)*(float *)(pAVar1 + 0x28)) <= *(float *)(pAVar1 + 0x24)) {
      pAVar1 = *(AIDebugRenderer **)(pAVar1 + 4);
    }
    else {
      local_34[0] = pAVar1;
      std::
      __list_deleter<dice::bf::ai::AIDebugRenderer::DebugText,std::allocator<dice::bf::ai::AIDebugRenderer::DebugText>>
      ::erase(&local_38,this + 0x2c,local_34);
      pAVar1 = local_38;
    }
  }
  return;
}


