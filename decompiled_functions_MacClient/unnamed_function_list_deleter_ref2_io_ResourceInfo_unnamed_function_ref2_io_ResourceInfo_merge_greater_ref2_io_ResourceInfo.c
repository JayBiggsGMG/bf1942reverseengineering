/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::ref2::io::ResourceInfo,std::allocator<dice::ref2::io::ResourceInfo>>::merge<std::greater<dice::ref2::io::ResourceInfo>>
 * Entry: 008477b4
 * Naming: semantic
 */


/* void std::__list_deleter<dice::ref2::io::ResourceInfo,
   std::allocator<dice::ref2::io::ResourceInfo> >::merge<std::greater<dice::ref2::io::ResourceInfo>
   >(std::__list_deleter<dice::ref2::io::ResourceInfo, std::allocator<dice::ref2::io::ResourceInfo>
   >&, std::greater<dice::ref2::io::ResourceInfo>) */

void std::__list_deleter<dice::ref2::io::ResourceInfo,std::allocator<dice::ref2::io::ResourceInfo>>
     ::merge<std::greater<dice::ref2::io::ResourceInfo>>
               (__list_deleter<dice::ref2::io::ResourceInfo,std::allocator<dice::ref2::io::ResourceInfo>>
                *param_1,
               __list_deleter<dice::ref2::io::ResourceInfo,std::allocator<dice::ref2::io::ResourceInfo>>
               *param_2)

{
  __list_deleter<dice::ref2::io::ResourceInfo,std::allocator<dice::ref2::io::ResourceInfo>> *p_Var1;
  __list_deleter<dice::ref2::io::ResourceInfo,std::allocator<dice::ref2::io::ResourceInfo>> *p_Var2;
  int iVar3;
  char cVar4;
  int iVar5;
  __list_deleter<dice::ref2::io::ResourceInfo,std::allocator<dice::ref2::io::ResourceInfo>> *p_Var6;
  __list_deleter<dice::ref2::io::ResourceInfo,std::allocator<dice::ref2::io::ResourceInfo>> *p_Var7;
  __list_deleter<dice::ref2::io::ResourceInfo,std::allocator<dice::ref2::io::ResourceInfo>>
  *local_30 [12];
  
  if (param_1 != param_2) {
    p_Var6 = *(__list_deleter<dice::ref2::io::ResourceInfo,std::allocator<dice::ref2::io::ResourceInfo>>
               **)(param_2 + 8);
    p_Var7 = param_2 + 4;
    for (p_Var1 = *(__list_deleter<dice::ref2::io::ResourceInfo,std::allocator<dice::ref2::io::ResourceInfo>>
                    **)(param_1 + 8); p_Var1 != param_1 + 4;
        p_Var1 = *(__list_deleter<dice::ref2::io::ResourceInfo,std::allocator<dice::ref2::io::ResourceInfo>>
                   **)(p_Var1 + 4)) {
      if (p_Var6 == p_Var7) break;
      cVar4 = dice::ref2::io::operator<((ResourceInfo *)(p_Var1 + 8),(ResourceInfo *)(p_Var6 + 8));
      if (cVar4 != '\0') {
        p_Var2 = *(__list_deleter<dice::ref2::io::ResourceInfo,std::allocator<dice::ref2::io::ResourceInfo>>
                   **)(p_Var6 + 4);
        iVar5 = 1;
        while( true ) {
          if ((p_Var2 == p_Var7) ||
             (cVar4 = dice::ref2::io::operator<
                                ((ResourceInfo *)(p_Var1 + 8),(ResourceInfo *)(p_Var2 + 8)),
             cVar4 == '\0')) break;
          p_Var2 = *(__list_deleter<dice::ref2::io::ResourceInfo,std::allocator<dice::ref2::io::ResourceInfo>>
                     **)(p_Var2 + 4);
          iVar5 = iVar5 + 1;
        }
        iVar3 = *(int *)p_Var2;
        *(undefined4 *)(*(int *)p_Var6 + 4) = *(undefined4 *)(iVar3 + 4);
        **(int **)(iVar3 + 4) = *(int *)p_Var6;
        *(__list_deleter<dice::ref2::io::ResourceInfo,std::allocator<dice::ref2::io::ResourceInfo>>
          **)(*(int *)p_Var1 + 4) = p_Var6;
        *(int *)p_Var6 = *(int *)p_Var1;
        *(int *)p_Var1 = iVar3;
        *(__list_deleter<dice::ref2::io::ResourceInfo,std::allocator<dice::ref2::io::ResourceInfo>>
          **)(iVar3 + 4) = p_Var1;
        *(int *)param_2 = *(int *)param_2 - iVar5;
        *(int *)param_1 = *(int *)param_1 + iVar5;
        p_Var6 = p_Var2;
      }
    }
    if (p_Var6 != p_Var7) {
      local_30[0] = p_Var1;
      splice(param_1,local_30,param_2);
    }
  }
  return;
}


