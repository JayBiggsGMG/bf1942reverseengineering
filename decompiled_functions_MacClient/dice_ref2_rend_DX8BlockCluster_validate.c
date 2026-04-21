/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8BlockCluster::validate
 * Entry: 0024e440
 * Naming: semantic
 */


/* dice::ref2::rend::DX8BlockCluster::validate(__bool8, dice::ref2::io::IStream*) */

longlong __thiscall
dice::ref2::rend::DX8BlockCluster::validate
          (DX8BlockCluster *this,undefined1 param_2,undefined8 param_3)

{
  DX8BlockCluster *pDVar1;
  DX8BlockCluster *pDVar2;
  longlong lVar3;
  char cVar4;
  longlong lVar5;
  uint uVar6;
  DX8BlockCluster *local_40 [16];
  
  lVar5 = 1;
  local_40[0] = *(DX8BlockCluster **)(this + 0x14);
  while (pDVar2 = local_40[0], local_40[0] != this + 0x10) {
    pDVar1 = *(DX8BlockCluster **)(local_40[0] + 0x18);
    while( true ) {
      if (pDVar1 == pDVar2 + 0x14) break;
      cVar4 = (**(code **)(**(int **)(pDVar1 + 8) + 0x48))(*(int **)(pDVar1 + 8),param_2,param_3);
      lVar3 = 0;
      if ((cVar4 != '\0') && (lVar5 != 0)) {
        lVar3 = 1;
      }
      lVar5 = lVar3;
      pDVar1 = *(DX8BlockCluster **)(pDVar1 + 4);
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)local_40);
  }
  this = this + 0x24;
  uVar6 = 0;
  do {
    pDVar2 = *(DX8BlockCluster **)(this + 8);
    while( true ) {
      if (pDVar2 == this + 4) break;
      cVar4 = (**(code **)(**(int **)(pDVar2 + 8) + 0x44))(*(int **)(pDVar2 + 8),param_2,param_3);
      lVar3 = 0;
      if ((cVar4 != '\0') && (lVar5 != 0)) {
        lVar3 = 1;
      }
      lVar5 = lVar3;
      pDVar2 = *(DX8BlockCluster **)(pDVar2 + 4);
    }
    uVar6 = uVar6 + 1;
    this = this + 0xc;
  } while (uVar6 < 2);
  return lVar5;
}


