// Original: init
// Cleaned: init
// Address: 0x08228960


/* dice::ref2::world::PathLodSelector::init(dice::ref2::world::IPathLodSelectorTemplate*) */

int __thiscall dice::ref2::world::PathLodSelector::init(PathLodSelector *this,EVP_PKEY_CTX *ctx)

{
  int *piVar1;
  string *psVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  char *unaff_EBX;
  undefined4 *puVar6;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50 [5];
  int local_3c [4];
  uint local_2c [7];
  
  psVar2 = (string *)(**(code **)(*(int *)ctx + 0x20))(ctx);
  std::string::string((string *)local_2c,psVar2);
  if (*(int *)(local_2c[0] - 0xc) != 0) {
    do {
      pcVar3 = (char *)std::string::find((char)local_2c,0x2f);
      if (pcVar3 == (char *)0x0) {
        unaff_EBX = (char *)0x1;
        if (*(char **)(local_2c[0] - 0xc) < (char *)0x2) {
          unaff_EBX = *(char **)(local_2c[0] - 0xc);
        }
        std::string::replace((uint)local_2c,0,unaff_EBX,local_2c[0]);
        pcVar3 = (char *)std::string::find((char)local_2c,0x2f);
      }
      std::string::string((string *)local_3c,(string *)local_2c,0,(uint)pcVar3);
      iVar4 = std::string::compare((char *)local_3c);
      if (iVar4 == 0) {
        puVar6 = *(undefined4 **)(this + 8);
        local_50[0] = 0;
        if (puVar6 == *(undefined4 **)(this + 0xc)) {
          puVar5 = local_50;
          goto LAB_08228acb;
        }
        iVar4 = 0;
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = 0;
LAB_08228a37:
          iVar4 = *(int *)(this + 8);
        }
LAB_08228a3a:
        *(int *)(this + 8) = iVar4 + 4;
      }
      else {
        iVar4 = std::string::compare((char *)local_3c);
        if (iVar4 == 0) {
          puVar6 = *(undefined4 **)(this + 8);
          local_54 = 2;
          if (puVar6 != *(undefined4 **)(this + 0xc)) {
            iVar4 = 0;
            if (puVar6 != (undefined4 *)0x0) {
              *puVar6 = 2;
              goto LAB_08228a37;
            }
            goto LAB_08228a3a;
          }
          puVar5 = &local_54;
        }
        else {
          iVar4 = std::string::compare((char *)local_3c);
          if (iVar4 != 0) {
            puVar6 = *(undefined4 **)(this + 8);
            local_5c = 3;
            if (puVar6 == *(undefined4 **)(this + 0xc)) {
              std::
              vector<dice::ref2::world::PathLodSelector::PathType,std::allocator<dice::ref2::world::PathLodSelector::PathType>>
              ::_M_insert_aux((vector<dice::ref2::world::PathLodSelector::PathType,std::allocator<dice::ref2::world::PathLodSelector::PathType>>
                               *)(this + 4),*(undefined4 *)(this + 8),&local_5c,unaff_EBX);
            }
            else {
              iVar4 = 0;
              if (puVar6 != (undefined4 *)0x0) {
                *puVar6 = 3;
                iVar4 = *(int *)(this + 8);
              }
              *(int *)(this + 8) = iVar4 + 4;
            }
            psVar2 = *(string **)(this + 0x14);
            if (psVar2 == *(string **)(this + 0x18)) {
              std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
                        ((vector<std::string,std::allocator<std::string>> *)(this + 0x10),
                         *(undefined4 *)(this + 0x14),local_3c,psVar2);
            }
            else {
              iVar4 = 0;
              if (psVar2 != (string *)0x0) {
                std::string::string(psVar2,(string *)local_3c);
                iVar4 = *(int *)(this + 0x14);
              }
              *(int *)(this + 0x14) = iVar4 + 4;
            }
            goto LAB_08228a40;
          }
          puVar6 = *(undefined4 **)(this + 8);
          local_58 = 1;
          if (puVar6 != *(undefined4 **)(this + 0xc)) {
            iVar4 = 0;
            if (puVar6 != (undefined4 *)0x0) {
              *puVar6 = 1;
              goto LAB_08228a37;
            }
            goto LAB_08228a3a;
          }
          puVar5 = &local_58;
        }
LAB_08228acb:
        std::
        vector<dice::ref2::world::PathLodSelector::PathType,std::allocator<dice::ref2::world::PathLodSelector::PathType>>
        ::_M_insert_aux((vector<dice::ref2::world::PathLodSelector::PathType,std::allocator<dice::ref2::world::PathLodSelector::PathType>>
                         *)(this + 4),*(undefined4 *)(this + 8),puVar5,puVar6);
      }
LAB_08228a40:
      unaff_EBX = *(char **)(local_2c[0] - 0xc);
      if (unaff_EBX <= pcVar3) {
        pcVar3 = unaff_EBX;
      }
      std::string::replace((uint)local_2c,0,pcVar3,local_2c[0]);
      LOCK();
      piVar1 = (int *)(local_3c[0] + -4);
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
      }
    } while (*(int *)(local_2c[0] - 0xc) != 0);
  }
  LOCK();
  piVar1 = (int *)(local_2c[0] - 4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    iVar4 = std::string::_Rep::_M_destroy((allocator *)(local_2c[0] - 0xc));
  }
  return iVar4;
}

