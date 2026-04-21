// Original: addChild
// Cleaned: addChild
// Address: 0x0821DDA0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::LodObject::addChild(dice::ref2::world::ICompositeObject*) */

void __regparm2 dice::ref2::world::LodObject::addChild(ICompositeObject *param_1)

{
  allocator *paVar1;
  ostream *poVar2;
  int iVar3;
  allocator *in_EDX;
  allocator *extraout_EDX;
  allocator *unaff_EBX;
  undefined4 *puVar4;
  Debug *pDVar5;
  int in_stack_00000004;
  int *in_stack_00000008;
  int *piVar6;
  int *piVar7;
  undefined1 *puVar8;
  char *pcVar9;
  string *psVar10;
  allocator *paVar11;
  int local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  allocator *local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  allocator *local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  paVar1 = (allocator *)in_stack_00000008[0x18];
  pcVar9 = *(char **)(in_stack_00000004 + 100);
  if ((string *)pcVar9 == (string *)0x0) {
    std::string::string((string *)local_11c,"",(allocator *)&local_12c);
    std::string::string((string *)&local_13c,"",(allocator *)&local_14c);
    unaff_EBX = (allocator *)0xffffffff;
    Debug::Debug(local_10c,4,(string *)&local_13c,0,(string *)local_11c);
    std::operator<<(local_fc,"No physicsNodeComp!");
    Debug::~Debug(local_10c);
    LOCK();
    paVar11 = local_13c + -4;
    iVar3 = *(int *)paVar11;
    *(int *)paVar11 = *(int *)paVar11 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy(local_13c + -0xc);
    }
    LOCK();
    paVar11 = local_11c[0] + -4;
    iVar3 = *(int *)paVar11;
    *(int *)paVar11 = *(int *)paVar11 + -1;
    UNLOCK();
    in_EDX = local_11c[0];
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy(local_11c[0] + -0xc);
      in_EDX = extraout_EDX;
    }
  }
  if (paVar1 == (allocator *)0x0) {
    std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
    unaff_EBX = (allocator *)&local_12c;
    puVar8 = &DAT_08663f96;
    std::string::string((string *)&local_13c,"",unaff_EBX);
    psVar10 = (string *)local_11c;
    Debug::Debug(local_10c,4,(string *)&local_13c,0,(string *)&local_15c,puVar8,unaff_EBX,in_EDX);
    pcVar9 = "No physicsNodeComp!";
    std::operator<<(local_fc,"No physicsNodeComp!");
    Debug::~Debug(local_10c);
    LOCK();
    paVar11 = local_13c + -4;
    iVar3 = *(int *)paVar11;
    *(int *)paVar11 = *(int *)paVar11 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      pcVar9 = (char *)psVar10;
      unaff_EBX = paVar1;
      in_EDX = paVar1;
      std::string::_Rep::_M_destroy(local_13c + -0xc);
    }
    LOCK();
    piVar6 = (int *)(local_15c + -4);
    iVar3 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      in_EDX = (allocator *)0xffffffff;
      unaff_EBX = (allocator *)0xffffffff;
      std::string::_Rep::_M_destroy((allocator *)(local_15c + -0xc));
      pcVar9 = (char *)psVar10;
    }
  }
  else {
    in_EDX = unaff_EBX;
    (**(code **)(*(int *)paVar1 + 0x14))(paVar1,pcVar9,unaff_EBX,unaff_EBX);
  }
  piVar6 = *(int **)(in_stack_00000004 + 0x68);
  if (piVar6 == (int *)0x0) {
    paVar1 = (allocator *)
             (**(code **)(**(int **)(in_stack_00000004 + 0x50) + 0x14))
                       (*(int **)(in_stack_00000004 + 0x50),pcVar9,unaff_EBX,in_EDX);
    std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
    unaff_EBX = (allocator *)&local_12c;
    std::string::string((string *)&local_13c,"",unaff_EBX);
    psVar10 = (string *)local_11c;
    Debug::Debug(local_10c,4,(string *)&local_13c,0,(string *)&local_15c);
    poVar2 = std::operator<<(local_fc,"No parent responseComp for:");
    pcVar9 = (char *)paVar1;
    std::operator<<(poVar2,(string *)paVar1);
    Debug::~Debug(local_10c);
    LOCK();
    paVar11 = local_13c + -4;
    iVar3 = *(int *)paVar11;
    *(int *)paVar11 = *(int *)paVar11 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      pcVar9 = (char *)psVar10;
      unaff_EBX = local_13c;
      in_EDX = local_13c;
      std::string::_Rep::_M_destroy(local_13c + -0xc);
    }
    LOCK();
    piVar6 = (int *)(local_15c + -4);
    paVar11 = (allocator *)*piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if ((int)paVar11 < 1) {
      in_EDX = paVar11;
      std::string::_Rep::_M_destroy((allocator *)(local_15c + -0xc));
      pcVar9 = (char *)psVar10;
      unaff_EBX = paVar11;
    }
  }
  else {
    (**(code **)(*piVar6 + 0x54))(piVar6);
    (**(code **)(*piVar6 + 0x3c))(piVar6);
  }
  piVar6 = (int *)in_stack_00000008[0x19];
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 0x54))(piVar6,pcVar9,unaff_EBX,in_EDX);
    (**(code **)(*piVar6 + 0x3c))(piVar6);
  }
  piVar6 = responsePhysicsManager;
  piVar7 = in_stack_00000008;
  (**(code **)(*responsePhysicsManager + 0x10))
            (responsePhysicsManager,in_stack_00000008,paVar1,paVar1);
  (**(code **)(*in_stack_00000008 + 0x90))(in_stack_00000008,in_stack_00000004 + 4);
  *(uint *)(in_stack_00000004 + 8) = *(uint *)(in_stack_00000004 + 8) | 0x1000000;
  puVar4 = *(undefined4 **)(in_stack_00000004 + 0x110);
  if (puVar4 == *(undefined4 **)(in_stack_00000004 + 0x114)) {
    std::
    vector<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
    ::_M_insert_aux((vector<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                     *)(in_stack_00000004 + 0x10c),*(undefined4 *)(in_stack_00000004 + 0x110),
                    &stack0x00000008,in_stack_00000004);
  }
  else {
    iVar3 = 0;
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = in_stack_00000008;
      iVar3 = *(int *)(in_stack_00000004 + 0x110);
    }
    *(int *)(in_stack_00000004 + 0x110) = iVar3 + 4;
  }
  if ((*(byte *)(in_stack_00000004 + 8) & 8) != 0) {
    (**(code **)(*in_stack_00000008 + 0x2c))(in_stack_00000008,0x10,0,paVar1);
  }
  if ((*(byte *)((int)in_stack_00000008 + 5) & 8) != 0) {
    (**(code **)(*BObject<dice::ref2::world::IPlayerObject>::mObjectManagerImpl + 0x104))
              (BObject<dice::ref2::world::IPlayerObject>::mObjectManagerImpl,in_stack_00000008,
               piVar7,piVar7);
  }
  (**(code **)(*in_stack_00000008 + 0x2c))(in_stack_00000008,0,0x10000,piVar6);
  if (BaseMatrix4<float>::getIdentity()::identity == '\0') {
    local_15c = 0x3f800000;
    local_158 = 0;
    local_154 = 0;
    local_150 = 0;
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_14c,0.0,1.0,0.0,0.0);
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_13c,0.0,0.0,1.0,0.0);
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_12c,0.0,0.0,0.0,1.0);
    BaseMatrix4<float>::getIdentity()::identity = local_15c;
    DAT_08770144 = local_158;
    DAT_08770148 = local_154;
    _DAT_0877014c = local_150;
    DAT_08770150 = local_14c;
    DAT_08770154 = local_148;
    DAT_08770158 = local_144;
    _DAT_0877015c = local_140;
    DAT_08770160 = local_13c;
    DAT_08770164 = local_138;
    DAT_08770168 = local_134;
    _DAT_0877016c = local_130;
    DAT_08770170 = local_12c;
    DAT_08770174 = local_128;
    DAT_08770178 = local_124;
    _DAT_0877017c = local_120;
    BaseMatrix4<float>::getIdentity()::identity = '\x01';
  }
  puVar4 = &BaseMatrix4<float>::getIdentity()::identity;
  pDVar5 = local_10c;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined4 *)pDVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    pDVar5 = pDVar5 + 4;
  }
  (**(code **)(*in_stack_00000008 + 0x78))(in_stack_00000008,local_10c,0,0);
  (**(code **)(*(int *)(in_stack_00000004 + 4) + 0x2c))(in_stack_00000004 + 4,0x280020,0);
  return;
}

