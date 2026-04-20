/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::geom::TreeMeshTemplate::Block,std::allocator<dice::ref2::geom::TreeMeshTemplate::Block>>::append
 * Entry: 00875044
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::geom::TreeMeshTemplate::Block,
   std::allocator<dice::ref2::geom::TreeMeshTemplate::Block> >::append(unsigned long,
   dice::ref2::geom::TreeMeshTemplate::Block const&, Metrowerks::int2type<0>) */

void std::
     __vec_deleter<dice::ref2::geom::TreeMeshTemplate::Block,std::allocator<dice::ref2::geom::TreeMeshTemplate::Block>>
     ::append(int *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 *local_80 [16];
  uint local_40;
  undefined1 **local_24;
  
  local_80[0] = (undefined1 *)register0x0000000c;
  if ((uint)param_1[2] < (uint)(param_1[1] + param_2)) {
    local_40 = (uint)local_40._1_3_;
    append_realloc();
  }
  else {
    puVar3 = (undefined4 *)(*param_1 + param_1[1] * 0x18);
    for (; param_2 != 0; param_2 = param_2 + -1) {
      if (puVar3 != (undefined4 *)0x0) {
        uVar1 = param_3[1];
        *puVar3 = *param_3;
        puVar3[1] = uVar1;
        local_24 = local_80;
        string::string((string *)(puVar3 + 2),(string *)(param_3 + 2));
        puVar2 = (undefined4 *)param_3[5];
        puVar3[5] = puVar2;
        if (puVar2 != (undefined4 *)0x0) {
          (**(code **)*puVar2)();
        }
      }
      puVar3 = puVar3 + 6;
      param_1[1] = param_1[1] + 1;
    }
  }
  return;
}


