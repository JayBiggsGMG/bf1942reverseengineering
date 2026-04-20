// Original: setNumSkidMarks
// Cleaned: setNumSkidMarks
// Address: 0x083B7680


/* dice::ref2::geom::SkidMarkTemplate::setNumSkidMarks(unsigned int) */

void __thiscall
dice::ref2::geom::SkidMarkTemplate::setNumSkidMarks(SkidMarkTemplate *this,uint param_1)

{
  uint uVar1;
  vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>> *pvVar2;
  vector<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>,std::allocator<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>>>
  *pvVar3;
  vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>> *pvVar4;
  vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>> *this_00;
  int iVar5;
  int iVar6;
  int local_ac;
  int local_a8;
  uint local_90;
  undefined1 local_80 [4];
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  *(uint *)(this + 700) = param_1;
  pvVar3 = (vector<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>,std::allocator<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>>>
            *)(this + 0x2ac);
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  iVar5 = *(int *)(this + 0x2b0) - *(int *)(this + 0x2ac) >> 2;
  if (param_1 < (uint)(iVar5 * -0x55555555)) {
    iVar5 = *(int *)(this + 0x2b0);
    pvVar2 = *(vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>> **)
              (this + 0x2b0);
    pvVar4 = (vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>> *)
             (*(int *)(this + 0x2ac) + param_1 * 0xc);
    for (this_00 = pvVar4; this_00 != pvVar2; this_00 = this_00 + 0xc) {
      std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>::
      ~vector(this_00);
    }
    *(int *)(this + 0x2b0) = *(int *)(this + 0x2b0) + (iVar5 - (int)pvVar4 >> 2) * -4;
  }
  else {
    std::
    vector<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>,std::allocator<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>>>
    ::_M_fill_insert(pvVar3,*(undefined4 *)(this + 0x2b0),param_1 + iVar5 * 0x55555555,&local_2c);
  }
  std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>::~vector
            ((vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>> *)
             &local_2c);
  local_90 = 0;
  if (*(int *)(this + 700) != 0) {
    local_a8 = 0;
    local_ac = 0;
    do {
      pvVar4 = (vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>> *)
               (local_ac + *(int *)(this + 0x2ac));
      local_7c = 0;
      local_78 = 0;
      local_74 = 0;
      local_6c = 0;
      local_70 = 0xffffffff;
      local_68 = 0;
      local_64 = 0;
      local_60 = 0;
      local_5c = 0;
      local_58 = 0;
      local_54 = 0;
      local_50 = 0;
      local_4c = 0;
      local_48 = 0;
      local_44 = 0;
      iVar5 = *(int *)(pvVar4 + 4);
      uVar1 = *(int *)(this + 0x1c) * 2 + 2;
      iVar6 = iVar5 - *(int *)pvVar4 >> 2;
      if (uVar1 < (uint)(iVar6 * -0x11111111)) {
        std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>::
        erase(local_80,pvVar4,*(int *)pvVar4 + uVar1 * 0x3c,iVar5);
      }
      else {
        std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>::
        _M_fill_insert(pvVar4,iVar5,uVar1 + iVar6 * 0x11111111,&local_7c);
      }
      local_44 = 0;
      pvVar4 = (vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>> *)
               (local_a8 + *(int *)(this + 0x2ac));
      local_7c = 0;
      local_78 = 0;
      local_74 = 0;
      local_6c = 0;
      local_70 = 0xffffffff;
      local_68 = 0;
      local_64 = 0;
      local_60 = 0;
      local_5c = 0;
      local_58 = 0;
      local_54 = 0;
      local_50 = 0;
      local_4c = 0;
      local_48 = 0;
      iVar5 = *(int *)(pvVar4 + 4);
      iVar6 = iVar5 - *(int *)pvVar4 >> 2;
      if (iVar6 * -0x11111111 == 0) {
        std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>::
        _M_fill_insert(pvVar4,iVar5,iVar6 * 0x11111111,&local_7c);
      }
      else {
        std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>::
        erase(local_80,pvVar4,*(int *)pvVar4,iVar5);
      }
      local_a8 = local_a8 + 0xc;
      local_90 = local_90 + 1;
      local_ac = local_ac + 0xc;
    } while (local_90 < *(uint *)(this + 700));
  }
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  iVar5 = *(int *)(this + 0x2b0) - *(int *)(this + 0x2ac) >> 2;
  if (iVar5 * -0x55555555 == 0) {
    std::
    vector<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>,std::allocator<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>>>
    ::_M_fill_insert(pvVar3,*(undefined4 *)(this + 0x2b0),iVar5 * 0x55555555,
                     (vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>
                      *)&local_3c);
  }
  else {
    std::
    vector<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>,std::allocator<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>>>
    ::erase(local_80,pvVar3,*(int *)(this + 0x2ac),*(undefined4 *)(this + 0x2b0));
  }
  std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>::~vector
            ((vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>> *)
             &local_3c);
  return;
}

