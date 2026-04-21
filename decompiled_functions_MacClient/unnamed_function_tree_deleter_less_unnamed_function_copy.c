/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<int,std::less<int>,std::allocator<int>>::copy
 * Entry: 008d3348
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x008d3498) */
/* std::__tree_deleter<int, std::less<int>, std::allocator<int> >::copy(std::__tree_deleter<int,
   std::less<int>, std::allocator<int> > const&) */

void __thiscall
std::__tree_deleter<int,std::less<int>,std::allocator<int>>::copy
          (__tree_deleter<int,std::less<int>,std::allocator<int>> *this,__tree_deleter *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  
  if (*(int *)(param_1 + 4) != 0) {
    puVar2 = operator_new(0x10);
    if (puVar2 == (undefined4 *)0x0) {
      _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
    if (puVar2 + 3 != (undefined4 *)0x0) {
      puVar2[3] = *(undefined4 *)(*(int *)(param_1 + 4) + 0xc);
    }
    __tree_deleter((less *)&local_38,(allocator *)(this + 8));
    iVar1 = *(int *)(param_1 + 4);
    puVar2[1] = 0;
    *puVar2 = 0;
    puVar2[2] = (uint)&local_34 | puVar2[2] & 1;
    if ((*(uint *)(iVar1 + 8) & 1) == 0) {
      puVar2[2] = puVar2[2] & 0xfffffffe;
    }
    else {
      puVar2[2] = puVar2[2] | 1;
    }
    local_38 = 1;
    local_34 = puVar2;
    local_30 = puVar2;
    if (*(int *)(*(int *)(param_1 + 4) + 4) != 0) {
      __ZNSt14__tree_deleterIiSt4lessIiESaIiEE13copy_childrenEPNS3_4nodeES6_u7__bool8
                (&local_38,puVar2,*(int *)(param_1 + 4),0);
    }
    if (**(int **)(param_1 + 4) != 0) {
      __ZNSt14__tree_deleterIiSt4lessIiESaIiEE13copy_childrenEPNS3_4nodeES6_u7__bool8
                (&local_38,local_34,*(int **)(param_1 + 4),1);
    }
    swap(this,(__tree_deleter *)&local_38);
    ~__tree_deleter((__tree_deleter<int,std::less<int>,std::allocator<int>> *)&local_38);
  }
  return;
}


