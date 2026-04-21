/*
 * Program: Battlefield 1942
 * Function: Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::push_back
 * Entry: 0085b77c
 * Naming: semantic
 */


/* Metrowerks::__bitvec_deleter<std::allocator<__bool8> >::push_back(__bool8) */

void __thiscall
Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::push_back
          (__bitvec_deleter<std::allocator<__bool8>> *this,char param_2)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  uint *puVar4;
  
  if (*(int *)(this + 4) == *(int *)(this + 8) << 5) {
    uVar3 = grow_by(this,1);
    reallocate_copy(this,uVar3);
  }
  uVar1 = *(uint *)(this + 4);
  *(uint *)(this + 4) = uVar1 + 1;
  uVar2 = 1 << (uVar1 & 0x1f);
  puVar4 = (uint *)(*(int *)this + (uVar1 >> 3 & 0x1ffffffc));
  if (param_2 == '\0') {
    *puVar4 = *puVar4 & ~uVar2;
  }
  else {
    *puVar4 = *puVar4 | uVar2;
  }
  return;
}


