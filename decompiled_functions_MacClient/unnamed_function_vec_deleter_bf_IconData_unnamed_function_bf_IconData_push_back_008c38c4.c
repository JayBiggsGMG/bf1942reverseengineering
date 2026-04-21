/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::bf::IconData,std::allocator<dice::bf::IconData>>::push_back
 * Entry: 008c38c4
 * Naming: semantic
 */


/* std::__vec_deleter<dice::bf::IconData, std::allocator<dice::bf::IconData>
   >::push_back(dice::bf::IconData const&, Metrowerks::int2type<1>) */

void std::__vec_deleter<dice::bf::IconData,std::allocator<dice::bf::IconData>>::push_back
               (int *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  uint local_10;
  
  uVar4 = param_1[1];
  if (uVar4 < (uint)param_1[2]) {
    uVar8 = *param_2;
    param_1[1] = uVar4 + 1;
    uVar7 = param_2[1];
    iVar6 = *param_1;
    uVar9 = param_2[2];
    *(undefined8 *)(iVar6 + uVar4 * 0x28) = uVar8;
    iVar6 = iVar6 + uVar4 * 0x28;
    uVar2 = *(undefined4 *)(param_2 + 3);
    *(undefined8 *)(iVar6 + 8) = uVar7;
    uVar3 = *(undefined4 *)((int)param_2 + 0x1c);
    *(undefined8 *)(iVar6 + 0x10) = uVar9;
    uVar5 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(iVar6 + 0x18) = uVar2;
    uVar1 = *(undefined1 *)((int)param_2 + 0x24);
    *(undefined4 *)(iVar6 + 0x1c) = uVar3;
    *(undefined4 *)(iVar6 + 0x20) = uVar5;
    *(undefined1 *)(iVar6 + 0x24) = uVar1;
  }
  else {
    local_10 = (uint)local_10._1_3_;
    append_realloc(param_1,1,param_2,local_10);
  }
  return;
}


