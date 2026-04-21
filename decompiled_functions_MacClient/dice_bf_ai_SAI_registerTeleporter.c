/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::registerTeleporter
 * Entry: 00627f58
 * Naming: semantic
 */


/* dice::bf::ai::SAI::registerTeleporter(int) */

void __thiscall dice::bf::ai::SAI::registerTeleporter(SAI *this,int param_1)

{
  int iStack0000001c;
  undefined1 auStack_10 [4];
  SAI *local_c [3];
  
  local_c[0] = this + 0x10c;
  iStack0000001c = param_1;
  std::__list_deleter<int,std::allocator<int>>::insert
            (auStack_10,(longlong)(int)this + 0x108,local_c,&stack0x0000001c);
  return;
}


