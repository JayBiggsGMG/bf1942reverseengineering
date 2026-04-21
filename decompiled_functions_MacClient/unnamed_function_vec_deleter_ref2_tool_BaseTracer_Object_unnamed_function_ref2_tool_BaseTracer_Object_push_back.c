/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::tool::BaseTracer::Object,std::allocator<dice::ref2::tool::BaseTracer::Object>>::push_back
 * Entry: 00835948
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::tool::BaseTracer::Object,
   std::allocator<dice::ref2::tool::BaseTracer::Object>
   >::push_back(dice::ref2::tool::BaseTracer::Object const&, Metrowerks::int2type<1>) */

void std::
     __vec_deleter<dice::ref2::tool::BaseTracer::Object,std::allocator<dice::ref2::tool::BaseTracer::Object>>
     ::push_back(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  longlong lVar7;
  undefined8 uVar8;
  uint local_10;
  
  uVar1 = param_1[1];
  if (uVar1 < (uint)param_1[2]) {
    param_1[1] = uVar1 + 1;
    iVar6 = *param_1 + uVar1 * 200;
    *(undefined4 *)(*param_1 + uVar1 * 200) = *param_2;
    lVar7 = 0xc;
    puVar5 = (undefined4 *)(iVar6 + 0x5c);
    uVar2 = param_2[2];
    puVar4 = param_2 + 0x17;
    *(undefined4 *)(iVar6 + 4) = param_2[1];
    *(undefined4 *)(iVar6 + 8) = uVar2;
    *(undefined4 *)(iVar6 + 0xc) = param_2[3];
    uVar8 = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)(iVar6 + 0x10) = *(undefined8 *)(param_2 + 4);
    *(undefined8 *)(iVar6 + 0x18) = uVar8;
    uVar8 = *(undefined8 *)(param_2 + 10);
    *(undefined8 *)(iVar6 + 0x20) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(iVar6 + 0x28) = uVar8;
    uVar8 = *(undefined8 *)(param_2 + 0xe);
    *(undefined8 *)(iVar6 + 0x30) = *(undefined8 *)(param_2 + 0xc);
    *(undefined8 *)(iVar6 + 0x38) = uVar8;
    uVar8 = *(undefined8 *)(param_2 + 0x12);
    *(undefined8 *)(iVar6 + 0x40) = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(iVar6 + 0x48) = uVar8;
    uVar8 = *(undefined8 *)(param_2 + 0x16);
    *(undefined8 *)(iVar6 + 0x50) = *(undefined8 *)(param_2 + 0x14);
    *(undefined8 *)(iVar6 + 0x58) = uVar8;
    do {
      puVar3 = puVar4 + 1;
      puVar4 = puVar4 + 2;
      uVar2 = *puVar4;
      puVar5[1] = *puVar3;
      puVar5 = puVar5 + 2;
      *puVar5 = uVar2;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
    *(undefined4 *)(iVar6 + 0xc0) = param_2[0x30];
    *(undefined4 *)(iVar6 + 0xc4) = param_2[0x31];
  }
  else {
    local_10 = (uint)local_10._1_3_;
    append_realloc(param_1,1,param_2,local_10);
  }
  return;
}


