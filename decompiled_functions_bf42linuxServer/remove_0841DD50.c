// Original: remove
// Cleaned: remove
// Address: 0x0841DD50


/* std::list<dice::ref2::io::ServerConnection*, std::allocator<dice::ref2::io::ServerConnection*>
   >::remove(dice::ref2::io::ServerConnection* const&) */

int __thiscall
std::list<dice::ref2::io::ServerConnection*,std::allocator<dice::ref2::io::ServerConnection*>>::
remove(list<dice::ref2::io::ServerConnection*,std::allocator<dice::ref2::io::ServerConnection*>>
       *this,char *__filename)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  piVar1 = *(int **)this;
  piVar6 = (int *)**(undefined4 **)this;
  piVar2 = piVar1;
  while (piVar5 = piVar6, piVar5 != piVar1) {
    piVar2 = (int *)*piVar5;
    piVar6 = piVar2;
    if (piVar5[2] == *(int *)__filename) {
      iVar3 = *piVar5;
      piVar4 = (int *)piVar5[1];
      *(int **)(iVar3 + 4) = piVar4;
      *piVar4 = iVar3;
      __default_alloc_template<true,0>::deallocate(piVar5,0xc);
    }
  }
  return (int)piVar2;
}

