/*
 * Program: Battlefield 1942
 * Function: std::list<dice::bf::ai::PrettySpecialInfo,std::allocator<dice::bf::ai::PrettySpecialInfo>>::~list
 * Entry: 008e3010
 * Naming: semantic
 */


/* std::list<dice::bf::ai::PrettySpecialInfo, std::allocator<dice::bf::ai::PrettySpecialInfo>
   >::~list() */

void __thiscall
std::list<dice::bf::ai::PrettySpecialInfo,std::allocator<dice::bf::ai::PrettySpecialInfo>>::~list
          (list<dice::bf::ai::PrettySpecialInfo,std::allocator<dice::bf::ai::PrettySpecialInfo>>
           *this)

{
  undefined1 auStack_10 [4];
  undefined4 local_c;
  list<dice::bf::ai::PrettySpecialInfo,std::allocator<dice::bf::ai::PrettySpecialInfo>> *local_8 [2]
  ;
  
  local_8[0] = this + 4;
  local_c = *(undefined4 *)(this + 8);
  __list_deleter<dice::bf::ai::PrettySpecialInfo,std::allocator<dice::bf::ai::PrettySpecialInfo>>::
  erase(auStack_10,this,&local_c,local_8);
  return;
}


