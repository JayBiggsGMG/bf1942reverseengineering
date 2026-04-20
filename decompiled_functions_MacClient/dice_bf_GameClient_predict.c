/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::predict
 * Entry: 0040d678
 * Naming: semantic
 */


/* dice::bf::GameClient::predict(float) */

void dice::bf::GameClient::predict(float param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  int iVar8;
  char cVar9;
  int *piVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  __tree_node_base *local_80 [32];
  
  piVar4 = (int *)FUN_007a44c0((double)param_1);
  iVar5 = (**(code **)(*ref2::io::networkManager + 0x60))();
  dVar15 = 0.0;
  dVar16 = dVar15;
  dVar17 = dVar15;
  if ((int *)piVar4[0x50] != (int *)0x0) {
    piVar6 = (int *)(**(code **)(*(int *)piVar4[0x50] + 0x3c))();
    pfVar7 = (float *)(**(code **)(*piVar6 + 0x30))();
    dVar15 = (double)*pfVar7;
    dVar16 = (double)pfVar7[1];
    dVar17 = (double)pfVar7[2];
  }
  local_80[0] = *(__tree_node_base **)(iVar5 + 8);
  dVar11 = (double)(float)(ref2::WorldPref::mWorldTime * 1000.0);
  while (local_80[0] != (__tree_node_base *)(iVar5 + 4)) {
    iVar1 = *(int *)(local_80[0] + 0x10);
    piVar6 = *(int **)(iVar1 + 0xc);
    if (*(char *)(*(int *)*piVar6 + 0xc) != '\0') {
      for (; piVar6 != (int *)(*(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 0x10) * 0xc);
          piVar6 = piVar6 + 3) {
        for (piVar10 = (int *)*piVar6; piVar10 != (int *)(*piVar6 + piVar6[1] * 4);
            piVar10 = piVar10 + 1) {
          piVar2 = *(int **)(*piVar10 + 0x18);
          if (((piVar2 != (int *)0x0) &&
              (iVar3 = piVar2[2], iVar8 = (**(code **)(*(int *)piVar4[0x50] + 0x3c))(),
              iVar3 != iVar8)) && ((int *)piVar2[2] != *(int **)(piVar4[0x50] + 0x78))) {
            pfVar7 = (float *)(**(code **)(*(int *)piVar2[2] + 0x30))();
            dVar14 = (double)(float)((double)pfVar7[2] - dVar17);
            dVar13 = (double)(float)((double)pfVar7[1] - dVar16);
            dVar12 = (double)(float)((double)*pfVar7 - dVar15);
            cVar9 = (**(code **)(*piVar4 + 0x1cc))(piVar4);
            if ((cVar9 == '\0') ||
               ((float)(dVar14 * dVar14 +
                       (double)(float)(dVar12 * dVar12 + (double)(float)(dVar13 * dVar13))) <=
                (float)piVar4[0x6d] * (float)piVar4[0x6d])) {
              *(undefined1 *)(piVar2 + 3) = 0;
            }
            else {
              *(undefined1 *)(piVar2 + 3) = 1;
            }
            (**(code **)(*piVar2 + 0xc))(dVar11,piVar2);
          }
        }
      }
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_80);
  }
  iVar5 = piVar4[0x50];
  if (((iVar5 != 0) && (*(char *)(iVar5 + 0x89) == '\0')) &&
     ((ref2::world::FreeCamera::m_enableFreeCamera == '\0' &&
      ((*(int *)(iVar5 + 0x84) != 0 && (iVar5 = *(int *)(*(int *)(iVar5 + 0x84) + 0x68), iVar5 != 0)
       ))))) {
    (**(code **)(**(int **)(iVar5 + 0x18) + 0xc))(dVar11);
  }
  if (((int *)piVar4[0x50] != (int *)0x0) &&
     (iVar5 = (**(code **)(*(int *)piVar4[0x50] + 0x3c))(), *(int *)(iVar5 + 0x4c) != 0)) {
    iVar5 = (**(code **)(*(int *)piVar4[0x50] + 0x3c))();
    iVar5 = (**(code **)(**(int **)(iVar5 + 0x4c) + 0xc))();
    if ((iVar5 == 0x9493) && (*(char *)((int)ref2::io::networkManager + 0x51) != '\0')) {
      iVar5 = (**(code **)(*(int *)piVar4[0x50] + 0x3c))();
      (**(code **)(**(int **)(*(int *)(iVar5 + 0x68) + 0x18) + 0xc))(dVar11);
    }
  }
  FUN_007a450c(1);
  return;
}


