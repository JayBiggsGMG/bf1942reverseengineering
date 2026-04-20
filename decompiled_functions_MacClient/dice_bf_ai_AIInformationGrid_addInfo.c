/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIInformationGrid::addInfo
 * Entry: 0066e0a4
 * Naming: semantic
 */


/* dice::bf::ai::AIInformationGrid::addInfo(unsigned int) */

void __thiscall dice::bf::ai::AIInformationGrid::addInfo(AIInformationGrid *this,uint param_1)

{
  undefined4 uVar1;
  uint *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined4 *puVar5;
  InfoInfo *pIVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  int *piVar11;
  double dVar12;
  int local_f8;
  char local_f4;
  undefined8 local_f0;
  undefined4 local_e8;
  InfoInfo local_e4;
  string asStack_e0 [12];
  string asStack_d4 [12];
  Debug aDStack_c8 [32];
  ostream aoStack_a8 [168];
  
  uVar3 = (ulonglong)param_1 & 0xffff;
  if (((param_1 & 0xffff) == 0) ||
     (puVar2 = (uint *)(*informationManager + (int)((uVar3 - 1 & 0xffffffff) << 3)),
     param_1 >> 0x10 != (uint)*(ushort *)(puVar2 + 1))) {
    uVar4 = 0;
  }
  else {
    uVar4 = (ulonglong)*puVar2;
  }
  if (uVar4 != 0) {
    if (uVar4 == 0xffffffffffffffdc) {
      piVar11 = (int *)0x0;
    }
    else {
      piVar11 = (int *)((int *)uVar4)[9];
    }
    puVar5 = (undefined4 *)(**(code **)(*(int *)uVar4 + 0x1c))();
    if (piVar11 == (int *)0x0) {
      dVar12 = 0.0;
    }
    else {
      dVar12 = (double)(**(code **)(*piVar11 + 0x28))(piVar11);
    }
    std::
    __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
    ::insert_one((pair *)&local_f8);
    if (local_f4 == '\0') {
      pIVar6 = *(InfoInfo **)(local_f8 + 0x10);
      local_f0 = *(undefined8 *)pIVar6;
      local_e8 = *(undefined4 *)(pIVar6 + 8);
      local_e4 = pIVar6[0xc];
      if (((int)uVar3 == 0) ||
         (puVar5 = (undefined4 *)(*informationManager + (int)((uVar3 - 1 & 0xffffffff) << 3)),
         param_1 >> 0x10 != (uint)*(ushort *)(puVar5 + 1))) {
        piVar11 = (int *)0x0;
      }
      else {
        piVar11 = (int *)*puVar5;
      }
      if (piVar11 != (int *)0x0) {
        iVar8 = (**(code **)(*piVar11 + 0x1c))(piVar11);
        dVar12 = (double)*(float *)(iVar8 + 8);
        puVar5 = (undefined4 *)(**(code **)(*piVar11 + 0x1c))(piVar11);
        *(undefined4 *)pIVar6 = *puVar5;
        *(float *)(pIVar6 + 4) = (float)dVar12;
        updateElementInCells(this,param_1,(InfoInfo *)&local_f0,pIVar6);
      }
    }
    else {
      if (InfoInfo::s_pool == 0x10) {
        if (DAT_00a9634c == (undefined4 *)0x0) {
          if (DAT_00a96344 == DAT_00a96340) {
            pIVar6 = (InfoInfo *)0x0;
          }
          else {
            DAT_00a96344 = DAT_00a96344 + 1;
            puVar7 = operator_new(DAT_00a9633c * 0x14 + 4);
            DAT_00a9634c = puVar7 + 6;
            *puVar7 = DAT_00a96348;
            iVar8 = 0x28;
            DAT_00a96350 = DAT_00a9634c;
            DAT_00a96348 = puVar7;
            for (uVar10 = 2; uVar10 < DAT_00a9633c; uVar10 = uVar10 + 1) {
              puVar9 = (undefined4 *)((int)puVar7 + iVar8 + 4);
              *DAT_00a96350 = puVar9;
              iVar8 = iVar8 + 0x14;
              DAT_00a96350 = puVar9;
            }
            pIVar6 = (InfoInfo *)(puVar7 + 2);
            *DAT_00a96350 = 0;
          }
        }
        else {
          pIVar6 = (InfoInfo *)(DAT_00a9634c + 1);
          DAT_00a9634c = (undefined4 *)*DAT_00a9634c;
        }
      }
      else {
        pIVar6 = operator_new(0x10);
      }
      if (pIVar6 == (InfoInfo *)0x0) {
        std::string::string(asStack_e0,"");
        std::string::string(asStack_d4,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c8,4,asStack_e0,0,asStack_d4);
        std::operator<<(aoStack_a8,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_c8);
        std::string::~string(asStack_d4);
        std::string::~string(asStack_e0);
      }
      else {
        *(float *)pIVar6 = 0.0;
        *(float *)(pIVar6 + 4) = 0.0;
      }
      uVar1 = puVar5[2];
      *(undefined4 *)pIVar6 = *puVar5;
      *(undefined4 *)(pIVar6 + 4) = uVar1;
      *(float *)(pIVar6 + 8) = (float)dVar12;
      pIVar6[0xc] = (InfoInfo)0x0;
      addElementToCells(this,param_1,pIVar6);
      *(InfoInfo **)(local_f8 + 0x10) = pIVar6;
    }
  }
  return;
}


