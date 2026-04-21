/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::setShowEntryPoints
 * Entry: 0021780c
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x002178d0) */
/* dice::ref2::tool::ObjectTemplateAdm::setShowEntryPoints(__bool8) */

void __thiscall
dice::ref2::tool::ObjectTemplateAdm::setShowEntryPoints(undefined8 param_1,ulonglong param_2)

{
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  undefined8 uVar1;
  IObject *pIVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  __tree_node_base *local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  string asStack_a8 [12];
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  
  FUN_007a44c8();
  iVar2 = (**(code **)(*world::objectManager + 0xc4))();
  local_d0 = *(__tree_node_base **)(iVar2 + 8);
  dVar11 = 0.05000000074505806;
  dVar9 = 2.0;
  dVar10 = 0.6;
  dVar12 = dVar11;
  while (local_d0 != (__tree_node_base *)(iVar2 + 4)) {
    piVar5 = *(int **)(local_d0 + 0x10);
    piVar3 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c366);
    if (piVar3 != (int *)0x0) {
      iVar4 = (**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
      dVar8 = (double)(float)(dVar9 * (double)*(float *)(*(int *)(iVar4 + 0x4c) + 0x178) - dVar10);
      std::string::string(asStack_a8,"dummySphere");
      if (piVar3 == (int *)0x0) {
        pIVar7 = (IObject *)0x0;
      }
      else {
        pIVar7 = (IObject *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
      }
      world::setGeometry(pIVar7,asStack_a8);
      std::string::~string(asStack_a8);
      piVar5 = (int *)(**(code **)(*piVar5 + 0x20))(piVar5,0x492fe0fe,0xebc881fa);
      if (piVar5 != (int *)0x0) {
        pfVar6 = (float *)(**(code **)(*piVar5 + 0x10))();
        local_cc = *pfVar6;
        local_c8 = pfVar6[1];
        local_c4 = pfVar6[2];
        local_c0 = (float)((double)local_cc + dVar8);
        local_bc = (float)((double)local_c8 + dVar8);
        local_b8 = (float)((double)local_c4 + dVar8);
        local_9c = local_c0;
        local_98 = local_bc;
        local_94 = local_b8;
        componentWiseDiv<float,dice::ref2::VectorTraits3<float>>
                  ((ref2 *)&local_90,&local_c0,&local_cc);
        dVar8 = (double)local_90;
        if ((double)local_90 < dVar11) {
          dVar8 = dVar11;
        }
        local_b4 = (float)dVar8;
        dVar8 = (double)local_8c;
        if ((double)local_8c < dVar11) {
          dVar8 = dVar11;
        }
        local_b0 = (float)dVar8;
        dVar8 = (double)local_88;
        if ((double)local_88 < dVar12) {
          dVar8 = dVar12;
        }
        local_ac = (float)dVar8;
        uVar1 = (**(code **)(*piVar5 + 0x10))(piVar5);
        componentWiseMult<float,dice::ref2::VectorTraits3<float>>((ref2 *)&local_78,uVar1,&local_b4)
        ;
        local_84 = local_78;
        local_80 = local_74;
        local_7c = local_70;
        (**(code **)(*piVar5 + 0xc))(piVar5,&local_84);
      }
      if (piVar3 == (int *)0x0) {
        pIVar7 = (IObject *)0x0;
      }
      else {
        pIVar7 = (IObject *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
      }
      world::getGeometry(pIVar7,(IObject **)0x0);
      if (piVar3 == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
      }
      (**(code **)(*piVar5 + 0x24))(piVar5,2,0);
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_d0);
  }
  FUN_007a4514(param_2 & 0xff);
  return;
}


