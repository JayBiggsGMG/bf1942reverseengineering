/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::releaseSurplus
 * Entry: 0061bde8
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::releaseSurplus(int) */

undefined8 __thiscall
dice::bf::ai::AIStrategicArea::releaseSurplus(AIStrategicArea *this,int param_1)

{
  uint *puVar1;
  int iVar2;
  ulonglong uVar3;
  char cVar6;
  int *piVar5;
  undefined8 uVar4;
  int iVar7;
  int iVar8;
  char cVar9;
  double dVar10;
  AIStrategicArea *local_70;
  AIStrategicArea *local_6c;
  AIStrategicArea *local_68 [2];
  double local_60;
  
  if (*(int *)(this + param_1 * 4 + 0xdc) < *(int *)(this + param_1 * 4 + 0xd4)) {
    uVar4 = 0;
  }
  else {
    iVar2 = param_1 + -1;
    local_70 = *(AIStrategicArea **)(this + iVar2 * 0xc + 0x4c);
    dVar10 = 4503601774854144.0;
    iVar8 = 1000000000;
    cVar9 = '\x01';
    while( true ) {
      if (local_70 == this + iVar2 * 0xc + 0x48) break;
      piVar5 = (int *)(**(code **)(*IBotManager::instance + 0x18))
                                (IBotManager::instance,*(undefined4 *)(local_70 + 0xc));
      if (piVar5 == (int *)0x0) {
        local_68[0] = local_70;
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                  ((__tree_node_base **)local_68);
        std::__tree_deleter<int,std::less<int>,std::allocator<int>>::erase
                  ((__tree_deleter<int,std::less<int>,std::allocator<int>> *)
                   (this + iVar2 * 0xc + 0x44),local_70);
        local_70 = local_68[0];
      }
      else {
        uVar3 = (**(code **)(*piVar5 + 0xd0))();
        if (((uVar3 & 0xffff) == 0) ||
           (puVar1 = (uint *)(*informationManager + (int)(((uVar3 & 0xffff) - 1 & 0xffffffff) << 3))
           , (uVar3 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar1 + 1))) {
          uVar3 = 0;
        }
        else {
          uVar3 = (ulonglong)*puVar1;
        }
        if (uVar3 == 0) {
          std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                    ((__tree_node_base **)&local_70);
        }
        else if ((*(uint *)((int)uVar3 + 0x10) & 8) == 0) {
          std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                    ((__tree_node_base **)&local_70);
        }
        else {
          if (uVar3 == 0xffffffffffffffdc) {
            iVar7 = 0;
          }
          else {
            iVar7 = *(int *)((int)uVar3 + 0x30);
          }
          cVar6 = AIStrategicObject::isPresentUnit
                            ((AIStrategicObject *)this,*(int *)(local_70 + 0xc),param_1);
          if ((cVar6 == '\0') || (cVar9 != '\0')) {
            local_60 = (double)(CONCAT44(0x43300000,iVar8) ^ 0x80000000);
            if ((float)(local_60 - dVar10) <=
                *(float *)(*(int *)(iVar7 + 0xc) +
                          ((uint)LZCOUNT((uint)(byte)this[param_1 + 0xe7]) >> 3 & 0x1ffffffc))) {
              if ((cVar6 != '\0') || (cVar9 == '\0')) goto LAB_0061bfd0;
            }
            iVar8 = (int)*(float *)(*(int *)(iVar7 + 0xc) +
                                   ((uint)LZCOUNT((uint)(byte)this[param_1 + 0xe7]) >> 3 &
                                   0x1ffffffc));
            local_60 = (double)(longlong)iVar8;
            local_6c = local_70;
            cVar9 = cVar6;
          }
LAB_0061bfd0:
          std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                    ((__tree_node_base **)&local_70);
        }
      }
    }
    if (local_6c != this + iVar2 * 0xc + 0x48) {
      local_60 = (double)(CONCAT44(0x43300000,
                                   (*(int *)(this + param_1 * 4 + 0xdc) - iVar8) /
                                   *(int *)(this + param_1 * 4 + 0xd4)) ^ 0x80000000);
      if (1.1 <= (float)(local_60 - 4503601774854144.0)) {
        *(int *)(this + param_1 * 4 + 0xdc) = *(int *)(this + param_1 * 4 + 0xdc) - iVar8;
        piVar5 = (int *)(**(code **)(*IAIMain::instance + 0x30))(IAIMain::instance,param_1);
        (**(code **)(*piVar5 + 0x48))(piVar5,*(undefined4 *)(this + 0xec),&local_6c,param_1);
      }
    }
    uVar4 = 1;
  }
  return uVar4;
}


