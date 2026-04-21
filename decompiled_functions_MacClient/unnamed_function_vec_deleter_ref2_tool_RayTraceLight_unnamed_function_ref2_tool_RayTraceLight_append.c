/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::tool::RayTraceLight,std::allocator<dice::ref2::tool::RayTraceLight>>::append
 * Entry: 00835b10
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::tool::RayTraceLight,
   std::allocator<dice::ref2::tool::RayTraceLight> >::append(unsigned long,
   dice::ref2::tool::RayTraceLight const&, Metrowerks::int2type<0>) */

void std::
     __vec_deleter<dice::ref2::tool::RayTraceLight,std::allocator<dice::ref2::tool::RayTraceLight>>
     ::append(undefined8 param_1,ulonglong param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  
  piVar7 = (int *)FUN_007a44c4();
  if ((ulonglong)(uint)piVar7[2] < ((uint)piVar7[1] + param_2 & 0xffffffff)) {
    append_realloc();
  }
  else {
    dVar9 = (double)(float)param_3[3];
    dVar10 = (double)(float)param_3[8];
    puVar8 = (undefined4 *)(*piVar7 + piVar7[1] * 0x40);
    dVar11 = (double)(float)param_3[9];
    dVar12 = (double)(float)param_3[10];
    dVar13 = (double)(float)param_3[0xb];
    dVar14 = (double)(float)param_3[0xd];
    for (; (param_2 & 0xffffffff) != 0; param_2 = param_2 - 1) {
      if (puVar8 != (undefined4 *)0x0) {
        puVar3 = (undefined4 *)param_3[0xf];
        *puVar8 = *param_3;
        uVar4 = param_3[2];
        puVar8[1] = param_3[1];
        uVar1 = *(undefined1 *)(param_3 + 4);
        puVar8[2] = uVar4;
        uVar4 = param_3[5];
        puVar8[3] = (float)dVar9;
        uVar5 = param_3[6];
        *(undefined1 *)(puVar8 + 4) = uVar1;
        uVar6 = param_3[7];
        puVar8[5] = uVar4;
        uVar1 = *(undefined1 *)(param_3 + 0xc);
        puVar8[6] = uVar5;
        uVar2 = *(undefined1 *)((int)param_3 + 0x31);
        puVar8[7] = uVar6;
        uVar4 = param_3[0xe];
        puVar8[8] = (float)dVar10;
        puVar8[9] = (float)dVar11;
        puVar8[10] = (float)dVar12;
        puVar8[0xb] = (float)dVar13;
        *(undefined1 *)(puVar8 + 0xc) = uVar1;
        *(undefined1 *)((int)puVar8 + 0x31) = uVar2;
        puVar8[0xd] = (float)dVar14;
        puVar8[0xe] = uVar4;
        puVar8[0xf] = puVar3;
        if (puVar3 != (undefined4 *)0x0) {
          (**(code **)*puVar3)();
        }
      }
      puVar8 = puVar8 + 0x10;
      piVar7[1] = piVar7[1] + 1;
    }
  }
  FUN_007a4510();
  return;
}


