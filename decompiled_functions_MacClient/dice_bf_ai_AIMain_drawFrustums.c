/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIMain::drawFrustums
 * Entry: 00735fd8
 * Naming: semantic
 */


/* dice::bf::ai::AIMain::drawFrustums() */

void __thiscall dice::bf::ai::AIMain::drawFrustums(AIMain *this)

{
  float *pfVar1;
  AIMain *pAVar2;
  double dVar3;
  AIMain *local_30 [12];
  
  local_30[0] = *(AIMain **)(this + 0xec);
  dVar3 = 10.0;
  while (local_30[0] != this + 0xe8) {
    pfVar1 = *(float **)(local_30[0] + 0x10);
    if (*(float *)(this + 8) <= (float)(dVar3 + (double)*pfVar1)) {
      renderFrustum(this,(Frustum *)(pfVar1 + 1));
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                ((__tree_node_base **)local_30);
    }
    else {
      operator_delete(pfVar1);
      pAVar2 = local_30[0];
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                ((__tree_node_base **)local_30);
      std::
      __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
      ::erase((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
               *)(this + 0xe4),pAVar2);
    }
  }
  return;
}


