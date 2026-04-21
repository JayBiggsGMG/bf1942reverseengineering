// Original: removeChild
// Cleaned: removeChild
// Address: 0x0821E350


/* dice::ref2::world::LodObject::removeChild(dice::ref2::world::ICompositeObject*) */

void __regparm2 dice::ref2::world::LodObject::removeChild(ICompositeObject *param_1)

{
  void *__src;
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  allocator *paVar4;
  ostream *poVar5;
  int *piVar6;
  allocator *extraout_ECX;
  int *extraout_ECX_00;
  string *in_EDX;
  string *in_stack_00000004;
  int *in_stack_00000008;
  uint in_stack_fffffe84;
  char *pcVar7;
  string *psVar8;
  undefined1 *puVar9;
  allocator *paVar10;
  allocator *paVar11;
  void *local_160;
  int local_15c [4];
  allocator local_14c [16];
  allocator *local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  if ((in_stack_00000008 == (int *)0x0) ||
     (in_EDX = in_stack_00000004 + 4, (string *)in_stack_00000008[0x14] != in_EDX)) {
    std::string::string((string *)local_11c,"",local_12c);
    paVar4 = local_14c;
    puVar9 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar4);
    Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c,puVar9,paVar4,in_EDX);
    std::operator<<(local_fc,"tried to break a non child->parent relation");
    Debug::~Debug(local_10c);
    LOCK();
    paVar4 = local_13c[0] + -4;
    iVar1 = *(int *)paVar4;
    *(int *)paVar4 = *(int *)paVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy(local_13c[0] + -0xc);
    }
    LOCK();
    piVar6 = (int *)(local_11c[0] + -4);
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
    }
  }
  else {
    std::
    find<__gnu_cxx::__normal_iterator<dice::ref2::world::ICompositeObject**,std::vector<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>>,dice::ref2::world::ICompositeObject*>
              (&local_160,*(undefined4 *)(in_stack_00000004 + 0x10c),
               *(undefined4 *)(in_stack_00000004 + 0x110),&stack0x00000008,
               in_stack_fffffe84 & 0xffff0000);
    (**(code **)(*in_stack_00000008 + 0x2c))(in_stack_00000008,0x10000,0x10);
    uVar2 = (**(code **)(*in_stack_00000008 + 0x90))(in_stack_00000008,0);
    piVar6 = in_stack_00000008;
    if ((*(byte *)((int)in_stack_00000008 + 5) & 8) != 0) {
      (**(code **)(*BObject<dice::ref2::world::IPlayerObject>::mObjectManagerImpl + 0xf4))
                (BObject<dice::ref2::world::IPlayerObject>::mObjectManagerImpl,in_stack_00000008,
                 uVar2,uVar2);
      piVar6 = extraout_ECX_00;
    }
    (**(code **)(*(int *)(in_stack_00000004 + 4) + 0x2c))(in_EDX,0x280020,0,piVar6);
    __src = (void *)((int)local_160 + 4);
    if (__src != *(void **)(in_stack_00000004 + 0x110)) {
      memmove(local_160,__src,(int)*(void **)(in_stack_00000004 + 0x110) - (int)__src);
    }
    uVar3 = *(int *)(in_stack_00000004 + 0x110) - 4;
    *(uint *)(in_stack_00000004 + 0x110) = uVar3;
    if (*(uint *)(in_stack_00000004 + 0x10c) == uVar3) {
      uVar3 = *(uint *)(in_stack_00000004 + 8) & 0xfeffffff;
      *(uint *)(in_stack_00000004 + 8) = uVar3;
    }
    paVar4 = (allocator *)
             (**(code **)(*in_stack_00000008 + 0x28))
                       (in_stack_00000008,IID_IPhysicsNode,IID_IPhysicsNode,uVar3);
    if (paVar4 == (allocator *)0x0) {
      std::string::string((string *)local_15c,"",local_14c);
      paVar10 = local_12c;
      puVar9 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar10);
      psVar8 = (string *)local_11c;
      Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_15c,puVar9,paVar10,paVar4);
      pcVar7 = "No physicsNodeComp!";
      std::operator<<(local_fc,"No physicsNodeComp!");
      Debug::~Debug(local_10c);
      LOCK();
      paVar11 = local_13c[0] + -4;
      iVar1 = *(int *)paVar11;
      *(int *)paVar11 = *(int *)paVar11 + -1;
      UNLOCK();
      paVar11 = paVar4;
      if (iVar1 < 1) {
        pcVar7 = (char *)psVar8;
        paVar10 = local_13c[0];
        paVar11 = local_13c[0];
        std::string::_Rep::_M_destroy(local_13c[0] + -0xc);
      }
      LOCK();
      piVar6 = (int *)(local_15c[0] + -4);
      iVar1 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        paVar11 = (allocator *)0xffffffff;
        paVar10 = (allocator *)0xffffffff;
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
        pcVar7 = (char *)psVar8;
      }
    }
    else {
      pcVar7 = (char *)0x0;
      paVar10 = extraout_ECX;
      paVar11 = extraout_ECX;
      (**(code **)(*(int *)paVar4 + 0x14))(paVar4,0,extraout_ECX,extraout_ECX);
    }
    piVar6 = *(int **)(in_stack_00000004 + 0x68);
    if (piVar6 == (int *)0x0) {
      in_stack_00000004 =
           (string *)
           (**(code **)(**(int **)(in_stack_00000004 + 0x50) + 0x14))
                     (*(int **)(in_stack_00000004 + 0x50),pcVar7,paVar10,paVar11);
      std::string::string((string *)local_15c,"",local_14c);
      paVar10 = local_12c;
      std::string::string((string *)local_13c,"",paVar10);
      psVar8 = (string *)local_11c;
      Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_15c);
      poVar5 = std::operator<<(local_fc,"No parent responseComp for:");
      pcVar7 = (char *)in_stack_00000004;
      std::operator<<(poVar5,in_stack_00000004);
      Debug::~Debug(local_10c);
      LOCK();
      paVar4 = local_13c[0] + -4;
      iVar1 = *(int *)paVar4;
      *(int *)paVar4 = *(int *)paVar4 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        pcVar7 = (char *)psVar8;
        paVar11 = local_13c[0];
        std::string::_Rep::_M_destroy(local_13c[0] + -0xc);
        paVar10 = local_13c[0];
      }
      LOCK();
      piVar6 = (int *)(local_15c[0] + -4);
      paVar4 = (allocator *)*piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if ((int)paVar4 < 1) {
        paVar11 = paVar4;
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
        pcVar7 = (char *)psVar8;
        paVar10 = paVar4;
      }
    }
    else {
      (**(code **)(*piVar6 + 0x54))(piVar6);
      (**(code **)(*piVar6 + 0x3c))(piVar6);
    }
    piVar6 = (int *)in_stack_00000008[0x19];
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0x54))(piVar6,pcVar7,paVar10,paVar11);
      (**(code **)(*piVar6 + 0x3c))(piVar6);
    }
    (**(code **)(*responsePhysicsManager + 0xc))
              (responsePhysicsManager,in_stack_00000008,in_stack_00000004,in_stack_00000004);
  }
  return;
}

