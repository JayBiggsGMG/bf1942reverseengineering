/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::assign<dice::ref2::Vec3_const*>
 * Entry: 0085b4b0
 * Naming: semantic
 */


/* void std::__vec_deleter<dice::ref2::Vec3, std::allocator<dice::ref2::Vec3>
   >::assign<dice::ref2::Vec3 const*>(dice::ref2::Vec3 const*, dice::ref2::Vec3 const*,
   Metrowerks::int2type<0>) */

void std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::
     assign<dice::ref2::Vec3_const*>
               (__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *param_1,
               undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  __vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *p_Var3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  ulong local_20 [8];
  
  local_20[0] = ((int)param_3 - (int)param_2) / 0xc;
  if (*(uint *)(param_1 + 8) < local_20[0]) {
    reallocate_nocopy(param_1,local_20[0]);
    puVar4 = *(undefined4 **)param_1;
    for (; param_2 != param_3; param_2 = param_2 + 3) {
      if (puVar4 != (undefined4 *)0x0) {
        uVar1 = param_2[1];
        *puVar4 = *param_2;
        puVar4[1] = uVar1;
        puVar4[2] = param_2[2];
      }
      puVar4 = puVar4 + 3;
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
  }
  else {
    if (*(uint *)(param_1 + 4) < local_20[0]) {
      p_Var3 = param_1 + 4;
    }
    else {
      p_Var3 = (__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)local_20;
    }
    puVar4 = *(undefined4 **)param_1;
    puVar6 = param_2 + *(ulong *)p_Var3 * 3;
    if (param_2 < puVar6) {
      if (((8 < ((int)puVar6 + (0xb - (int)param_2)) / 0xc) && (param_2 <= puVar6)) &&
         (uVar5 = (uint)((int)puVar6 + (-1 - (int)param_2)) / 0x60, param_2 < puVar6 + -0x18)) {
        do {
          uVar1 = param_2[1];
          *puVar4 = *param_2;
          puVar4[1] = uVar1;
          puVar4[2] = param_2[2];
          uVar1 = param_2[4];
          puVar4[3] = param_2[3];
          puVar4[4] = uVar1;
          puVar4[5] = param_2[5];
          uVar1 = param_2[7];
          puVar4[6] = param_2[6];
          puVar4[7] = uVar1;
          puVar4[8] = param_2[8];
          uVar1 = param_2[10];
          puVar4[9] = param_2[9];
          puVar4[10] = uVar1;
          puVar4[0xb] = param_2[0xb];
          uVar1 = param_2[0xd];
          puVar4[0xc] = param_2[0xc];
          puVar4[0xd] = uVar1;
          puVar4[0xe] = param_2[0xe];
          uVar1 = param_2[0x10];
          puVar4[0xf] = param_2[0xf];
          puVar4[0x10] = uVar1;
          puVar4[0x11] = param_2[0x11];
          uVar1 = param_2[0x13];
          puVar4[0x12] = param_2[0x12];
          puVar4[0x13] = uVar1;
          puVar4[0x14] = param_2[0x14];
          uVar1 = param_2[0x16];
          puVar4[0x15] = param_2[0x15];
          puVar4[0x16] = uVar1;
          puVar2 = param_2 + 0x17;
          param_2 = param_2 + 0x18;
          puVar4[0x17] = *puVar2;
          puVar4 = puVar4 + 0x18;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
      uVar5 = (uint)((int)puVar6 + (0xb - (int)param_2)) / 0xc;
      if (param_2 < puVar6) {
        do {
          uVar1 = param_2[1];
          *puVar4 = *param_2;
          puVar4[1] = uVar1;
          puVar2 = param_2 + 2;
          param_2 = param_2 + 3;
          puVar4[2] = *puVar2;
          puVar4 = puVar4 + 3;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
    }
    uVar5 = *(uint *)(param_1 + 4);
    if (local_20[0] < uVar5) {
      *(ulong *)(param_1 + 4) = local_20[0];
    }
    else if (uVar5 < local_20[0]) {
      local_20[0] = local_20[0] - uVar5;
      while (local_20[0] != 0) {
        if (puVar4 != (undefined4 *)0x0) {
          uVar1 = puVar6[1];
          *puVar4 = *puVar6;
          puVar4[1] = uVar1;
          puVar4[2] = puVar6[2];
        }
        puVar6 = puVar6 + 3;
        puVar4 = puVar4 + 3;
        local_20[0] = local_20[0] + -1;
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
      }
    }
  }
  return;
}


