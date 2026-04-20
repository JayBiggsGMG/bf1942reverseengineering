/*
 * Program: Battlefield 1942
 * Function: std::list<std::string,std::allocator<std::string>>::~list
 * Entry: 0081fc74
 * Naming: semantic
 */


/* std::list<std::string, std::allocator<std::string > >::~list() */

void __thiscall
std::list<std::string,std::allocator<std::string>>::~list
          (list<std::string,std::allocator<std::string>> *this)

{
  undefined1 auStack_10 [4];
  undefined4 local_c;
  list<std::string,std::allocator<std::string>> *local_8 [2];
  
  local_8[0] = this + 4;
  local_c = *(undefined4 *)(this + 8);
  __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEES4_
            (auStack_10,this,&local_c,local_8);
  return;
}


