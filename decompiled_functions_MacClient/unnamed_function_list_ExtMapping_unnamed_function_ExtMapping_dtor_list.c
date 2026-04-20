/*
 * Program: Battlefield 1942
 * Function: std::list<ASL::ExtMapping,std::allocator<ASL::ExtMapping>>::~list
 * Entry: 007e7c8c
 * Naming: semantic
 */


/* std::list<ASL::ExtMapping, std::allocator<ASL::ExtMapping> >::~list() */

void __thiscall
std::list<ASL::ExtMapping,std::allocator<ASL::ExtMapping>>::~list
          (list<ASL::ExtMapping,std::allocator<ASL::ExtMapping>> *this)

{
  undefined1 auStack_10 [4];
  undefined4 local_c;
  list<ASL::ExtMapping,std::allocator<ASL::ExtMapping>> *local_8 [2];
  
  local_8[0] = this + 4;
  local_c = *(undefined4 *)(this + 8);
  __list_deleter<ASL::ExtMapping,std::allocator<ASL::ExtMapping>>::erase
            (auStack_10,this,&local_c,local_8);
  return;
}


