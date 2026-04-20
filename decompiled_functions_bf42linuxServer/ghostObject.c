// Original: ghostObject
// Cleaned: ghostObject
// Address: 0x08148890


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::GhostManager::ghostObject(dice::ref2::io::NetworkableDescriptor*, float, bool) */

void __thiscall
dice::bf::GhostManager::ghostObject
          (GhostManager *this,NetworkableDescriptor *param_1,float param_2,bool param_3)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  undefined2 uVar5;
  undefined2 *puVar6;
  GhostManager *pGVar7;
  GhostManager *extraout_ECX;
  Debug *this_00;
  undefined1 *puVar8;
  undefined2 *puVar9;
  allocator *paVar10;
  NetworkableDescriptor *pNVar11;
  undefined2 local_18e;
  int local_18c [4];
  allocator local_17c [16];
  int local_16c [4];
  allocator local_15c [16];
  string local_14c [16];
  Debug local_13c [16];
  ostream local_12c [224];
  int local_4c;
  int local_3c [4];
  int local_2c;
  
  this_00 = (Debug *)(uint)param_3;
  local_18e = *(undefined2 *)(*(int *)**(undefined4 **)(param_1 + 0xc) + 4);
  std::
  _Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::bf::GhostObject*>,std::_Select1st<std::pair<unsigned_short_const,dice::bf::GhostObject*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::bf::GhostObject*>>>
  ::find((ushort *)local_3c);
  local_2c = local_3c[0];
  local_4c = *(int *)(this + 0x20);
  if (local_3c[0] == local_4c) {
    pGVar7 = this;
    if (GhostObject::mMemoryPool == (int *)0x0) {
      std::string::string(local_14c,"",local_15c);
      std::string::string((string *)local_16c,"",local_17c);
      this_00 = local_13c;
      ref2::Debug::Debug(this_00,4,(string *)local_16c,0,local_14c);
      std::operator<<(local_12c,"mem err");
      ref2::Debug::~Debug(this_00);
      std::string::_Rep::_M_dispose((allocator *)(local_16c[0] + -0xc));
      std::string::~string(local_14c);
      pGVar7 = extraout_ECX;
    }
    puVar6 = (undefined2 *)
             (**(code **)(*GhostObject::mMemoryPool + 0xc))
                       (GhostObject::mMemoryPool,0x58,pGVar7,pGVar7);
    *(undefined4 *)(puVar6 + 0x1e) = 0;
    *(undefined1 *)((int)puVar6 + 0x55) = 0;
    uVar5 = assignGhostId(this);
    *puVar6 = uVar5;
    *(NetworkableDescriptor **)(puVar6 + 0x20) = param_1;
    puVar6[4] = local_18e;
    *(undefined4 *)(puVar6 + 2) = 1;
    *(undefined4 *)(puVar6 + 0x24) = 0x461c4000;
    *(undefined4 *)(puVar6 + 0x26) = 0;
    iVar2 = (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2) * -0x55555555;
    if (0xc < iVar2) {
      std::string::string((string *)local_18c,"",local_17c);
      paVar10 = local_15c;
      puVar8 = &DAT_08663f96;
      std::string::string((string *)local_16c,"",paVar10);
      ref2::Debug::Debug(local_13c,4,(string *)local_16c,0,local_18c,puVar8,paVar10,this_00);
      std::operator<<(local_12c,"To many statemasks");
      ref2::Debug::~Debug(local_13c);
      std::string::~string((string *)local_16c);
      std::string::~string((string *)local_18c);
    }
    *(undefined4 *)(puVar6 + 6) = 0xffffffff;
    *(int *)(puVar6 + 0x1e) = iVar2;
    *(undefined4 *)(puVar6 + 8) = 0xffffffff;
    *(undefined4 *)(puVar6 + 10) = 0xffffffff;
    *(undefined4 *)(puVar6 + 0xc) = 0xffffffff;
    *(undefined4 *)(puVar6 + 0xe) = 0xffffffff;
    *(undefined4 *)(puVar6 + 0x10) = 0xffffffff;
    *(undefined4 *)(puVar6 + 0x12) = 0xffffffff;
    *(undefined4 *)(puVar6 + 0x14) = 0xffffffff;
    *(undefined4 *)(puVar6 + 0x16) = 0xffffffff;
    *(undefined4 *)(puVar6 + 0x18) = 0xffffffff;
    *(undefined4 *)(puVar6 + 0x1a) = 0xffffffff;
    *(undefined4 *)(puVar6 + 0x1c) = 0xffffffff;
    *(undefined1 *)(puVar6 + 0x2a) = 1;
    *(bool *)(puVar6 + 0x22) = param_2 < 0.0;
    if (*(int *)(*(int *)**(undefined4 **)(param_1 + 0xc) + 0x18) != 0) {
      puVar9 = &local_18e;
      pGVar7 = this + 0x100;
      pNVar11 = param_1;
      std::
      _Rb_tree<unsigned_short,unsigned_short,std::_Identity<unsigned_short>,std::less<unsigned_short>,std::allocator<unsigned_short>>
      ::find((ushort *)local_18c);
      if ((local_18c[0] == *(int *)(this + 0x100)) &&
         ((piVar3 = *(int **)(*(int *)**(undefined4 **)(param_1 + 0xc) + 8), piVar3 == (int *)0x0 ||
          (cVar4 = (**(code **)(*piVar3 + 0x38))(piVar3,pGVar7,puVar9,pNVar11), cVar4 == '\0')))) {
        *(undefined1 *)(puVar6 + 0x2a) = 0;
      }
    }
    std::
    _Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::bf::GhostObject*>,std::_Select1st<std::pair<unsigned_short_const,dice::bf::GhostObject*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::bf::GhostObject*>>>
    ::insert_unique((pair *)local_18c);
    std::
    _Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::bf::GhostObject*>,std::_Select1st<std::pair<unsigned_short_const,dice::bf::GhostObject*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::bf::GhostObject*>>>
    ::insert_unique((pair *)local_18c);
  }
  else {
    iVar2 = *(int *)(local_3c[0] + 0x14);
    *(undefined4 *)(iVar2 + 4) = 1;
    if (param_3) {
      fVar1 = *(float *)(iVar2 + 0x48);
      if (_DAT_086747a8 <= fVar1) {
        *(float *)(iVar2 + 0x48) = param_2;
      }
      else {
        if (param_2 < fVar1) {
          param_2 = fVar1;
        }
        *(float *)(iVar2 + 0x48) = param_2;
      }
    }
    else {
      *(float *)(iVar2 + 0x48) = param_2;
    }
  }
  return;
}

