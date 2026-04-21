/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIInformationGrid::addAndUpdatePosition
 * Entry: 0066e760
 * Naming: semantic
 */


/* dice::bf::ai::AIInformationGrid::addAndUpdatePosition(unsigned int) */

void __thiscall
dice::bf::ai::AIInformationGrid::addAndUpdatePosition(AIInformationGrid *this,uint param_1)

{
  undefined4 uVar1;
  uint *puVar2;
  int iVar4;
  undefined4 *puVar5;
  ulonglong uVar3;
  InfoInfo *pIVar6;
  undefined4 *puVar7;
  pair *ppVar8;
  undefined4 *puVar9;
  uint uVar10;
  int *piVar11;
  double dVar12;
  uint uStack0000001c;
  AIInformationGrid *local_100 [2];
  undefined8 local_f8;
  undefined4 local_f0;
  InfoInfo local_ec;
  string asStack_e8 [12];
  string asStack_dc [12];
  Debug aDStack_d0 [32];
  ostream aoStack_b0 [176];
  
  uStack0000001c = param_1;
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::find<unsigned_int>((uint *)local_100);
  if (local_100[0] == this + 0x2c) {
    if (((uStack0000001c & 0xffff) == 0) ||
       (puVar2 = (uint *)(*informationManager + ((uStack0000001c & 0xffff) - 1) * 8),
       uStack0000001c >> 0x10 != (uint)*(ushort *)(puVar2 + 1))) {
      uVar3 = 0;
    }
    else {
      uVar3 = (ulonglong)*puVar2;
    }
    if (uVar3 != 0) {
      if (uVar3 == 0xffffffffffffffdc) {
        piVar11 = (int *)0x0;
      }
      else {
        piVar11 = (int *)((int *)uVar3)[9];
      }
      puVar5 = (undefined4 *)(**(code **)(*(int *)uVar3 + 0x1c))();
      if (piVar11 == (int *)0x0) {
        dVar12 = 0.0;
      }
      else {
        dVar12 = (double)(**(code **)(*piVar11 + 0x28))(piVar11);
      }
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
            iVar4 = 0x28;
            DAT_00a96350 = DAT_00a9634c;
            DAT_00a96348 = puVar7;
            for (uVar10 = 2; uVar10 < DAT_00a9633c; uVar10 = uVar10 + 1) {
              puVar9 = (undefined4 *)((int)puVar7 + iVar4 + 4);
              *DAT_00a96350 = puVar9;
              iVar4 = iVar4 + 0x14;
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
        std::string::string(asStack_e8,"");
        std::string::string(asStack_dc,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d0,4,asStack_e8,0,asStack_dc);
        std::operator<<(aoStack_b0,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_d0);
        std::string::~string(asStack_dc);
        std::string::~string(asStack_e8);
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
      addElementToCells(this,uStack0000001c,pIVar6);
      ppVar8 = std::
               __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
               ::find_or_insert<unsigned_int,unsigned_long>
                         ((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
                           *)(this + 0x28),&stack0x0000001c);
      *(InfoInfo **)(ppVar8 + 4) = pIVar6;
    }
  }
  else {
    pIVar6 = *(InfoInfo **)(local_100[0] + 0x10);
    local_f8 = *(undefined8 *)pIVar6;
    local_f0 = *(undefined4 *)(pIVar6 + 8);
    local_ec = pIVar6[0xc];
    if (((uStack0000001c & 0xffff) == 0) ||
       (puVar5 = (undefined4 *)(*informationManager + ((uStack0000001c & 0xffff) - 1) * 8),
       uStack0000001c >> 0x10 != (uint)*(ushort *)(puVar5 + 1))) {
      piVar11 = (int *)0x0;
    }
    else {
      piVar11 = (int *)*puVar5;
    }
    if (piVar11 != (int *)0x0) {
      iVar4 = (**(code **)(*piVar11 + 0x1c))(piVar11);
      dVar12 = (double)*(float *)(iVar4 + 8);
      puVar5 = (undefined4 *)(**(code **)(*piVar11 + 0x1c))(piVar11);
      *(undefined4 *)pIVar6 = *puVar5;
      *(float *)(pIVar6 + 4) = (float)dVar12;
      updateElementInCells(this,uStack0000001c,(InfoInfo *)&local_f8,pIVar6);
    }
  }
  return;
}


