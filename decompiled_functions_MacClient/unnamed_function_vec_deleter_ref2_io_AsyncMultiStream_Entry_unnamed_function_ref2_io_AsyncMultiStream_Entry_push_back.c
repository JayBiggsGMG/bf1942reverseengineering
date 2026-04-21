/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::io::AsyncMultiStream::Entry,std::allocator<dice::ref2::io::AsyncMultiStream::Entry>>::push_back
 * Entry: 0084c8cc
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::io::AsyncMultiStream::Entry,
   std::allocator<dice::ref2::io::AsyncMultiStream::Entry>
   >::push_back(dice::ref2::io::AsyncMultiStream::Entry const&, Metrowerks::int2type<0>) */

void std::
     __vec_deleter<dice::ref2::io::AsyncMultiStream::Entry,std::allocator<dice::ref2::io::AsyncMultiStream::Entry>>
     ::push_back(int *param_1,int *param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint local_20;
  
  if ((uint)param_1[1] < (uint)param_1[2]) {
    piVar5 = (int *)(*param_1 + param_1[1] * 0x18);
    if (piVar5 != (int *)0x0) {
      puVar2 = (undefined4 *)*param_2;
      *piVar5 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)();
      }
      iVar3 = param_2[2];
      piVar5[1] = param_2[1];
      iVar4 = param_2[3];
      piVar5[2] = iVar3;
      iVar3 = param_2[4];
      piVar5[3] = iVar4;
      uVar1 = *(undefined1 *)(param_2 + 5);
      piVar5[4] = iVar3;
      *(undefined1 *)(piVar5 + 5) = uVar1;
    }
    param_1[1] = param_1[1] + 1;
  }
  else {
    local_20 = (uint)local_20._1_3_;
    append_realloc(param_1,1,param_2,local_20);
  }
  return;
}


