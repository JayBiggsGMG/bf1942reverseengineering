// Original: initQuadTree
// Cleaned: initQuadTree
// Address: 0x081AAFA0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::QuadTreeCuller::initQuadTree(dice::ref2::Vec3 const&, float, float, float) */

void __thiscall
dice::ref2::world::QuadTreeCuller::initQuadTree
          (QuadTreeCuller *this,Vec3 *param_1,float param_2,float param_3,float param_4)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 in_ECX;
  int iVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined1 *puVar9;
  allocator *paVar10;
  undefined4 *puVar11;
  uint in_stack_fffffe94;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  Debug local_11c [16];
  ostream local_10c [224];
  string local_2c [28];
  
  piVar7 = nodeMemoryPool;
  if ((nodeMemoryPool == (int *)0x0) &&
     (piVar7 = (int *)createMemoryPool((ref2 *)0x2c,0x16000,0,false,in_stack_fffffe94),
     in_ECX = extraout_ECX_01, nodeMemoryPool != (int *)0x0)) {
    (**(code **)(*nodeMemoryPool + 4))(nodeMemoryPool);
    in_ECX = extraout_ECX_02;
  }
  nodeMemoryPool = piVar7;
  piVar7 = objectMemoryPool;
  if ((objectMemoryPool == (int *)0x0) &&
     (piVar7 = (int *)createMemoryPool((ref2 *)0x20,0x10000,0,false,in_stack_fffffe94),
     in_ECX = extraout_ECX, objectMemoryPool != (int *)0x0)) {
    (**(code **)(*objectMemoryPool + 4))(objectMemoryPool);
    in_ECX = extraout_ECX_00;
  }
  objectMemoryPool = piVar7;
  fVar2 = param_4 + _DAT_08674bc4;
  puVar5 = (undefined4 *)(**(code **)(*nodeMemoryPool + 0xc))(nodeMemoryPool,0x2c,in_ECX,in_ECX);
  puVar5[6] = 0;
  puVar5[7] = 0;
  puVar5[8] = 0;
  uVar6 = std::__default_alloc_template<true,0>::allocate(0xc);
  iVar8 = 0;
  puVar5[10] = uVar6;
  *(undefined4 *)uVar6 = uVar6;
  *(undefined4 *)(puVar5[10] + 4) = puVar5[10];
  *puVar5 = 0;
  puVar5[9] = 0;
  puVar5[1] = 0;
  puVar5[2] = 0;
  puVar5[3] = 0;
  puVar5[4] = 0;
  puVar5[5] = 0;
  puVar11 = *(undefined4 **)puVar5[10];
  for (puVar1 = puVar11; puVar1 != (undefined4 *)puVar5[10]; puVar1 = (undefined4 *)*puVar1) {
    iVar8 = iVar8 + 1;
  }
  if (iVar8 != 0) {
    std::string::string(local_2c,"",local_12c);
    paVar10 = local_14c;
    puVar9 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar10);
    Debug::Debug(local_11c,4,(string *)local_13c,0,local_2c,puVar9,paVar10,puVar11);
    std::operator<<(local_10c,"Not zero list at start");
    Debug::~Debug(local_11c);
    LOCK();
    piVar7 = (int *)(local_13c[0] + -4);
    iVar8 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    std::string::~string(local_2c);
  }
  puVar5[1] = 0;
  *(undefined4 **)(this + 0x6c) = puVar5;
  fVar4 = _DAT_086648e8;
  local_15c = *(undefined4 *)param_1;
  local_154 = *(undefined4 *)(param_1 + 8);
  local_158 = 0;
  fVar3 = fVar2 * fVar2 * _DAT_086648e8;
  *(undefined4 *)(this + 8) = 1;
  initNode(this,*(Node **)(this + 0x6c),(Vec3 *)&local_15c,SQRT(fVar3) * fVar4,param_3,fVar2);
  return;
}

