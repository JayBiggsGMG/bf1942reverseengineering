/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::io::AsyncMultiStream::Entry,std::allocator<dice::ref2::io::AsyncMultiStream::Entry>>::append_realloc
 * Entry: 0084ca0c
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::io::AsyncMultiStream::Entry,
   std::allocator<dice::ref2::io::AsyncMultiStream::Entry> >::append_realloc(unsigned long,
   dice::ref2::io::AsyncMultiStream::Entry const&, Metrowerks::int2type<0>) */

void std::
     __vec_deleter<dice::ref2::io::AsyncMultiStream::Entry,std::allocator<dice::ref2::io::AsyncMultiStream::Entry>>
     ::append_realloc(__vec_deleter<dice::ref2::io::AsyncMultiStream::Entry,std::allocator<dice::ref2::io::AsyncMultiStream::Entry>>
                      *param_1,ulong param_2,int *param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  void *pvVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  void *local_30;
  int local_2c;
  int local_28;
  int local_24;
  
  iVar7 = grow_by(param_1,param_2);
  local_30 = (void *)0x0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  pvVar8 = operator_new(iVar7 * 0x18);
  if (pvVar8 == (void *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  local_24 = *(int *)(param_1 + 4);
  piVar9 = (int *)((int)pvVar8 + local_24 * 0x18);
  local_30 = pvVar8;
  local_28 = iVar7;
  for (; param_2 != 0; param_2 = param_2 - 1) {
    if (piVar9 != (int *)0x0) {
      puVar3 = (undefined4 *)*param_3;
      *piVar9 = (int)puVar3;
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)();
      }
      iVar7 = param_3[2];
      piVar9[1] = param_3[1];
      iVar2 = param_3[3];
      piVar9[2] = iVar7;
      iVar7 = param_3[4];
      piVar9[3] = iVar2;
      uVar1 = *(undefined1 *)(param_3 + 5);
      piVar9[4] = iVar7;
      *(undefined1 *)(piVar9 + 5) = uVar1;
    }
    piVar9 = piVar9 + 6;
    local_2c = local_2c + 1;
  }
  piVar9 = *(int **)param_1;
  piVar12 = piVar9 + *(int *)(param_1 + 4) * 6;
  piVar11 = (int *)((int)local_30 + *(int *)(param_1 + 4) * 0x18);
  while( true ) {
    if (piVar12 <= piVar9) break;
    piVar10 = piVar11 + -6;
    if (piVar10 != (int *)0x0) {
      puVar3 = (undefined4 *)piVar12[-6];
      *piVar10 = (int)puVar3;
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)();
      }
      piVar11[-5] = piVar12[-5];
      piVar11[-4] = piVar12[-4];
      piVar11[-3] = piVar12[-3];
      piVar11[-2] = piVar12[-2];
      *(undefined1 *)(piVar11 + -1) = *(undefined1 *)(piVar12 + -1);
    }
    local_24 = local_24 + -1;
    local_2c = local_2c + 1;
    piVar12 = piVar12 + -6;
    piVar11 = piVar10;
  }
  uVar4 = *(undefined4 *)(param_1 + 8);
  *(int *)(param_1 + 8) = local_28;
  uVar5 = *(undefined4 *)param_1;
  *(void **)param_1 = local_30;
  uVar6 = *(undefined4 *)(param_1 + 4);
  *(int *)(param_1 + 4) = local_2c;
  local_30 = (void *)uVar5;
  local_2c = uVar6;
  local_28 = uVar4;
  __vec_deleter_helper<dice::ref2::io::AsyncMultiStream::Entry,std::allocator<dice::ref2::io::AsyncMultiStream::Entry>>
  ::~__vec_deleter_helper
            ((__vec_deleter_helper<dice::ref2::io::AsyncMultiStream::Entry,std::allocator<dice::ref2::io::AsyncMultiStream::Entry>>
              *)&local_30);
  return;
}


