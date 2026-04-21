// Original: destroyObject
// Cleaned: destroyObject
// Address: 0x081ABB00


/* dice::ref2::world::QuadTreeCuller::destroyObject(unsigned int) */

void __thiscall dice::ref2::world::QuadTreeCuller::destroyObject(QuadTreeCuller *this,uint param_1)

{
  vector<dice::ref2::world::NodeObject,std::allocator<dice::ref2::world::NodeObject>> *this_00;
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 local_40 [4];
  int *local_3c [4];
  int local_2c;
  
  puVar4 = *(undefined4 **)(param_1 + 0x14);
  if (puVar4 != *(undefined4 **)(param_1 + 0x18)) {
    do {
      piVar1 = (int *)*puVar4;
      local_3c[0] = (int *)puVar4[1];
      iVar2 = *local_3c[0];
      piVar3 = (int *)local_3c[0][1];
      *(int **)(iVar2 + 4) = piVar3;
      *piVar3 = iVar2;
      std::__default_alloc_template<true,0>::deallocate(local_3c[0],0xc);
      for (; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
        *piVar1 = *piVar1 + -1;
      }
      puVar4 = puVar4 + 2;
      local_2c = iVar2;
    } while (puVar4 != *(undefined4 **)(param_1 + 0x18));
  }
  objCount = objCount + -1;
  if (param_1 != 0) {
    this_00 = (vector<dice::ref2::world::NodeObject,std::allocator<dice::ref2::world::NodeObject>> *
              )(param_1 + 0x14);
    if (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 3 == 0) {
      std::vector<dice::ref2::world::NodeObject,std::allocator<dice::ref2::world::NodeObject>>::
      _M_fill_insert(this_00,*(undefined4 *)(param_1 + 0x18),0,local_3c);
    }
    else {
      std::vector<dice::ref2::world::NodeObject,std::allocator<dice::ref2::world::NodeObject>>::
      erase(local_40,this_00,*(int *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18));
    }
    std::vector<dice::ref2::world::NodeObject,std::allocator<dice::ref2::world::NodeObject>>::
    ~vector(this_00);
    (**(code **)(*objectMemoryPool + 0x10))(objectMemoryPool,param_1);
  }
  return;
}

