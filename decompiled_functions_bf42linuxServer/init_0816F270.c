// Original: init
// Cleaned: init
// Address: 0x0816F270


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::BFSpawnPointManager::init(void*) */

int dice::bf::BFSpawnPointManager::init(EVP_PKEY_CTX *ctx)

{
  float fVar1;
  BFSpawnGroup *this;
  undefined1 uVar2;
  void *pvVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  longdouble lVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int local_30;
  int local_2c;
  
  pvVar3 = operator_new__(0x1000);
  *(void **)(ctx + 0x80) = pvVar3;
  iVar6 = 0;
  if (pvVar3 != (void *)0x0) {
    local_30 = *(int *)(*(int *)(ctx + 0x4c) + 8);
    local_2c = *(int *)(ctx + 0x4c);
    if (local_30 != local_2c) {
      iVar6 = 0;
      do {
        this = *(BFSpawnGroup **)(local_30 + 0x14);
        uVar9 = *(undefined4 *)this;
        *(undefined4 *)(*(int *)(ctx + 0x80) + iVar6) = uVar9;
        iVar5 = *(int *)(ctx + 0x80);
        uVar8 = 0;
        uVar10 = uVar9;
        uVar2 = BFSpawnGroup::getActive(SUB41(uVar9,0));
        *(undefined1 *)(iVar5 + 4 + iVar6) = uVar2;
        pfVar4 = (float *)BFSpawnGroup::getPos(this);
        fVar1 = *pfVar4;
        lVar7 = (longdouble)
                (**(code **)(*ref2::geom::terrainBase + 0xc))
                          (ref2::geom::terrainBase,uVar8,uVar9,uVar10);
        if ((longdouble)fVar1 <= lVar7) {
          if (0.0 <= fVar1) {
            iVar5 = *(int *)(ctx + 0x80);
            lVar7 = (longdouble)
                    (**(code **)(*ref2::geom::terrainBase + 0xc))(ref2::geom::terrainBase);
            *(char *)(iVar5 + 5 + iVar6) =
                 (char)(short)ROUND(((longdouble)fVar1 / lVar7) * (longdouble)_DAT_08674ba0);
          }
          else {
            *(undefined1 *)(*(int *)(ctx + 0x80) + 5 + iVar6) = 0;
          }
        }
        else {
          *(undefined1 *)(*(int *)(ctx + 0x80) + 5 + iVar6) = 0xff;
        }
        iVar5 = BFSpawnGroup::getPos(this);
        fVar1 = *(float *)(iVar5 + 8);
        lVar7 = (longdouble)(**(code **)(*ref2::geom::terrainBase + 0x10))(ref2::geom::terrainBase);
        if ((longdouble)fVar1 <= lVar7) {
          if (0.0 <= fVar1) {
            iVar5 = *(int *)(ctx + 0x80);
            lVar7 = (longdouble)
                    (**(code **)(*ref2::geom::terrainBase + 0x10))(ref2::geom::terrainBase);
            *(char *)(iVar5 + 6 + iVar6) =
                 (char)(short)ROUND(((longdouble)fVar1 / lVar7) * (longdouble)_DAT_08674ba0);
          }
          else {
            *(undefined1 *)(*(int *)(ctx + 0x80) + 6 + iVar6) = 0;
          }
        }
        else {
          *(undefined1 *)(*(int *)(ctx + 0x80) + 6 + iVar6) = 0xff;
        }
        iVar6 = iVar6 + 8;
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_30);
        local_2c = *(int *)(ctx + 0x4c);
      } while (local_30 != local_2c);
    }
    iVar6 = 1;
  }
  return iVar6;
}

