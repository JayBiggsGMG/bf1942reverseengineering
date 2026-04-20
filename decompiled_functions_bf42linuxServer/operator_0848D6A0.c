// Original: operator>>
// Cleaned: operator
// Address: 0x0848D6A0


/* dice::bf::ai::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::bf::ai::Brush&) */

istream * dice::bf::ai::operator>>(istream *param_1,Brush *param_2)

{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint local_190;
  uint local_188;
  uint local_184;
  uint local_180 [81];
  uint *local_3c;
  uint *local_38;
  uint *local_34;
  undefined1 *local_2c [7];
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_2c[0] = &DAT_0871273c;
  std::operator>>(param_1,(string *)local_2c);
  local_3c = (uint *)0x0;
  local_38 = (uint *)0x0;
  local_34 = (uint *)0x0;
  while (uVar2 = std::string::find((char)local_2c,0x2f), uVar2 != 0xffffffff) {
    local_180[0] = uVar2;
    if (local_38 == local_34) {
      std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_insert_aux
                ((vector<unsigned_int,std::allocator<unsigned_int>> *)&local_3c,local_38,local_180);
    }
    else {
      if (local_38 != (uint *)0x0) {
        *local_38 = uVar2;
      }
      local_38 = local_38 + 1;
    }
  }
  if (local_3c == local_38) {
    local_188 = 1;
    local_184 = *(uint *)(local_2c[0] + -0xc);
LAB_0848d85c:
    if (local_184 != 0) {
      iVar6 = 0;
      *(uint *)param_2 = local_184;
      *(uint *)(param_2 + 4) = local_188;
      BitBuffer::setSize((BitBuffer *)(param_2 + 8),local_184 * local_188);
      local_190 = 0;
      if (local_188 != 0) {
        do {
          uVar2 = 0;
          if (local_184 != 0) {
            do {
              if (-1 < *(int *)(local_2c[0] + -4)) {
                std::string::_M_leak_hard();
              }
              if (local_2c[0][iVar6] == '*') {
                uVar4 = local_190 * *(int *)param_2 + uVar2;
                uVar5 = uVar4 >> 5;
                *(uint *)(*(int *)(param_2 + 0xc) + uVar5 * 4) =
                     *(uint *)(*(int *)(param_2 + 0xc) + uVar5 * 4) | 1 << ((byte)uVar4 & 0x1f);
              }
              else if (local_2c[0][iVar6] != '-') goto LAB_0848d7cb;
              uVar2 = uVar2 + 1;
              iVar6 = iVar6 + 1;
            } while (uVar2 < local_184);
          }
          local_190 = local_190 + 1;
          iVar6 = iVar6 + 1;
        } while (local_190 < local_188);
      }
      goto LAB_0848d7cb;
    }
    *(undefined4 *)param_2 = 1;
    *(undefined4 *)(param_2 + 4) = 1;
  }
  else {
    local_184 = *local_3c;
    local_188 = 1;
    puVar3 = local_3c;
    for (uVar2 = 1; uVar2 < (uint)((int)local_38 - (int)local_3c >> 2); uVar2 = uVar2 + 1) {
      if (local_184 + 1 != puVar3[1] - *puVar3) {
        *(undefined4 *)param_2 = 1;
        *(undefined4 *)(param_2 + 4) = 1;
        BitBuffer::setSize((BitBuffer *)(param_2 + 8),1);
        puVar3 = *(uint **)(param_2 + 0xc);
        goto LAB_0848d7c4;
      }
      local_188 = local_188 + 1;
      puVar3 = puVar3 + 1;
    }
    if (*(int *)(local_2c[0] + -0xc) - local_38[-1] == local_184 + 1) {
      local_188 = local_188 + 1;
      goto LAB_0848d85c;
    }
    *(undefined4 *)param_2 = 1;
    *(undefined4 *)(param_2 + 4) = 1;
  }
  BitBuffer::setSize((BitBuffer *)(param_2 + 8),1);
  puVar3 = *(uint **)(param_2 + 0xc);
LAB_0848d7c4:
  *puVar3 = *puVar3 | 1;
LAB_0848d7cb:
  std::__simple_alloc<unsigned_int,std::__default_alloc_template<true,0>>::deallocate
            (local_3c,(int)local_34 - (int)local_3c >> 2);
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar6 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar6 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return param_1;
}

