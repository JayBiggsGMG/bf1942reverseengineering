// Original: getKnownObjects
// Cleaned: getKnownObjects
// Address: 0x085EA2C0


/* dice::bf::ai::BFEnvironment::getKnownObjects(std::vector<unsigned int, std::allocator<unsigned
   int> >&, dice::ref2::Pos3 const&, float) const */

void dice::bf::ai::BFEnvironment::getKnownObjects(vector *param_1,Pos3 *param_2,float param_3)

{
  void *__dest;
  void *__src;
  int iVar1;
  undefined4 local_170 [84];
  undefined1 local_20 [16];
  
  __dest = *(void **)param_2;
  __src = *(void **)(param_2 + 4);
  memmove(__dest,__src,0);
  *(uint *)(param_2 + 4) = *(int *)(param_2 + 4) - ((int)__src - (int)__dest & 0xfffffffcU);
  local_170[0] = 0;
  if (*(int *)(param_1 + 0x48) - *(int *)(param_1 + 0x44) >> 2 == 0) {
    std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>::_M_fill_insert
              ((vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
               (param_1 + 0x44),*(undefined4 *)(param_1 + 0x48),0,local_170);
  }
  else {
    std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>::erase
              (local_20,(vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *
                        )(param_1 + 0x44),*(int *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48));
  }
  for (iVar1 = *(int *)(param_1 + 0x44); iVar1 != *(int *)(param_1 + 0x48); iVar1 = iVar1 + 4) {
  }
  return;
}

