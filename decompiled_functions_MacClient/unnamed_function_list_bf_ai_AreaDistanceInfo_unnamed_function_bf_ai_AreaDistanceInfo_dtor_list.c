/*
 * Program: Battlefield 1942
 * Function: std::list<dice::bf::ai::AreaDistanceInfo,std::allocator<dice::bf::ai::AreaDistanceInfo>>::~list
 * Entry: 008d1fc0
 * Naming: semantic
 */


/* std::list<dice::bf::ai::AreaDistanceInfo, std::allocator<dice::bf::ai::AreaDistanceInfo>
   >::~list() */

void __thiscall
std::list<dice::bf::ai::AreaDistanceInfo,std::allocator<dice::bf::ai::AreaDistanceInfo>>::~list
          (list<dice::bf::ai::AreaDistanceInfo,std::allocator<dice::bf::ai::AreaDistanceInfo>> *this
          )

{
  undefined1 auStack_10 [4];
  undefined4 local_c;
  list<dice::bf::ai::AreaDistanceInfo,std::allocator<dice::bf::ai::AreaDistanceInfo>> *local_8 [2];
  
  local_8[0] = this + 4;
  local_c = *(undefined4 *)(this + 8);
  __list_deleter<dice::bf::ai::AreaDistanceInfo,std::allocator<dice::bf::ai::AreaDistanceInfo>>::
  erase(auStack_10,this,&local_c,local_8);
  return;
}


