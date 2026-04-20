// Original: _tr_flush_block
// Cleaned: flush::block
// Address: 0x08101FF0


void _tr_flush_block(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 in_ECX;
  uint uVar1;
  int iVar2;
  undefined4 extraout_ECX;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int local_18;
  
  local_18 = 0;
  if (*(int *)(param_1 + 0x7c) < 1) {
    uVar1 = param_3 + 5;
  }
  else {
    if (*(char *)(param_1 + 0x1c) == '\x02') {
      set_data_type(param_1);
      in_ECX = extraout_ECX;
    }
    build_tree(param_1,param_1 + 0xb10,in_ECX,in_ECX);
    build_tree(param_1,param_1 + 0xb1c);
    local_18 = build_bl_tree(param_1);
    uVar3 = *(int *)(param_1 + 0x16a0) + 10U >> 3;
    uVar1 = *(int *)(param_1 + 0x16a4) + 10U >> 3;
    if (uVar3 < uVar1) goto LAB_0810206e;
  }
  uVar3 = uVar1;
LAB_0810206e:
  if ((uVar3 < param_3 + 4U) || (param_2 == 0)) {
    if (uVar1 == uVar3) {
      local_18 = *(int *)(param_1 + 0x16b4);
      if (local_18 < 0xe) {
        *(ushort *)(param_1 + 0x16b0) =
             *(ushort *)(param_1 + 0x16b0) | (ushort)(param_4 + 2 << ((byte)local_18 & 0x1f));
        iVar2 = local_18 + 3;
      }
      else {
        *(ushort *)(param_1 + 0x16b0) =
             *(ushort *)(param_1 + 0x16b0) | (ushort)(param_4 + 2U << ((byte)local_18 & 0x1f));
        *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
             *(undefined1 *)(param_1 + 0x16b0);
        iVar2 = *(int *)(param_1 + 0x14) + 1;
        *(int *)(param_1 + 0x14) = iVar2;
        *(undefined1 *)(iVar2 + *(int *)(param_1 + 8)) = *(undefined1 *)(param_1 + 0x16b1);
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
        local_18 = 0x10 - *(int *)(param_1 + 0x16b4);
        iVar2 = *(int *)(param_1 + 0x16b4) + -0xd;
        *(short *)(param_1 + 0x16b0) =
             (short)((int)(param_4 + 2U & 0xffff) >> ((byte)local_18 & 0x1f));
      }
      *(int *)(param_1 + 0x16b4) = iVar2;
      puVar5 = static_dtree;
      puVar4 = static_ltree;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x16b4);
      if (iVar2 < 0xe) {
        *(ushort *)(param_1 + 0x16b0) =
             *(ushort *)(param_1 + 0x16b0) | (ushort)(param_4 + 4 << ((byte)iVar2 & 0x1f));
        iVar2 = iVar2 + 3;
      }
      else {
        *(ushort *)(param_1 + 0x16b0) =
             *(ushort *)(param_1 + 0x16b0) | (ushort)(param_4 + 4U << ((byte)iVar2 & 0x1f));
        *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
             *(undefined1 *)(param_1 + 0x16b0);
        iVar2 = *(int *)(param_1 + 0x14) + 1;
        *(int *)(param_1 + 0x14) = iVar2;
        *(undefined1 *)(iVar2 + *(int *)(param_1 + 8)) = *(undefined1 *)(param_1 + 0x16b1);
        iVar2 = *(int *)(param_1 + 0x16b4) + -0xd;
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
        *(short *)(param_1 + 0x16b0) =
             (short)((int)(param_4 + 4U & 0xffff) >>
                    (0x10U - (char)*(int *)(param_1 + 0x16b4) & 0x1f));
      }
      *(int *)(param_1 + 0x16b4) = iVar2;
      local_18 = local_18 + 1;
      send_all_trees(param_1,*(int *)(param_1 + 0xb14) + 1,*(int *)(param_1 + 0xb20) + 1,local_18);
      puVar5 = (undefined1 *)(param_1 + 0x980);
      puVar4 = (undefined1 *)(param_1 + 0x8c);
    }
    compress_block(param_1,puVar4,puVar5,local_18);
  }
  else {
    _tr_stored_block(param_1,param_2,param_3,param_4);
  }
  init_block(param_1);
  if (param_4 == 0) {
    return;
  }
  bi_windup();
  return;
}

