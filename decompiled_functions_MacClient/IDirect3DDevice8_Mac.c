/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::IDirect3DDevice8_Mac
 * Entry: 0001746c
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::IDirect3DDevice8_Mac() */

void __thiscall IDirect3DDevice8_Mac::IDirect3DDevice8_Mac(IDirect3DDevice8_Mac *this)

{
  pair *ppVar1;
  IDirect3DDevice8_Mac *pIVar2;
  void *pvVar3;
  int iVar4;
  IDirect3DDevice8_Mac *pIVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  undefined4 local_70 [2];
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  IUnknown_Mac::IUnknown_Mac((IUnknown_Mac *)this);
  *(undefined ***)this = &PTR_QueryInterface_008f1ab8;
  *(undefined ***)(this + 8) = &PTR_QueryInterface_008f1c4c;
  *(undefined4 *)(this + 0xd30) = 0;
  *(undefined4 *)(this + 0xd34) = 0;
  *(IDirect3DDevice8_Mac **)(this + 0xd38) = this + 0xd34;
  *(undefined4 *)(this + 0xe6c) = 0;
  *(undefined4 *)(this + 0xe70) = 0;
  *(IDirect3DDevice8_Mac **)(this + 0xe74) = this + 0xe70;
  *(undefined4 *)(this + 0x6ad4) = 0;
  *(undefined4 *)(this + 0x6ad8) = 0;
  *(IDirect3DDevice8_Mac **)(this + 0x6adc) = this + 0x6ad8;
  *(undefined4 *)(this + 0x10) = 0xffffffff;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x6ab4) = 0;
  this[0x6ab8] = (IDirect3DDevice8_Mac)0x0;
  *(undefined4 *)(this + 0x6abc) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  _memset(this + 0x6ae8,0,0x600);
  iVar4 = 0;
  iVar7 = 0;
  iVar8 = 0;
  uVar6 = 0;
  do {
    *(undefined4 *)(this + iVar4 + 0xdc) = 0;
    GetDefaultOpenGLState((GLStageState *)(this + iVar7 + 0x49c));
    GetDefaultDX8StageState(uVar6,(ulong *)(this + iVar8 + 0xfc));
    this[uVar6 + 0xcfc] = (IDirect3DDevice8_Mac)0x0;
    iVar7 = iVar7 + 0x10c;
    *(ulong *)(this + iVar4 + 0xd04) = uVar6;
    uVar6 = uVar6 + 1;
    iVar8 = iVar8 + 0x74;
    iVar4 = iVar4 + 4;
  } while ((int)uVar6 < 8);
  *(undefined4 *)(this + 0xd28) = 0;
  this[0xd2c] = (IDirect3DDevice8_Mac)0x0;
  GetDefaultOpenGLState((GLState *)(this + 0xd3c));
  this[0xe0c] = (IDirect3DDevice8_Mac)0x0;
  this[0xe0d] = (IDirect3DDevice8_Mac)0x0;
  *(undefined4 *)(this + 0xe20) = 0;
  *(undefined4 *)(this + 0xe18) = 1;
  *(undefined4 *)(this + 0xe1c) = 0;
  *(undefined4 *)(this + 0xe10) = 0x207;
  *(float *)(this + 0xe14) = 0.0;
  this[0xe26] = (IDirect3DDevice8_Mac)0x0;
  *(undefined4 *)(this + 0xe38) = 0xffffffff;
  this[0xe24] = (IDirect3DDevice8_Mac)0x0;
  this[0xe25] = (IDirect3DDevice8_Mac)0x0;
  *(undefined4 *)(this + 0xe3c) = 0;
  this[0xe40] = (IDirect3DDevice8_Mac)0x1;
  *(undefined4 *)(this + 0xe44) = 0x203;
  this[0xe48] = (IDirect3DDevice8_Mac)0x1;
  this[0xe49] = (IDirect3DDevice8_Mac)0x0;
  this[0xe4a] = (IDirect3DDevice8_Mac)0x0;
  *(undefined4 *)(this + 0xe4c) = 0x1e00;
  *(undefined4 *)(this + 0xe50) = 0x1e00;
  *(undefined4 *)(this + 0xe54) = 0x1e00;
  *(undefined4 *)(this + 0xe58) = 0x207;
  *(undefined4 *)(this + 0xe5c) = 0;
  *(undefined4 *)(this + 0xe60) = 0xffffffff;
  *(undefined4 *)(this + 0xe64) = 0xffffffff;
  this[0xe68] = (IDirect3DDevice8_Mac)0x0;
  ppVar1 = std::
           __tree_deleter<std::pair<unsigned_long_const,unsigned_long>,std::__base_value_compare<unsigned_long,unsigned_long,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
           ::find_or_insert<unsigned_long,unsigned_long>
                     ((__tree_deleter<std::pair<unsigned_long_const,unsigned_long>,std::__base_value_compare<unsigned_long,unsigned_long,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
                       *)(this + 0xd30),(ulong *)&DAT_008f1a70);
  *(undefined4 *)(ppVar1 + 4) = 1;
  ppVar1 = std::
           __tree_deleter<std::pair<unsigned_long_const,unsigned_long>,std::__base_value_compare<unsigned_long,unsigned_long,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
           ::find_or_insert<unsigned_long,unsigned_long>
                     ((__tree_deleter<std::pair<unsigned_long_const,unsigned_long>,std::__base_value_compare<unsigned_long,unsigned_long,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
                       *)(this + 0xd30),(ulong *)&DAT_008f1a74);
  *(undefined4 *)(ppVar1 + 4) = 0;
  ppVar1 = std::
           __tree_deleter<std::pair<unsigned_long_const,unsigned_long>,std::__base_value_compare<unsigned_long,unsigned_long,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
           ::find_or_insert<unsigned_long,unsigned_long>
                     ((__tree_deleter<std::pair<unsigned_long_const,unsigned_long>,std::__base_value_compare<unsigned_long,unsigned_long,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
                       *)(this + 0xd30),(ulong *)&DAT_008f1a78);
  *(undefined4 *)(ppVar1 + 4) = 0;
  ppVar1 = std::
           __tree_deleter<std::pair<unsigned_long_const,unsigned_long>,std::__base_value_compare<unsigned_long,unsigned_long,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
           ::find_or_insert<unsigned_long,unsigned_long>
                     ((__tree_deleter<std::pair<unsigned_long_const,unsigned_long>,std::__base_value_compare<unsigned_long,unsigned_long,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
                       *)(this + 0xd30),(ulong *)&DAT_008f1a7c);
  *(undefined4 *)(ppVar1 + 4) = 0;
  ppVar1 = std::
           __tree_deleter<std::pair<unsigned_long_const,unsigned_long>,std::__base_value_compare<unsigned_long,unsigned_long,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
           ::find_or_insert<unsigned_long,unsigned_long>
                     ((__tree_deleter<std::pair<unsigned_long_const,unsigned_long>,std::__base_value_compare<unsigned_long,unsigned_long,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
                       *)(this + 0xd30),(ulong *)&DAT_008f1a80);
  *(undefined4 *)(ppVar1 + 4) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  lVar9 = 8;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined8 *)(this + 0xef8) = 0x3f80000000000000;
  *(undefined8 *)(this + 0xf00) = 0;
  *(undefined8 *)(this + 0xf08) = 0x3f800000;
  *(undefined8 *)(this + 0xf10) = 0;
  *(undefined8 *)(this + 0xf18) = 0;
  *(undefined8 *)(this + 0xf20) = 0x3f80000000000000;
  *(undefined8 *)(this + 0xf28) = 0;
  *(undefined8 *)(this + 0xf30) = 0x3f800000;
  *(undefined8 *)(this + 0xe78) = 0x3f80000000000000;
  *(undefined8 *)(this + 0xe80) = 0;
  *(undefined8 *)(this + 0xe88) = 0x3f800000;
  *(undefined8 *)(this + 0xe90) = 0;
  *(undefined8 *)(this + 0xe98) = 0;
  *(undefined8 *)(this + 0xea0) = 0x3f80000000000000;
  *(undefined8 *)(this + 0xea8) = 0;
  *(undefined8 *)(this + 0xeb0) = 0x3f800000;
  *(undefined8 *)(this + 0xeb8) = 0x3f80000000000000;
  *(undefined8 *)(this + 0xec0) = 0;
  *(undefined8 *)(this + 0xec8) = 0x3f800000;
  *(undefined8 *)(this + 0xed0) = 0;
  *(undefined8 *)(this + 0xed8) = 0;
  *(undefined8 *)(this + 0xee0) = 0x3f80000000000000;
  *(undefined8 *)(this + 0xee8) = 0;
  local_68 = 0x3f80000000000000;
  local_60 = 0;
  local_58 = 0x3f800000;
  local_50 = 0;
  local_48 = 0;
  local_40 = 0x3f80000000000000;
  local_38 = 0;
  local_30 = 0x3f800000;
  *(undefined8 *)(this + 0xef0) = 0x3f800000;
  pIVar5 = this;
  pIVar2 = this;
  do {
    *(undefined4 *)(pIVar5 + 0x1978) = 0;
    *(undefined4 *)(pIVar2 + 0x6778) = 0xfffffc18;
    *(undefined4 *)(pIVar5 + 0x19e0) = 0;
    *(undefined4 *)(pIVar2 + 0x677c) = 0xfffffc18;
    *(undefined4 *)(pIVar5 + 0x1a48) = 0;
    *(undefined4 *)(pIVar2 + 0x6780) = 0xfffffc18;
    *(undefined4 *)(pIVar5 + 0x1ab0) = 0;
    *(undefined4 *)(pIVar2 + 0x6784) = 0xfffffc18;
    *(undefined4 *)(pIVar5 + 0x1b18) = 0;
    *(undefined4 *)(pIVar2 + 0x6788) = 0xfffffc18;
    *(undefined4 *)(pIVar5 + 0x1b80) = 0;
    *(undefined4 *)(pIVar2 + 0x678c) = 0xfffffc18;
    *(undefined4 *)(pIVar5 + 0x1be8) = 0;
    *(undefined4 *)(pIVar2 + 0x6790) = 0xfffffc18;
    *(undefined4 *)(pIVar5 + 0x1c50) = 0;
    *(undefined4 *)(pIVar2 + 0x6794) = 0xfffffc18;
    *(undefined4 *)(pIVar5 + 0x1cb8) = 0;
    *(undefined4 *)(pIVar2 + 0x6798) = 0xfffffc18;
    *(undefined4 *)(pIVar5 + 0x1d20) = 0;
    *(undefined4 *)(pIVar2 + 0x679c) = 0xfffffc18;
    *(undefined4 *)(pIVar5 + 0x1d88) = 0;
    *(undefined4 *)(pIVar2 + 0x67a0) = 0xfffffc18;
    *(undefined4 *)(pIVar5 + 0x1df0) = 0;
    *(undefined4 *)(pIVar2 + 0x67a4) = 0xfffffc18;
    *(undefined4 *)(pIVar5 + 0x1e58) = 0;
    *(undefined4 *)(pIVar2 + 0x67a8) = 0xfffffc18;
    *(undefined4 *)(pIVar5 + 0x1ec0) = 0;
    *(undefined4 *)(pIVar2 + 0x67ac) = 0xfffffc18;
    *(undefined4 *)(pIVar5 + 0x1f28) = 0;
    *(undefined4 *)(pIVar2 + 0x67b0) = 0xfffffc18;
    *(undefined4 *)(pIVar5 + 0x1f90) = 0;
    *(undefined4 *)(pIVar2 + 0x67b4) = 0xfffffc18;
    *(undefined4 *)(pIVar5 + 0x1ff8) = 0;
    *(undefined4 *)(pIVar2 + 0x67b8) = 0xfffffc18;
    *(undefined4 *)(pIVar5 + 0x2060) = 0;
    *(undefined4 *)(pIVar2 + 0x67bc) = 0xfffffc18;
    *(undefined4 *)(pIVar5 + 0x20c8) = 0;
    *(undefined4 *)(pIVar2 + 0x67c0) = 0xfffffc18;
    *(undefined4 *)(pIVar5 + 0x2130) = 0;
    *(undefined4 *)(pIVar2 + 0x67c4) = 0xfffffc18;
    *(undefined4 *)(pIVar5 + 0x2198) = 0;
    *(undefined4 *)(pIVar2 + 0x67c8) = 0xfffffc18;
    *(undefined4 *)(pIVar5 + 0x2200) = 0;
    *(undefined4 *)(pIVar2 + 0x67cc) = 0xfffffc18;
    *(undefined4 *)(pIVar5 + 0x2268) = 0;
    *(undefined4 *)(pIVar2 + 0x67d0) = 0xfffffc18;
    *(undefined4 *)(pIVar5 + 0x22d0) = 0;
    pIVar5 = pIVar5 + 0x9c0;
    *(undefined4 *)(pIVar2 + 0x67d4) = 0xfffffc18;
    pIVar2 = pIVar2 + 0x60;
    lVar9 = lVar9 + -1;
  } while (lVar9 != 0);
  *(undefined4 *)(this + 0x6a78) = 0xfffffc18;
  *(undefined4 *)(this + 0x6a7c) = 0xfffffc18;
  *(undefined4 *)(this + 0x6a80) = 0xfffffc18;
  *(undefined4 *)(this + 0x6a84) = 0xfffffc18;
  *(undefined4 *)(this + 0x6a88) = 0xfffffc18;
  *(undefined4 *)(this + 0x6a8c) = 0xfffffc18;
  *(undefined4 *)(this + 0x6a90) = 0xfffffc18;
  *(undefined4 *)(this + 0x6a94) = 0xfffffc18;
  this[0x6ab0] = (IDirect3DDevice8_Mac)0x0;
  this[0x6ab1] = (IDirect3DDevice8_Mac)0x0;
  *(undefined4 *)(this + 0x6a98) = 8;
  _memset(this + 0x54,0,0x18);
  _memset(this + 0x6c,0,0x44);
  *(undefined4 *)(this + 0x6ac8) = 0x405;
  *(float *)(this + 0xb0) = 0.0;
  *(undefined4 *)(this + 0x6ac4) = 0;
  *(undefined4 *)(this + 0x6ae0) = 0;
  *(undefined4 *)(this + 0x6ae4) = 0;
  *(undefined4 *)(this + 0x76e8) = 0;
  *(undefined2 *)(this + 0x76ec) = 0;
  *(undefined2 *)(this + 0x76ee) = 0xffff;
  *(undefined4 *)(this + 0x76f0) = 0xffff;
  local_70[0] = 0;
  pvVar3 = operator_new(0xc00);
  lVar9 = (longlong)(int)pvVar3;
  if ((lVar9 != 0) &&
     (iVar4 = _CGGetDisplayTransferByTable(0,0x100,lVar9,lVar9 + 0x400,lVar9 + 0x800,local_70),
     iVar4 == 0)) {
    _gSystemGammas = pvVar3;
  }
  return;
}


