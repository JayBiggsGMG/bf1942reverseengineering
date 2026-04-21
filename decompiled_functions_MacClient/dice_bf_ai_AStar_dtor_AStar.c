/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AStar::~AStar
 * Entry: 00649250
 * Naming: semantic
 */


/* dice::bf::ai::AStar::~AStar() */

void __thiscall dice::bf::ai::AStar::~AStar(AStar *this)

{
  void *pvVar1;
  undefined4 *puVar2;
  
  for (puVar2 = *(undefined4 **)(this + 0xc);
      puVar2 != (undefined4 *)(*(int *)(this + 0xc) + *(int *)(this + 0x10) * 4);
      puVar2 = puVar2 + 1) {
    pvVar1 = (void *)*puVar2;
    if (pvVar1 != (void *)0x0) {
      if (SearchNode::s_pool == 0x34) {
        if (DAT_00a950c4 == (int *)0x0) {
          DAT_00a950c4 = (int *)((int)pvVar1 + -4);
          DAT_00a950c8 = DAT_00a950c4;
        }
        else {
          *DAT_00a950c8 = (int)pvVar1 + -4;
          DAT_00a950c8 = (int *)*DAT_00a950c8;
        }
        *DAT_00a950c8 = 0;
      }
      else {
        operator_delete(pvVar1);
      }
    }
  }
  if (*(void **)(this + 0x1c) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x1c));
    *(undefined4 *)(this + 0x1c) = 0;
  }
  if (*(void **)(this + 0x24) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x24));
    *(undefined4 *)(this + 0x24) = 0;
  }
  if (*(int **)(this + 0x878) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x878) + 4))();
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0xc));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)this);
  return;
}


