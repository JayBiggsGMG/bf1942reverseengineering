/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::tool::RayTraceLight,std::allocator<dice::ref2::tool::RayTraceLight>>::push_back
 * Entry: 00835c5c
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::tool::RayTraceLight,
   std::allocator<dice::ref2::tool::RayTraceLight> >::push_back(dice::ref2::tool::RayTraceLight
   const&, Metrowerks::int2type<0>) */

void std::
     __vec_deleter<dice::ref2::tool::RayTraceLight,std::allocator<dice::ref2::tool::RayTraceLight>>
     ::push_back(int *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint local_20;
  
  if ((uint)param_1[1] < (uint)param_1[2]) {
    puVar7 = (undefined4 *)(*param_1 + param_1[1] * 0x40);
    if (puVar7 != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)param_2[0xf];
      *puVar7 = *param_2;
      uVar5 = param_2[2];
      puVar7[1] = param_2[1];
      uVar3 = param_2[3];
      puVar7[2] = uVar5;
      uVar1 = *(undefined1 *)(param_2 + 4);
      puVar7[3] = uVar3;
      uVar3 = param_2[5];
      *(undefined1 *)(puVar7 + 4) = uVar1;
      uVar5 = param_2[6];
      puVar7[5] = uVar3;
      uVar6 = param_2[7];
      puVar7[6] = uVar5;
      uVar3 = param_2[8];
      puVar7[7] = uVar6;
      uVar5 = param_2[9];
      puVar7[8] = uVar3;
      uVar3 = param_2[10];
      puVar7[9] = uVar5;
      uVar5 = param_2[0xb];
      puVar7[10] = uVar3;
      uVar1 = *(undefined1 *)(param_2 + 0xc);
      puVar7[0xb] = uVar5;
      uVar2 = *(undefined1 *)((int)param_2 + 0x31);
      *(undefined1 *)(puVar7 + 0xc) = uVar1;
      uVar3 = param_2[0xd];
      *(undefined1 *)((int)puVar7 + 0x31) = uVar2;
      uVar5 = param_2[0xe];
      puVar7[0xd] = uVar3;
      puVar7[0xe] = uVar5;
      puVar7[0xf] = puVar4;
      if (puVar4 != (undefined4 *)0x0) {
        (**(code **)*puVar4)();
      }
    }
    param_1[1] = param_1[1] + 1;
  }
  else {
    local_20 = (uint)local_20._1_3_;
    append_realloc(param_1,1,param_2,local_20);
  }
  return;
}


