// Original: dumpMaterialList
// Cleaned: dumpMaterialList
// Address: 0x0817C3D0


/* dice::ref2::world::MaterialManager::dumpMaterialList() */

void __thiscall dice::ref2::world::MaterialManager::dumpMaterialList(MaterialManager *this)

{
  int iVar1;
  _Rb_tree_base_iterator *p_Var2;
  float fVar3;
  int *piVar4;
  float *pfVar5;
  int iVar6;
  size_t sVar7;
  int *piVar8;
  _Rb_tree_base_iterator *p_Var9;
  _Rb_tree_base_iterator *unaff_ESI;
  size_t unaff_EDI;
  char *__fd;
  void *pvVar10;
  _Rb_tree_base_iterator *__buf;
  double dVar11;
  undefined4 local_7c;
  float local_70;
  float local_6c [4];
  _Rb_tree_base_iterator *local_5c [4];
  _Rb_tree_base_iterator *local_4c [4];
  int local_3c [4];
  File local_2c [28];
  
  io::File::File(local_2c);
  __fd = "Logs/materialList.con";
  formatString((ref2 *)local_3c,"Logs/materialList.con");
  iVar6 = io::File::open(local_2c,(char *)local_3c,0,1);
  LOCK();
  piVar8 = (int *)(local_3c[0] + -4);
  iVar1 = *piVar8;
  *piVar8 = *piVar8 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    __fd = (char *)local_4c;
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  if ((char)iVar6 == '\x01') {
    local_4c[0] = *(_Rb_tree_base_iterator **)(*(int *)(this + 8) + 8);
    local_3c[0] = *(int *)(this + 8);
    if (local_4c[0] != (_Rb_tree_base_iterator *)local_3c[0]) {
      do {
        pvVar10 = *(void **)((int)local_4c[0] + 0x10);
        sVar7 = unaff_EDI;
        formatString((ref2 *)local_3c,"MaterialManager.material %d\n");
        io::File::write(local_2c,(int)local_3c,pvVar10,sVar7);
        LOCK();
        piVar8 = (int *)(local_3c[0] + -4);
        iVar1 = *piVar8;
        *piVar8 = *piVar8 + -1;
        UNLOCK();
        if (iVar1 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
        }
        sVar7 = (int)local_4c[0] + 0x10;
        unaff_ESI = *(_Rb_tree_base_iterator **)((int)local_4c[0] + 0x14);
        pvVar10 = *(void **)unaff_ESI;
        formatString((ref2 *)local_5c,"MaterialManager.materialDefGroup %d\n");
        io::File::write(local_2c,(int)local_5c,pvVar10,sVar7);
        LOCK();
        p_Var9 = local_5c[0] + -4;
        iVar1 = *(int *)p_Var9;
        *(int *)p_Var9 = *(int *)p_Var9 + -1;
        UNLOCK();
        p_Var9 = local_5c[0];
        if (iVar1 < 1) {
          p_Var9 = (_Rb_tree_base_iterator *)
                   std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
        }
        pvVar10 = *(void **)(unaff_ESI + 4);
        formatString((ref2 *)local_5c,"MaterialManager.materialAttGroup %d\n");
        io::File::write(local_2c,(int)local_5c,pvVar10,(size_t)p_Var9);
        LOCK();
        p_Var9 = local_5c[0] + -4;
        iVar1 = *(int *)p_Var9;
        *(int *)p_Var9 = *(int *)p_Var9 + -1;
        UNLOCK();
        if (iVar1 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
        }
        dVar11 = (double)*(float *)(unaff_ESI + 8);
        formatString((ref2 *)local_5c,"MaterialManager.materialDamage %f\n");
        io::File::write(local_2c,(int)local_5c,SUB84(dVar11,0),(size_t)((ulonglong)dVar11 >> 0x20));
        LOCK();
        p_Var9 = local_5c[0] + -4;
        iVar1 = *(int *)p_Var9;
        *(int *)p_Var9 = *(int *)p_Var9 + -1;
        UNLOCK();
        if (iVar1 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
        }
        dVar11 = (double)*(float *)(unaff_ESI + 0xc);
        formatString((ref2 *)local_5c,"MaterialManager.materialFriction %f\n");
        io::File::write(local_2c,(int)local_5c,SUB84(dVar11,0),(size_t)((ulonglong)dVar11 >> 0x20));
        LOCK();
        p_Var9 = local_5c[0] + -4;
        iVar1 = *(int *)p_Var9;
        *(int *)p_Var9 = *(int *)p_Var9 + -1;
        UNLOCK();
        if (iVar1 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
        }
        dVar11 = (double)*(float *)(unaff_ESI + 0x10);
        formatString((ref2 *)local_5c,"MaterialManager.materialElasticity %f\n");
        io::File::write(local_2c,(int)local_5c,SUB84(dVar11,0),(size_t)((ulonglong)dVar11 >> 0x20));
        LOCK();
        p_Var9 = local_5c[0] + -4;
        iVar1 = *(int *)p_Var9;
        *(int *)p_Var9 = *(int *)p_Var9 + -1;
        UNLOCK();
        if (iVar1 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
        }
        dVar11 = (double)*(float *)(unaff_ESI + 0x14);
        formatString((ref2 *)local_5c,"MaterialManager.materialResistance %f\n");
        __fd = (char *)local_5c;
        io::File::write(local_2c,(int)__fd,SUB84(dVar11,0),(size_t)((ulonglong)dVar11 >> 0x20));
        LOCK();
        p_Var9 = local_5c[0] + -4;
        iVar1 = *(int *)p_Var9;
        *(int *)p_Var9 = *(int *)p_Var9 + -1;
        UNLOCK();
        if (iVar1 < 1) {
          __fd = (char *)local_3c;
          std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
        }
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_4c);
        local_3c[0] = *(int *)(this + 8);
      } while (local_4c[0] != (_Rb_tree_base_iterator *)local_3c[0]);
    }
    p_Var9 = *(_Rb_tree_base_iterator **)(this + 0x28);
    local_5c[0] = *(_Rb_tree_base_iterator **)(p_Var9 + 8);
    local_4c[0] = *(_Rb_tree_base_iterator **)(this + 0x28);
    if (local_5c[0] != local_4c[0]) {
      do {
        piVar4 = *(int **)(local_5c[0] + 0x14);
        __buf = *(_Rb_tree_base_iterator **)(local_5c[0] + 0x10);
        formatString((ref2 *)local_3c,"MaterialManager.attGroup %d\n");
        __fd = (char *)local_3c;
        io::File::write(local_2c,(int)__fd,__buf,(size_t)p_Var9);
        LOCK();
        piVar8 = (int *)(local_3c[0] + -4);
        p_Var2 = (_Rb_tree_base_iterator *)*piVar8;
        *piVar8 = *piVar8 + -1;
        UNLOCK();
        if ((int)p_Var2 < 1) {
          __fd = (char *)local_6c;
          __buf = p_Var2;
          p_Var9 = p_Var2;
          std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
        }
        local_4c[0] = *(_Rb_tree_base_iterator **)(*piVar4 + 8);
        local_6c[0] = (float)*piVar4;
        if (local_4c[0] != (_Rb_tree_base_iterator *)local_6c[0]) {
          do {
            pfVar5 = *(float **)((int)local_4c[0] + 0x14);
            formatString((ref2 *)local_6c,"MaterialManager.setCell %d %f\n",
                         *(undefined4 *)((int)local_4c[0] + 0x10),(double)*pfVar5);
            __fd = (char *)local_6c;
            io::File::write(local_2c,(int)local_6c,__buf,(size_t)p_Var9);
            LOCK();
            piVar8 = (int *)((int)local_6c[0] + -4);
            iVar1 = *piVar8;
            *piVar8 = *piVar8 + -1;
            UNLOCK();
            if (iVar1 < 1) {
              __fd = (char *)local_3c;
              __buf = unaff_ESI;
              p_Var9 = unaff_ESI;
              std::string::_Rep::_M_destroy((allocator *)((int)local_6c[0] + -0xc));
            }
            local_70 = *(float *)((int)pfVar5[1] + 8);
            local_6c[0] = pfVar5[1];
            if (local_70 != local_6c[0]) {
              unaff_ESI = (_Rb_tree_base_iterator *)&local_70;
              do {
                if (*(int **)((int)local_70 + 0x14) != (int *)0x0) {
                  fVar3 = *(float *)((int)local_70 + 0x10);
                  piVar8 = (int *)(**(code **)(**(int **)((int)local_70 + 0x14) + 0x14))();
                  *(undefined1 *)(*piVar8 + *(int *)(*piVar8 + -0xc)) =
                       std::string::_Rep::_S_terminal;
                  local_7c = SUB84((double)fVar3,0);
                  formatString((ref2 *)local_6c,"MaterialManager.setEffectTemplate %s %f\n",*piVar8,
                               local_7c);
                  __fd = (char *)local_6c;
                  io::File::write(local_2c,(int)local_6c,__buf,(size_t)p_Var9);
                  LOCK();
                  piVar8 = (int *)((int)local_6c[0] + -4);
                  p_Var2 = (_Rb_tree_base_iterator *)*piVar8;
                  *piVar8 = *piVar8 + -1;
                  UNLOCK();
                  if ((int)p_Var2 < 1) {
                    __fd = (char *)local_3c;
                    __buf = p_Var2;
                    p_Var9 = p_Var2;
                    std::string::_Rep::_M_destroy((allocator *)((int)local_6c[0] + -0xc));
                  }
                }
                std::_Rb_tree_base_iterator::_M_increment(unaff_ESI);
                local_6c[0] = pfVar5[1];
              } while (local_70 != local_6c[0]);
            }
            std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_4c);
            local_6c[0] = (float)*piVar4;
          } while (local_4c[0] != (_Rb_tree_base_iterator *)local_6c[0]);
        }
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_5c);
        p_Var9 = *(_Rb_tree_base_iterator **)(this + 0x28);
        local_4c[0] = p_Var9;
      } while (local_5c[0] != p_Var9);
    }
    io::File::close(local_2c,(int)__fd);
  }
  io::File::~File(local_2c);
  return;
}

