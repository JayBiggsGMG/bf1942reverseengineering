/*
 * Program: Battlefield 1942
 * Function: dice::bf::MenuMapNode::decreaseFlashTimeFlash
 * Entry: 005551cc
 * Naming: semantic
 */


/* dice::bf::MenuMapNode::decreaseFlashTimeFlash() */

void __thiscall dice::bf::MenuMapNode::decreaseFlashTimeFlash(MenuMapNode *this)

{
  float fVar1;
  double dVar2;
  double dVar3;
  MenuMapNode *local_30;
  MenuMapNode *local_2c [11];
  
  dVar2 = 1.0;
  dVar3 = 0.0;
  local_2c[0] = *(MenuMapNode **)(this + 0x134);
  while (local_2c[0] != this + 0x130) {
    fVar1 = *(float *)(local_2c[0] + 0xc);
    *(float *)(local_2c[0] + 0xc) = (float)((double)fVar1 - dVar2);
    if (dVar3 < (double)(float)((double)fVar1 - dVar2)) {
      local_2c[0] = *(MenuMapNode **)(local_2c[0] + 4);
    }
    else {
      std::__list_deleter<std::pair<int,float>,std::allocator<std::pair<int,float>>>::erase
                (&local_30,this + 300,local_2c);
      local_2c[0] = local_30;
    }
  }
  return;
}


