/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::tool::RayTraceLight,std::allocator<dice::ref2::tool::RayTraceLight>>::append_realloc
 * Entry: 00836bac
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::tool::RayTraceLight,
   std::allocator<dice::ref2::tool::RayTraceLight> >::append_realloc(unsigned long,
   dice::ref2::tool::RayTraceLight const&, Metrowerks::int2type<0>) */

void std::
     __vec_deleter<dice::ref2::tool::RayTraceLight,std::allocator<dice::ref2::tool::RayTraceLight>>
     ::append_realloc(undefined8 param_1,ulonglong param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  __vec_deleter<dice::ref2::tool::RayTraceLight,std::allocator<dice::ref2::tool::RayTraceLight>>
  *this;
  int iVar7;
  void *pvVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  void *local_60;
  int local_5c;
  int local_58;
  int local_54;
  
  this = (__vec_deleter<dice::ref2::tool::RayTraceLight,std::allocator<dice::ref2::tool::RayTraceLight>>
          *)FUN_007a44c4();
  iVar7 = grow_by(this,(ulong)param_2);
  local_60 = (void *)0x0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  pvVar8 = operator_new(iVar7 << 6);
  if (pvVar8 == (void *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  dVar13 = (double)(float)param_3[3];
  dVar14 = (double)(float)param_3[8];
  local_54 = *(int *)(this + 4);
  dVar15 = (double)(float)param_3[9];
  dVar16 = (double)(float)param_3[10];
  puVar9 = (undefined4 *)((int)pvVar8 + local_54 * 0x40);
  dVar17 = (double)(float)param_3[0xb];
  dVar18 = (double)(float)param_3[0xd];
  local_60 = pvVar8;
  local_58 = iVar7;
  for (; (param_2 & 0xffffffff) != 0; param_2 = param_2 - 1) {
    if (puVar9 != (undefined4 *)0x0) {
      puVar10 = (undefined4 *)param_3[0xf];
      *puVar9 = *param_3;
      uVar4 = param_3[2];
      puVar9[1] = param_3[1];
      uVar1 = *(undefined1 *)(param_3 + 4);
      puVar9[2] = uVar4;
      uVar4 = param_3[5];
      puVar9[3] = (float)dVar13;
      uVar5 = param_3[6];
      *(undefined1 *)(puVar9 + 4) = uVar1;
      uVar6 = param_3[7];
      puVar9[5] = uVar4;
      uVar1 = *(undefined1 *)(param_3 + 0xc);
      puVar9[6] = uVar5;
      uVar2 = *(undefined1 *)((int)param_3 + 0x31);
      puVar9[7] = uVar6;
      uVar4 = param_3[0xe];
      puVar9[8] = (float)dVar14;
      puVar9[9] = (float)dVar15;
      puVar9[10] = (float)dVar16;
      puVar9[0xb] = (float)dVar17;
      *(undefined1 *)(puVar9 + 0xc) = uVar1;
      *(undefined1 *)((int)puVar9 + 0x31) = uVar2;
      puVar9[0xd] = (float)dVar18;
      puVar9[0xe] = uVar4;
      puVar9[0xf] = puVar10;
      if (puVar10 != (undefined4 *)0x0) {
        (**(code **)*puVar10)();
      }
    }
    puVar9 = puVar9 + 0x10;
    local_5c = local_5c + 1;
  }
  puVar9 = *(undefined4 **)this;
  puVar10 = puVar9 + *(int *)(this + 4) * 0x10;
  puVar12 = (undefined4 *)((int)local_60 + *(int *)(this + 4) * 0x40);
  while( true ) {
    if (puVar10 <= puVar9) break;
    puVar11 = puVar12 + -0x10;
    if (puVar11 != (undefined4 *)0x0) {
      uVar4 = puVar10[-0xf];
      *puVar11 = puVar10[-0x10];
      puVar12[-0xf] = uVar4;
      puVar12[-0xe] = puVar10[-0xe];
      puVar12[-0xd] = puVar10[-0xd];
      *(undefined1 *)(puVar12 + -0xc) = *(undefined1 *)(puVar10 + -0xc);
      uVar4 = puVar10[-10];
      puVar12[-0xb] = puVar10[-0xb];
      puVar12[-10] = uVar4;
      puVar12[-9] = puVar10[-9];
      puVar12[-8] = puVar10[-8];
      puVar12[-7] = puVar10[-7];
      puVar12[-6] = puVar10[-6];
      puVar12[-5] = puVar10[-5];
      *(undefined1 *)(puVar12 + -4) = *(undefined1 *)(puVar10 + -4);
      *(undefined1 *)((int)puVar12 + -0xf) = *(undefined1 *)((int)puVar10 + -0xf);
      puVar12[-3] = puVar10[-3];
      puVar12[-2] = puVar10[-2];
      puVar3 = (undefined4 *)puVar10[-1];
      puVar12[-1] = puVar3;
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)();
      }
    }
    local_54 = local_54 + -1;
    local_5c = local_5c + 1;
    puVar10 = puVar10 + -0x10;
    puVar12 = puVar11;
  }
  uVar4 = *(undefined4 *)(this + 8);
  *(int *)(this + 8) = local_58;
  uVar5 = *(undefined4 *)this;
  *(void **)this = local_60;
  uVar6 = *(undefined4 *)(this + 4);
  *(int *)(this + 4) = local_5c;
  local_60 = (void *)uVar5;
  local_5c = uVar6;
  local_58 = uVar4;
  __vec_deleter_helper<dice::ref2::tool::RayTraceLight,std::allocator<dice::ref2::tool::RayTraceLight>>
  ::~__vec_deleter_helper
            ((__vec_deleter_helper<dice::ref2::tool::RayTraceLight,std::allocator<dice::ref2::tool::RayTraceLight>>
              *)&local_60);
  FUN_007a4510();
  return;
}


