/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::rend::LightingMaterial,std::allocator<dice::ref2::rend::LightingMaterial>>::push_back
 * Entry: 0087308c
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::rend::LightingMaterial,
   std::allocator<dice::ref2::rend::LightingMaterial>
   >::push_back(dice::ref2::rend::LightingMaterial const&, Metrowerks::int2type<1>) */

void std::
     __vec_deleter<dice::ref2::rend::LightingMaterial,std::allocator<dice::ref2::rend::LightingMaterial>>
     ::push_back(int *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint local_10;
  
  uVar2 = param_1[1];
  if (uVar2 < (uint)param_1[2]) {
    uVar6 = *param_2;
    param_1[1] = uVar2 + 1;
    uVar5 = param_2[1];
    uVar4 = param_2[2];
    puVar3 = (undefined8 *)(*param_1 + uVar2 * 0x44);
    *puVar3 = uVar6;
    uVar6 = param_2[3];
    puVar3[1] = uVar5;
    uVar5 = param_2[4];
    puVar3[2] = uVar4;
    uVar4 = param_2[5];
    puVar3[3] = uVar6;
    uVar6 = param_2[6];
    puVar3[4] = uVar5;
    uVar5 = param_2[7];
    puVar3[5] = uVar4;
    uVar1 = *(undefined4 *)(param_2 + 8);
    puVar3[6] = uVar6;
    puVar3[7] = uVar5;
    *(undefined4 *)(puVar3 + 8) = uVar1;
  }
  else {
    local_10 = (uint)local_10._1_3_;
    append_realloc(param_1,1,param_2,local_10);
  }
  return;
}


