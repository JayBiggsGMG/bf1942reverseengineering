// Original: getVertexData
// Cleaned: getVertexData
// Address: 0x08385D60


/* dice::ref2::geom::AnimatedMeshTemplate::getVertexData(std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> >&) */

undefined4 __regparm2 dice::ref2::geom::AnimatedMeshTemplate::getVertexData(vector *param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  ostream *poVar5;
  string *psVar6;
  int iVar7;
  undefined4 extraout_EDX;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  int *in_stack_00000004;
  vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *in_stack_00000008;
  undefined1 *puVar12;
  allocator *paVar13;
  undefined4 uVar14;
  int local_17c;
  int local_178;
  uint local_16c;
  uint local_164;
  int *local_160;
  int local_15c [4];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  if ((*(char *)((int)in_stack_00000004 + 0x1e5) == '\0') &&
     (cVar2 = (**(code **)(*in_stack_00000004 + 0x94))(), cVar2 == '\0')) {
    return 0;
  }
  if (in_stack_00000004[0x77] == 0) {
    local_17c = 0;
    for (local_164 = 0;
        local_164 < (uint)((in_stack_00000004[0x1e] - in_stack_00000004[0x1d] >> 2) * -0x55555555);
        local_164 = local_164 + 1) {
      piVar8 = (int *)(in_stack_00000004[0x1d] + local_17c);
      local_178 = 0;
      piVar10 = piVar8;
      for (local_16c = 0; local_16c < (uint)((piVar8[1] - *piVar8 >> 2) * 0x684bda13);
          local_16c = local_16c + 1) {
        piVar1 = *(int **)(local_178 + 8 + *piVar8);
        uVar3 = (**(code **)(*piVar1 + 0x28))(piVar1);
        local_160 = (int *)0x0;
        cVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&local_160,0,uVar3 << 5);
        if (cVar2 == '\0') {
          std::string::string((string *)local_11c,"",local_12c);
          paVar13 = local_14c;
          puVar12 = &DAT_08663f96;
          std::string::string((string *)local_13c,"",paVar13);
          Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar12,paVar13,piVar10);
          std::operator<<(local_fc,"lock vertexbuffer fails 1");
          Debug::~Debug(local_10c);
          LOCK();
          piVar10 = (int *)(local_13c[0] + -4);
          iVar7 = *piVar10;
          *piVar10 = *piVar10 + -1;
          UNLOCK();
          if (iVar7 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
          }
          goto LAB_08385fb1;
        }
        if (local_160 == (int *)0x0) {
          uVar14 = extraout_EDX;
          std::string::string((string *)local_15c,"",local_14c);
          paVar13 = local_12c;
          puVar12 = &DAT_08663f96;
          std::string::string((string *)local_13c,"",paVar13);
          Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar12,paVar13,uVar14);
          std::operator<<(local_fc,"lock vertexbuffer fails 2");
          goto LAB_08385f86;
        }
        uVar11 = 0;
        piVar4 = local_160;
        piVar9 = local_160;
        if (uVar3 != 0) {
          do {
            piVar10 = *(int **)(in_stack_00000008 + 4);
            if (piVar10 == *(int **)(in_stack_00000008 + 8)) {
              piVar4 = (int *)std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::
                              _M_insert_aux(in_stack_00000008,piVar10,piVar9,piVar10);
            }
            else {
              iVar7 = 0;
              if (piVar10 != (int *)0x0) {
                *piVar10 = *piVar9;
                piVar10[1] = piVar9[1];
                piVar10[2] = piVar9[2];
                iVar7 = *(int *)(in_stack_00000008 + 4);
              }
              piVar4 = (int *)(iVar7 + 0xc);
              *(int **)(in_stack_00000008 + 4) = piVar4;
            }
            uVar11 = uVar11 + 1;
            piVar10 = piVar9 + 8;
            piVar9 = piVar10;
          } while (uVar11 < uVar3);
        }
        (**(code **)(*piVar1 + 0x10))(piVar1,1,piVar4,piVar4);
        local_178 = local_178 + 0x6c;
      }
      local_17c = local_17c + 0xc;
    }
    iVar7 = *(int *)(in_stack_00000008 + 4) - *(int *)in_stack_00000008 >> 2;
    if (iVar7 * -0x55555555 != 0) {
      return 1;
    }
    std::string::string((string *)local_15c,"",local_14c);
    paVar13 = local_12c;
    puVar12 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar13);
    Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_15c,puVar12,paVar13,iVar7);
    poVar5 = std::operator<<(local_fc,"getVertexData sz=0 ");
    psVar6 = (string *)(**(code **)(*in_stack_00000004 + 0x14))(in_stack_00000004);
    poVar5 = std::operator<<(poVar5,psVar6);
    poVar5 = std::operator<<(poVar5," m_lodBlocks.size()=");
    std::ostream::operator<<
              (poVar5,(in_stack_00000004[0x1e] - in_stack_00000004[0x1d] >> 2) * -0x55555555);
LAB_08385f86:
    Debug::~Debug(local_10c);
    LOCK();
    piVar10 = (int *)(local_13c[0] + -4);
    iVar7 = *piVar10;
    *piVar10 = *piVar10 + -1;
    UNLOCK();
    local_11c[0] = local_15c[0];
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
      local_11c[0] = local_15c[0];
    }
LAB_08385fb1:
    LOCK();
    piVar10 = (int *)(local_11c[0] + -4);
    iVar7 = *piVar10;
    *piVar10 = *piVar10 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
    }
  }
  return 0;
}

