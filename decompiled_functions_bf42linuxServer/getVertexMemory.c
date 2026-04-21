// Original: getVertexMemory
// Cleaned: getVertexMemory
// Address: 0x083B7580


/* dice::ref2::geom::SkidMarkTemplate::getVertexMemory() */

vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>> * __thiscall
dice::ref2::geom::SkidMarkTemplate::getVertexMemory(SkidMarkTemplate *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>> *pvVar4;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  local_50 = 0xffffffff;
  pvVar4 = (vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>> *)
           (*(int *)(this + 0x2b8) * 0xc + *(int *)(this + 0x2ac));
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  iVar2 = *(int *)(pvVar4 + 4);
  iVar3 = *(int *)pvVar4;
  if ((iVar2 - iVar3 >> 2) * 0x11111111 == 0) {
    std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>::
    _M_fill_insert(pvVar4,iVar2,0,&local_5c);
  }
  else {
    for (iVar1 = iVar3; iVar1 != *(int *)(pvVar4 + 4); iVar1 = iVar1 + 0x3c) {
    }
    *(int *)(pvVar4 + 4) = *(int *)(pvVar4 + 4) + (iVar2 - iVar3 >> 2) * -4;
  }
  *(uint *)(this + 0x2b8) = (*(int *)(this + 0x2b8) + 1U) % *(uint *)(this + 700);
  return pvVar4;
}

