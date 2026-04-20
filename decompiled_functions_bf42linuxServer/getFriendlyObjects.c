// Original: getFriendlyObjects
// Cleaned: getFriendlyObjects
// Address: 0x085E9F90


/* dice::bf::ai::BFEnvironment::getFriendlyObjects(std::vector<unsigned int, std::allocator<unsigned
   int> >&, dice::ref2::Pos3 const&, dice::bf::ai::Bot*) const */

void dice::bf::ai::BFEnvironment::getFriendlyObjects(vector *param_1,Pos3 *param_2,Bot *param_3)

{
  void *__dest;
  void *__src;
  
  __dest = *(void **)param_2;
  __src = *(void **)(param_2 + 4);
  memmove(__dest,__src,0);
  *(uint *)(param_2 + 4) = *(int *)(param_2 + 4) - ((int)__src - (int)__dest & 0xfffffffcU);
  return;
}

