/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>::append
 * Entry: 0086d91c
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> >::append(unsigned long,
   dice::ref2::geom::StandardMeshBlock const&, Metrowerks::int2type<0>) */

void std::
     __vec_deleter<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
     ::append(int *param_1,int param_2,string *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  string *this;
  undefined1 *local_80 [16];
  uint local_40;
  undefined1 **local_24;
  
  local_80[0] = (undefined1 *)register0x0000000c;
  if ((uint)param_1[2] < (uint)(param_1[1] + param_2)) {
    local_40 = (uint)local_40._1_3_;
    append_realloc();
  }
  else {
    this = (string *)(*param_1 + param_1[1] * 0x40);
    for (; param_2 != 0; param_2 = param_2 + -1) {
      if (this != (string *)0x0) {
        local_24 = local_80;
        string::string(this,param_3);
        puVar1 = *(undefined4 **)(param_3 + 0xc);
        *(undefined4 **)(this + 0xc) = puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)();
        }
        puVar1 = *(undefined4 **)(param_3 + 0x14);
        *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_3 + 0x10);
        *(undefined4 **)(this + 0x14) = puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)();
        }
        puVar1 = *(undefined4 **)(param_3 + 0x20);
        uVar2 = *(undefined4 *)(param_3 + 0x1c);
        *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_3 + 0x18);
        *(undefined4 *)(this + 0x1c) = uVar2;
        *(undefined4 **)(this + 0x20) = puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)();
        }
        uVar2 = *(undefined4 *)(param_3 + 0x28);
        *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_3 + 0x24);
        uVar3 = *(undefined4 *)(param_3 + 0x2c);
        *(undefined4 *)(this + 0x28) = uVar2;
        uVar2 = *(undefined4 *)(param_3 + 0x30);
        *(undefined4 *)(this + 0x2c) = uVar3;
        uVar3 = *(undefined4 *)(param_3 + 0x34);
        *(undefined4 *)(this + 0x30) = uVar2;
        uVar2 = *(undefined4 *)(param_3 + 0x38);
        *(undefined4 *)(this + 0x34) = uVar3;
        uVar3 = *(undefined4 *)(param_3 + 0x3c);
        *(undefined4 *)(this + 0x38) = uVar2;
        *(undefined4 *)(this + 0x3c) = uVar3;
      }
      this = this + 0x40;
      param_1[1] = param_1[1] + 1;
    }
  }
  return;
}


