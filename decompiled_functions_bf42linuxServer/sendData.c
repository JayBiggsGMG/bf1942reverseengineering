// Original: sendData
// Cleaned: sendData
// Address: 0x0814DA10


/* dice::bf::GhostManager::sendData(dice::ref2::io::BitStream&, dice::bf::GhostAction,
   dice::bf::GhostObject*, bool) */

undefined4 __thiscall
dice::bf::GhostManager::sendData
          (GhostManager *this,BitStream *param_1,undefined4 param_3,undefined2 *param_4,
          undefined1 param_5)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 extraout_ECX;
  undefined1 *puVar5;
  allocator *paVar6;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  ref2::io::BitStream::beginWrite(param_1);
  cVar2 = writeData(this,param_1,param_3,param_4,param_5);
  if (cVar2 == '\0') {
    ref2::io::BitStream::cancelWrite(param_1);
    uVar3 = 0;
  }
  else {
    uVar3 = ref2::io::BitStream::endWrite(param_1);
    if (GhostSaveBufferEntry::mMemoryPool == (int *)0x0) {
      uVar3 = extraout_ECX;
      std::string::string(local_11c,"",local_12c);
      paVar6 = local_14c;
      puVar5 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar6);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar5,paVar6,uVar3);
      std::operator<<(local_fc,"mem err");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      uVar3 = std::string::~string(local_11c);
    }
    puVar4 = (undefined4 *)
             (**(code **)(*GhostSaveBufferEntry::mMemoryPool + 0xc))
                       (GhostSaveBufferEntry::mMemoryPool,0x40,uVar3,uVar3);
    puVar4[0xe] = 0;
    puVar4[0xf] = 0;
    *puVar4 = param_3;
    *(undefined2 *)(puVar4 + 1) = *param_4;
    *(undefined2 *)((int)puVar4 + 6) = param_4[4];
    puVar4[0xe] = *(undefined4 *)(param_4 + 0x1e);
    puVar4[2] = *(undefined4 *)(param_4 + 6);
    puVar4[3] = *(undefined4 *)(param_4 + 8);
    puVar4[4] = *(undefined4 *)(param_4 + 10);
    puVar4[5] = *(undefined4 *)(param_4 + 0xc);
    puVar4[6] = *(undefined4 *)(param_4 + 0xe);
    puVar4[7] = *(undefined4 *)(param_4 + 0x10);
    puVar4[8] = *(undefined4 *)(param_4 + 0x12);
    puVar4[9] = *(undefined4 *)(param_4 + 0x14);
    puVar4[10] = *(undefined4 *)(param_4 + 0x16);
    puVar4[0xb] = *(undefined4 *)(param_4 + 0x18);
    puVar4[0xc] = *(undefined4 *)(param_4 + 0x1a);
    puVar4[0xd] = *(undefined4 *)(param_4 + 0x1c);
    piVar1 = *(int **)(this + 0x4c);
    if (*piVar1 == 0) {
      *piVar1 = (int)puVar4;
    }
    else {
      *(undefined4 **)(piVar1[1] + 0x3c) = puVar4;
    }
    piVar1[1] = (int)puVar4;
    *(undefined4 *)(param_4 + 6) = 0;
    *(undefined4 *)(param_4 + 8) = 0;
    *(undefined4 *)(param_4 + 10) = 0;
    *(undefined4 *)(param_4 + 0xc) = 0;
    *(undefined4 *)(param_4 + 0xe) = 0;
    *(undefined4 *)(param_4 + 0x10) = 0;
    *(undefined4 *)(param_4 + 0x12) = 0;
    *(undefined4 *)(param_4 + 0x14) = 0;
    *(undefined4 *)(param_4 + 0x16) = 0;
    *(undefined4 *)(param_4 + 0x18) = 0;
    *(undefined4 *)(param_4 + 0x1a) = 0;
    *(undefined4 *)(param_4 + 0x1c) = 0;
    *(int *)(this + 0x2c) = *(int *)(this + 0x2c) + 1;
    uVar3 = 1;
  }
  return uVar3;
}

