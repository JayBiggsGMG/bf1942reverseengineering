// Original: getRadioedObjects
// Cleaned: getRadioedObjects
// Address: 0x085EA240


/* dice::bf::ai::BFEnvironment::getRadioedObjects(std::vector<unsigned int, std::allocator<unsigned
   int> >&, dice::bf::ai::Bot*) const */

void dice::bf::ai::BFEnvironment::getRadioedObjects(vector *param_1,Bot *param_2)

{
  void *__dest;
  void *__src;
  
  __dest = *(void **)param_2;
  __src = *(void **)(param_2 + 4);
  memmove(__dest,__src,0);
  *(uint *)(param_2 + 4) = *(int *)(param_2 + 4) - ((int)__src - (int)__dest & 0xfffffffcU);
  return;
}

