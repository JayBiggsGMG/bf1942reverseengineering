/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetworkManager::addDescriptor
 * Entry: 0027edb8
 * Naming: semantic
 */


/* dice::ref2::io::NetworkManager::addDescriptor(dice::ref2::io::NetworkableDescriptor*, unsigned
   short) */

void __thiscall
dice::ref2::io::NetworkManager::addDescriptor
          (NetworkManager *this,NetworkableDescriptor *param_1,ushort param_2)

{
  int *piVar3;
  undefined4 uVar4;
  char cVar9;
  ICompositeObject *pIVar5;
  undefined8 uVar1;
  undefined8 uVar2;
  ostream *poVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar10;
  ushort uStack00000022;
  NetworkManager *local_1d0 [2];
  ushort local_1c8;
  int *local_1c4;
  ushort local_1c0;
  NetworkableDescriptor *local_1bc;
  ushort local_1b8;
  NetworkableDescriptor *local_1b4;
  ushort local_1b0;
  NetworkableDescriptor *local_1ac;
  pair apStack_1a8 [8];
  pair apStack_1a0 [8];
  pair apStack_198 [8];
  pair apStack_190 [8];
  string asStack_188 [12];
  string asStack_17c [12];
  string asStack_170 [12];
  string asStack_164 [12];
  Debug aDStack_158 [32];
  ostream aoStack_138 [120];
  Debug aDStack_c0 [32];
  undefined1 auStack_a0 [160];
  
  *(ushort *)(*(int *)**(undefined4 **)(param_1 + 0xc) + 4) = param_2;
  *(ushort *)(param_1 + 4) = param_2;
  param_1[0x18] = (NetworkableDescriptor)0x0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  iVar8 = *(int *)(*(int *)**(undefined4 **)(param_1 + 0xc) + 0x18);
  uStack00000022 = param_2;
  if (iVar8 != 0) {
    piVar7 = *(int **)(iVar8 + 8);
    local_1c8 = param_2;
    local_1c4 = piVar7;
    std::
    __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
    ::insert_one(apStack_1a8);
    piVar3 = (int *)(**(code **)(*piVar7 + 8))(piVar7,&DAT_0000c4c5);
    if (piVar3 == (int *)0x0) {
      cVar9 = (**(code **)(**(int **)(piVar7[0x1a] + 8) + 0x38))();
      if (cVar9 == '\0') {
        if (piVar7 == (int *)0x0) {
          pIVar5 = (ICompositeObject *)0x0;
        }
        else {
          pIVar5 = (ICompositeObject *)(**(code **)(*piVar7 + 8))(piVar7,&DAT_0000c378);
        }
        piVar3 = piVar7;
        if (pIVar5 != (ICompositeObject *)0x0) {
          piVar3 = (int *)world::getRootParent(pIVar5);
        }
        if (piVar3 != piVar7) {
          std::string::string(asStack_188,"");
          std::string::string(asStack_17c,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_158,4,asStack_188,0,asStack_17c);
          if (piVar7 == (int *)0x0) {
            pIVar5 = (ICompositeObject *)0x0;
          }
          else {
            pIVar5 = (ICompositeObject *)(**(code **)(*piVar7 + 8))(piVar7,&DAT_0000c378);
          }
          piVar3 = piVar7;
          if (pIVar5 != (ICompositeObject *)0x0) {
            piVar3 = (int *)world::getRootParent(pIVar5);
          }
          piVar3 = (int *)piVar3[0x13];
          uVar1 = (**(code **)(*(int *)piVar7[0x13] + 0x14))();
          uVar2 = (**(code **)(*piVar3 + 0x14))(piVar3);
          poVar6 = std::operator<<(aoStack_138,
                                   "Descriptors can only be assigned to PCO:s or RootObjects. RootObject = "
                                  );
          poVar6 = std::operator<<(poVar6,uVar2);
          poVar6 = std::operator<<(poVar6," Object = ");
          std::operator<<(poVar6,uVar1);
          Debug::~Debug(aDStack_158);
          std::string::~string(asStack_17c);
          std::string::~string(asStack_188);
          goto LAB_0027eff0;
        }
      }
      *(undefined4 *)param_1 = 0xffffffff;
    }
    else {
      uVar4 = (**(code **)(*piVar3 + 0x2c))();
      *(undefined4 *)param_1 = uVar4;
    }
  }
LAB_0027eff0:
  std::
  __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
  ::find<unsigned_short>((ushort *)local_1d0);
  if (local_1d0[0] == this + 0x18) {
    local_1c0 = uStack00000022;
    local_1bc = param_1;
    std::
    __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
    ::insert_one(apStack_1a0);
    if ((iVar8 == 0) || (*(float *)(*(int *)**(undefined4 **)(param_1 + 0xc) + 0x10) < 0.0)) {
      local_1b8 = uStack00000022;
      local_1b4 = param_1;
      std::
      __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
      ::insert_one(apStack_198);
      if ((bf::game != (int *)0x0) &&
         (piVar7 = (int *)(**(code **)(*bf::game + 8))(bf::game,0x1d4c1), piVar7 != (int *)0x0)) {
        (**(code **)(*piVar7 + 0x2ac))(piVar7,param_1);
      }
    }
    else {
      local_1b0 = uStack00000022;
      local_1ac = param_1;
      std::
      __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
      ::insert_one(apStack_190);
      if (((0.0 < *(float *)(*(int *)**(undefined4 **)(param_1 + 0xc) + 0x10)) &&
          (bf::game != (int *)0x0)) &&
         (piVar7 = (int *)(**(code **)(*bf::game + 8))(bf::game,0x1d4c1), piVar7 != (int *)0x0)) {
        (**(code **)(*piVar7 + 0x2a4))(piVar7,param_1);
      }
    }
  }
  else {
    std::string::string(asStack_170,"");
    std::string::string(asStack_17c,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c0,4,asStack_170,0,asStack_17c);
    formatString((char *)asStack_164,"Duplicate descriptor %d detected error",
                 (ulonglong)uStack00000022);
    std::operator<<(auStack_a0,asStack_164);
    std::string::~string(asStack_164);
    Debug::~Debug(aDStack_c0);
    std::string::~string(asStack_17c);
    std::string::~string(asStack_170);
    *(NetworkableDescriptor **)(local_1d0[0] + 0x10) = param_1;
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  for (puVar10 = *(undefined4 **)(param_1 + 0xc);
      puVar10 != (undefined4 *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10) * 0xc);
      puVar10 = puVar10 + 3) {
    iVar8 = (**(code **)(**(int **)*puVar10 + 0x24))();
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + iVar8;
  }
  return;
}


