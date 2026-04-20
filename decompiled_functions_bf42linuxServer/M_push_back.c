// Original: _M_push_back_aux
// Cleaned: push::back
// Address: 0x0811D760


/* std::deque<dice::bf::PacketStatus, std::allocator<dice::bf::PacketStatus>
   >::_M_push_back_aux(dice::bf::PacketStatus const&) */

void __thiscall
std::deque<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>>::_M_push_back_aux
          (deque<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>> *this,
          PacketStatus *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined3 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined1 uStack_16;
  
  uVar1 = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 4);
  uVar3 = *(undefined4 *)(param_1 + 8);
  uVar4 = *(undefined4 *)(param_1 + 0xc);
  uVar5 = *(undefined4 *)(param_1 + 0x10);
  uVar7 = *(undefined3 *)(param_1 + 0x14);
  iVar9 = *(int *)(this + 0x24);
  if ((uint)(*(int *)(this + 4) - (iVar9 - *(int *)this >> 2)) < 2) {
    _M_reallocate_map(this,1,false);
    iVar9 = *(int *)(this + 0x24);
  }
  uVar8 = __default_alloc_template<true,0>::allocate(0x1fa);
  *(undefined4 *)(iVar9 + 4) = uVar8;
  puVar6 = *(undefined4 **)(this + 0x18);
  if (puVar6 != (undefined4 *)0x0) {
    *puVar6 = uVar1;
    puVar6[1] = uVar2;
    puVar6[2] = uVar3;
    puVar6[3] = uVar4;
    puVar6[4] = uVar5;
    *(short *)(puVar6 + 5) = (short)uVar7;
    uStack_16 = (undefined1)((uint3)uVar7 >> 0x10);
    *(undefined1 *)((int)puVar6 + 0x16) = uStack_16;
  }
  iVar9 = *(int *)(this + 0x24);
  *(int *)(this + 0x24) = iVar9 + 4;
  iVar9 = *(int *)(iVar9 + 4);
  *(int *)(this + 0x1c) = iVar9;
  *(int *)(this + 0x20) = iVar9 + 0x1fa;
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(this + 0x1c);
  return;
}

