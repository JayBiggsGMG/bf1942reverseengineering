// Original: readDirectory
// Cleaned: readDirectory
// Address: 0x084306E0


/* WARNING: Type propagation algorithm not settling */
/* dice::ref2::io::ZipArchive::readDirectory() */

undefined4 __thiscall dice::ref2::io::ZipArchive::readDirectory(ZipArchive *this)

{
  undefined4 *puVar1;
  char cVar2;
  ZipArchive *pZVar3;
  uint uVar4;
  size_t __n;
  undefined4 extraout_ECX;
  int iVar5;
  int iVar6;
  ZipArchive *pZVar7;
  ZipArchive *pZVar8;
  ZipArchive *pZVar9;
  int *piVar10;
  ZipArchive *pZVar11;
  ZipArchive *pZVar12;
  ZipArchive *pZVar13;
  bool bVar14;
  ZipArchive *local_49c;
  ZipArchive local_498 [22];
  ZipArchive aZStack_482 [21];
  char cStack_46d;
  ZipArchive local_46c [1024];
  int local_6c [6];
  uint local_54;
  uint local_50;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  undefined2 local_2c;
  
  (**(code **)(**(int **)(this + 0x10) + 0x28))(*(int **)(this + 0x10),2,0);
  pZVar3 = (ZipArchive *)(**(code **)(**(int **)(this + 0x10) + 0x2c))(*(int **)(this + 0x10));
  pZVar8 = (ZipArchive *)
           ((uint)(pZVar3 + -0x10015) & (-(uint)(pZVar3 < (ZipArchive *)0x10015) ^ 0xffffffff));
  pZVar11 = pZVar8;
  do {
    do {
      do {
        if (pZVar3 <= pZVar8) {
          return 1;
        }
        pZVar3 = (ZipArchive *)
                 ((-(uint)(pZVar3 < (ZipArchive *)0x3ea) ^ 0xffffffff) & (uint)(pZVar3 + -0x3ea));
        cVar2 = (**(code **)(**(int **)(this + 0x10) + 0x28))
                          (*(int **)(this + 0x10),0,pZVar3,pZVar11);
        if (cVar2 == '\0') {
          return 0;
        }
        uVar4 = (**(code **)(**(int **)(this + 0x10) + 0xc))
                          (*(int **)(this + 0x10),local_46c,0x400,extraout_ECX);
        pZVar11 = this;
      } while (uVar4 < 0x16);
      pZVar7 = aZStack_482 + uVar4;
      pZVar11 = local_46c;
    } while (pZVar7 <= pZVar11);
    do {
      if (*pZVar7 == (ZipArchive)0x50) {
        iVar5 = 4;
        bVar14 = true;
        pZVar9 = pZVar7;
        pZVar12 = (ZipArchive *)&headerEndCentral;
        do {
          pZVar11 = pZVar9;
          pZVar13 = pZVar12;
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          pZVar13 = pZVar12 + 1;
          pZVar11 = pZVar9 + 1;
          bVar14 = *pZVar9 == *pZVar12;
          pZVar9 = pZVar11;
          pZVar12 = pZVar13;
        } while (bVar14);
        if (bVar14) {
          local_3c = *(int *)(pZVar7 + 4);
          local_38 = *(int *)(pZVar7 + 8);
          local_34 = *(int *)(pZVar7 + 0xc);
          local_30 = *(int *)(pZVar7 + 0x10);
          local_2c = *(undefined2 *)(pZVar7 + 0x14);
          cVar2 = (**(code **)(**(int **)(this + 0x10) + 0x28))
                            (*(int **)(this + 0x10),0,*(int *)(pZVar7 + 0x10),this);
          goto joined_r0x0843082d;
        }
      }
      pZVar7 = pZVar7 + -1;
    } while (local_46c < pZVar7);
  } while( true );
joined_r0x0843082d:
  if (cVar2 == '\0') {
    return 0;
  }
  do {
    uVar4 = (**(code **)(**(int **)(this + 0x10) + 0xc))(*(int **)(this + 0x10),local_46c,4,pZVar13)
    ;
    bVar14 = uVar4 == 3;
    if (uVar4 < 4) {
LAB_08430add:
      iVar5 = 0;
      for (puVar1 = (undefined4 *)**(undefined4 **)(this + 0x1c);
          puVar1 != *(undefined4 **)(this + 0x1c); puVar1 = (undefined4 *)*puVar1) {
        iVar5 = iVar5 + 1;
      }
      if (iVar5 == 0) {
        return 0;
      }
      return 1;
    }
    iVar5 = 4;
    pZVar11 = local_46c;
    pZVar3 = (ZipArchive *)&headerCentral;
    do {
      pZVar8 = pZVar11;
      pZVar13 = pZVar3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pZVar13 = pZVar3 + 1;
      pZVar8 = pZVar11 + 1;
      bVar14 = *pZVar11 == *pZVar3;
      pZVar11 = pZVar8;
      pZVar3 = pZVar13;
    } while (bVar14);
    if (!bVar14) goto LAB_08430add;
    iVar5 = (**(code **)(**(int **)(this + 0x10) + 0xc))
                      (*(int **)(this + 0x10),local_6c,0x2a,pZVar8);
    if (iVar5 != 0x2a) {
      return 0;
    }
    if (0x400 < (ushort)local_54) {
      return 0;
    }
    uVar4 = (**(code **)(**(int **)(this + 0x10) + 0xc))
                      (*(int **)(this + 0x10),local_46c,local_54 & 0xffff,pZVar7);
    if (uVar4 != (local_54 & 0xffff)) {
      return 0;
    }
    local_46c[uVar4] = (ZipArchive)0x0;
    if (((&cStack_46d)[uVar4] == '/') || ((&cStack_46d)[uVar4] == '\\')) break;
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    local_49c = (ZipArchive *)&DAT_0871273c;
    __n = strlen((char *)local_46c);
    if (std::string::_Rep::_S_max_size < __n) {
      std::__throw_length_error("basic_string::assign");
    }
    bVar14 = false;
    if (((0 < *(int *)(local_49c + -4)) || (local_46c < local_49c)) ||
       (local_49c + *(int *)(local_49c + -0xc) < local_46c)) {
      bVar14 = true;
    }
    if (bVar14) {
      std::string::_M_replace_safe<char_const*>
                ((string *)&local_49c,local_49c,local_49c + *(int *)(local_49c + -0xc),local_46c,
                 local_46c + __n);
    }
    else {
      if ((uint)((int)local_46c - (int)local_49c) < __n) {
        if (local_46c != local_49c) {
          memmove(local_49c,local_46c,__n);
        }
      }
      else {
        memcpy(local_49c,local_46c,__n);
      }
      *(size_t *)(local_49c + -0xc) = __n;
      local_49c[__n] = std::string::_Rep::_S_terminal;
    }
    piVar10 = local_6c;
    pZVar13 = local_498;
    for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(int *)pZVar13 = *piVar10;
      piVar10 = piVar10 + 1;
      pZVar13 = pZVar13 + 4;
    }
    *(short *)pZVar13 = (short)*piVar10;
    fixPathDelimiters((string *)&local_49c,'/');
    iVar5 = *(int *)(this + 0x1c);
    pZVar7 = (ZipArchive *)
             std::
             __simple_alloc<std::_List_node<dice::ref2::io::ZipArchive::Entry>,std::__default_alloc_template<true,0>>
             ::allocate(1);
    if ((string *)(pZVar7 + 8) != (string *)0x0) {
      std::string::string((string *)(pZVar7 + 8),(string *)&local_49c);
      pZVar11 = local_498;
      pZVar13 = pZVar7 + 0xc;
      for (iVar6 = 10; iVar6 != 0; iVar6 = iVar6 + -1) {
        *(int *)pZVar13 = *(int *)pZVar11;
        pZVar11 = pZVar11 + 4;
        pZVar13 = pZVar13 + 4;
      }
      *(undefined2 *)pZVar13 = *(undefined2 *)pZVar11;
    }
    *(int *)pZVar7 = iVar5;
    *(int *)(pZVar7 + 4) = *(int *)(iVar5 + 4);
    **(uint **)(iVar5 + 4) = (uint)pZVar7;
    *(ZipArchive **)(iVar5 + 4) = pZVar7;
    LOCK();
    pZVar11 = local_49c + -4;
    iVar5 = *(int *)pZVar11;
    *(int *)pZVar11 = *(int *)pZVar11 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_49c + -0xc));
    }
  } while( true );
  pZVar7 = (ZipArchive *)**(uint **)(this + 0x10);
  cVar2 = (**(code **)(pZVar7 + 0x28))
                    (*(uint **)(this + 0x10),1,(local_54 >> 0x10) + (local_50 & 0xffff),this);
  goto joined_r0x0843082d;
}

