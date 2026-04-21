/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ServerConnection::run
 * Entry: 002bce40
 * Naming: semantic
 */


/* dice::ref2::io::ServerConnection::run() */

undefined8 __thiscall dice::ref2::io::ServerConnection::run(ServerConnection *this)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  uint uVar7;
  longlong lVar6;
  uint uVar8;
  int iVar10;
  ssize_t sVar11;
  char cVar14;
  undefined8 uVar9;
  void *pvVar12;
  istream *this_00;
  int *piVar13;
  longlong lVar15;
  ServerConnection *pSVar16;
  size_t sVar17;
  ulonglong uVar18;
  int iVar19;
  int iVar20;
  ulonglong uVar21;
  double dVar22;
  char local_170;
  char local_16f [3];
  uint local_16c;
  uint local_168;
  __tree_node_base *local_164;
  int local_160;
  undefined1 auStack_15c [4];
  undefined4 local_158;
  ServerConnection *local_154;
  undefined1 auStack_150 [4];
  ServerConnection *local_14c;
  undefined1 auStack_148 [4];
  undefined4 local_144;
  undefined1 auStack_140 [4];
  undefined4 local_13c;
  ServerConnection *local_138;
  undefined1 auStack_134 [4];
  undefined4 local_130;
  ServerConnection *local_12c;
  string asStack_128 [12];
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  string asStack_110 [12];
  string asStack_104 [12];
  string asStack_f8 [16];
  undefined **local_e8 [2];
  undefined **local_e0;
  undefined **local_dc [7];
  locale alStack_c0 [16];
  string asStack_b0 [12];
  undefined **local_a4 [15];
  longlong local_68;
  streambuf *local_60;
  
  puVar5 = PTR_PTR_00968340;
  puVar4 = PTR_PTR_0096833c;
  puVar3 = PTR_PTR_00968338;
  puVar2 = PTR_PTR_00968330;
  puVar1 = PTR_PTR_0096832c;
  local_60 = (streambuf *)&PTR_PTR_0096832c;
  uVar18 = ZEXT48(PTR_PTR_00968334);
switchD_002bcee0_caseD_6:
  switch(*(undefined4 *)(this + 8)) {
  case 0:
    *(undefined4 *)(this + 8) = 0;
    local_154 = this + 0x1038;
    local_158 = *(undefined4 *)(this + 0x103c);
    __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEES4_
              (auStack_15c,this + 0x1034,&local_158,&local_154);
    sVar11 = _recv(*(int *)(this + 0xc),this + 0x1018,4,0);
    if (sVar11 < 0) {
      cVar14 = FUN_002bc074();
      if (cVar14 != '\0') {
        *(undefined4 *)(this + 8) = 4;
        return 0;
      }
      uVar9 = close(this);
      return uVar9;
    }
    if (sVar11 == 0) {
      *(undefined4 *)(this + 8) = 4;
      return 1;
    }
    if (sVar11 != 4) {
      uVar9 = close(this);
      return uVar9;
    }
    break;
  case 2:
    goto switchD_002bcee0_caseD_2;
  case 3:
    std::string::string(asStack_128,(string *)(*(int *)(this + 0x103c) + 8));
    local_144 = *(undefined4 *)(this + 0x103c);
    __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEE
              (auStack_148,this + 0x1034,&local_144);
    local_a4[0] = &PTR__ios_00966b48;
    std::iostream::iostream((iostream *)local_e8,local_60);
    local_e8[0] = &PTR__stringstream_00968290;
    local_a4[0] = &PTR__stringstream_009682b8;
    local_e0 = &PTR__stringstream_009682a4;
    std::stringbuf::stringbuf((stringbuf *)local_dc,asStack_128,0x18);
    local_11c = 0;
    local_118 = 0;
    local_114 = 0;
    this_00 = std::operator>>(local_e8,&local_11c);
    std::istream::operator>>(this_00,local_16f);
    piVar13 = (int *)Server::getService(*(string **)this);
    if (piVar13 != (int *)0x0) {
      local_138 = this + 0x1044;
      local_13c = *(undefined4 *)(this + 0x1048);
      __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEES4_
                (auStack_140,this + 0x1040,&local_13c,&local_138);
      if (local_16f[0] == '\0') {
        (**(code **)(*piVar13 + 8))(piVar13,this + 0x1034,this + 0x1040);
      }
      else {
        (**(code **)(*piVar13 + 0xc))(piVar13,this + 0x1034);
      }
    }
    if (local_16f[0] == '\0') {
      std::string::~string((string *)&local_11c);
      local_e8[0] = &PTR__stringstream_00968290;
      local_a4[0] = &PTR__stringstream_009682b8;
      local_e0 = &PTR__stringstream_009682a4;
      local_dc[0] = &PTR__stringbuf_00966ac8;
      std::string::~string(asStack_b0);
      local_dc[0] = &PTR__streambuf_00966b08;
      std::locale::~locale(alStack_c0);
      *(undefined **)((iostream *)local_e8 + *(int *)(puVar1 + -0xc)) = puVar5;
      local_e0 = (undefined **)puVar3;
      *(undefined **)((int)local_dc + *(int *)(puVar3 + -0xc) + -4) = puVar4;
      local_e8[0] = (undefined **)puVar2;
      *(int *)((iostream *)local_e8 + *(int *)(puVar2 + -0xc)) = (int)uVar18;
      local_a4[0] = &PTR__ios_00966b48;
      std::ios_base::~ios_base((ios_base *)local_a4);
      std::string::~string(asStack_128);
      goto switchD_002bcee0_caseD_4;
    }
    *(undefined4 *)(this + 8) = 0;
    std::string::~string((string *)&local_11c);
    local_e8[0] = &PTR__stringstream_00968290;
    local_a4[0] = &PTR__stringstream_009682b8;
    local_e0 = &PTR__stringstream_009682a4;
    local_dc[0] = &PTR__stringbuf_00966ac8;
    std::string::~string(asStack_b0);
    local_dc[0] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_c0);
    *(undefined **)((iostream *)local_e8 + *(int *)(puVar1 + -0xc)) = puVar5;
    local_e0 = (undefined **)puVar3;
    *(undefined **)((int)local_dc + *(int *)(puVar3 + -0xc) + -4) = puVar4;
    local_e8[0] = (undefined **)puVar2;
    *(int *)((iostream *)local_e8 + *(int *)(puVar2 + -0xc)) = (int)uVar18;
    local_a4[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_a4);
    std::string::~string(asStack_128);
    goto switchD_002bcee0_caseD_6;
  case 4:
switchD_002bcee0_caseD_4:
    if (*(int *)(this + 8) != 3) {
      local_12c = this + 0x1044;
      local_130 = *(undefined4 *)(this + 0x1048);
      __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEES4_
                (auStack_134,this + 0x1040,&local_130,&local_12c);
    }
    *(undefined4 *)(this + 8) = 4;
    iVar19 = *(int *)this;
    local_164 = *(__tree_node_base **)(iVar19 + 0x20);
    while (local_164 != (__tree_node_base *)(iVar19 + 0x1c)) {
      (**(code **)(**(int **)(local_164 + 0x18) + 0x10))(*(int **)(local_164 + 0x18),this + 0x1040);
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_164);
    }
    *(int *)(this + 0x1018) = *(int *)(this + 0x1040);
    if (*(int *)(this + 0x1040) == 0) {
      *(undefined4 *)(this + 8) = 0;
    }
    else {
      sVar11 = _send(*(int *)(this + 0xc),this + 0x1018,4,0);
      if ((sVar11 == -1) && (cVar14 = FUN_002bc074(), cVar14 != '\0')) {
        return 0;
      }
      this[0x1050] = (ServerConnection)0x0;
      *(undefined4 *)(this + 0x1054) = 0;
      *(undefined4 *)(this + 0x105c) = 0;
      *(undefined4 *)(this + 0x104c) = *(undefined4 *)(this + 0x1048);
      while (pSVar16 = *(ServerConnection **)(this + 0x104c), pSVar16 != this + 0x1044) {
        if (((ulonglong)(byte)pSVar16[8] << 0x20) >> 0x27 == 0) {
          uVar8 = (byte)pSVar16[8] & 0x7f;
        }
        else {
          uVar8 = *(uint *)(pSVar16 + 0xc);
        }
        local_160 = uVar8 + 1;
        piVar13 = &local_160;
        uVar8 = 0;
        do {
          local_16c = local_16c & 0xffffff;
          std::__vec_deleter<char,std::allocator<char>>::push_back(this + 0x1058,piVar13,local_16c);
          uVar8 = uVar8 + 1;
          piVar13 = (int *)((int)piVar13 + 1);
        } while (uVar8 < 4);
        for (iVar19 = 0; iVar19 < local_160; iVar19 = iVar19 + 1) {
          iVar10 = *(int *)(this + 0x104c);
          if (((ulonglong)*(byte *)(iVar10 + 8) << 0x20) >> 0x27 == 0) {
            iVar10 = iVar10 + 9;
          }
          else {
            iVar10 = *(int *)(iVar10 + 0x10);
          }
          local_168 = local_168 & 0xffffff;
          std::__vec_deleter<char,std::allocator<char>>::push_back
                    (this + 0x1058,iVar10 + iVar19,local_168);
        }
        *(undefined4 *)(this + 0x104c) = *(undefined4 *)(*(int *)(this + 0x104c) + 4);
      }
switchD_002bcee0_caseD_5:
      *(undefined4 *)(this + 8) = 5;
      while( true ) {
        uVar8 = *(uint *)(this + 0x1054);
        if (*(uint *)(this + 0x105c) <= uVar8) break;
        sVar11 = _send(*(int *)(this + 0xc),(void *)(*(int *)(this + 0x1058) + uVar8),
                       *(uint *)(this + 0x105c) - uVar8,0);
        if (sVar11 == -1) {
          cVar14 = FUN_002bc074();
          if (cVar14 != '\0') {
            return 0;
          }
          uVar9 = close(this);
          return uVar9;
        }
        *(int *)(this + 0x1054) = *(int *)(this + 0x1054) + sVar11;
      }
      *(undefined4 *)(this + 8) = 0;
    }
    goto switchD_002bcee0_caseD_6;
  case 5:
    goto switchD_002bcee0_caseD_5;
  default:
    goto switchD_002bcee0_caseD_6;
  case 7:
    dVar22 = (double)System::getExactTime();
    local_68 = (longlong)(int)dVar22;
    _srand((int)dVar22);
    iVar19 = 0;
    do {
      iVar10 = _rand();
      iVar20 = iVar19 + 1;
      this[iVar19 + 0x1094] =
           (ServerConnection)
           ((char)iVar10 +
           (((char)(iVar10 / 0xff) + (char)(iVar10 >> 0x1f)) -
           (char)((longlong)iVar10 * 0x80808081 >> 0x3f)));
      iVar19 = iVar20;
    } while (iVar20 < 10);
    sVar11 = _send(*(int *)(this + 0xc),this + 0x1094,10,0);
    if (sVar11 == -1) {
      cVar14 = FUN_002bc074();
      if (cVar14 == '\0') {
        uVar9 = close(this);
        return uVar9;
      }
    }
    else {
      *(undefined4 *)(this + 8) = 8;
    }
    goto switchD_002bcee0_caseD_6;
  case 8:
    *(undefined4 *)(this + 8) = 8;
    sVar11 = _recv(*(int *)(this + 0xc),this + 0x101c,4,0);
    if (-1 < sVar11) {
      if (0x20 < *(uint *)(this + 0x101c)) {
        *(undefined4 *)(this + 0x101c) = 0x20;
      }
      if (sVar11 == 0) {
        return 1;
      }
      goto switchD_002bcee0_caseD_9;
    }
    cVar14 = FUN_002bc074();
    if (cVar14 == '\0') {
      uVar9 = close(this);
      return uVar9;
    }
    goto switchD_002bcee0_caseD_6;
  case 9:
switchD_002bcee0_caseD_9:
    *(undefined4 *)(this + 8) = 9;
    sVar11 = _recv(*(int *)(this + 0xc),this + 0x10,*(size_t *)(this + 0x101c),0);
    if (-1 < sVar11) {
      if (sVar11 != *(int *)(this + 0x101c)) {
        uVar9 = close(this);
        return uVar9;
      }
      std::string::string(asStack_110,(char *)(this + 0x10));
      std::string::assign((string *)(this + 0x107c),asStack_110);
      std::string::~string(asStack_110);
      uVar8 = 0;
      while( true ) {
        lVar15 = -(((ulonglong)(uint)(byte)this[0x107c] << 0x20) >> 0x27) << 0x20;
        if (lVar15 < 0) {
          uVar7 = *(uint *)(this + 0x1080);
        }
        else {
          uVar7 = (byte)this[0x107c] & 0x7f;
        }
        if (uVar7 <= uVar8) break;
        if (lVar15 < 0) {
          pSVar16 = *(ServerConnection **)(this + 0x1084);
        }
        else {
          pSVar16 = this + 0x107d;
        }
        pSVar16[uVar8] =
             (ServerConnection)((byte)pSVar16[uVar8] ^ (byte)this[(int)uVar8 % 10 + 0x1094]);
        uVar8 = uVar8 + 1;
      }
      *(undefined4 *)(this + 8) = 10;
      return 1;
    }
    cVar14 = FUN_002bc074();
    if (cVar14 == '\0') {
      uVar9 = close(this);
      return uVar9;
    }
    goto switchD_002bcee0_caseD_6;
  case 10:
    *(undefined4 *)(this + 8) = 10;
    sVar11 = _recv(*(int *)(this + 0xc),this + 0x1020,4,0);
    if (-1 < sVar11) {
      if (0x20 < *(uint *)(this + 0x1020)) {
        *(undefined4 *)(this + 0x1020) = 0x20;
      }
      if (sVar11 == 0) {
        return 1;
      }
      goto switchD_002bcee0_caseD_b;
    }
    cVar14 = FUN_002bc074();
    if (cVar14 == '\0') {
      uVar9 = close(this);
      return uVar9;
    }
    goto switchD_002bcee0_caseD_6;
  case 0xb:
    goto switchD_002bcee0_caseD_b;
  }
  if (*(int *)(this + 0x1018) == 0) {
    *(undefined4 *)(this + 8) = 3;
  }
  else {
    *(undefined4 *)(this + 8) = 1;
    sVar11 = _recv(*(int *)(this + 0xc),this + 0x1014,4,0);
    if (sVar11 < 0) {
      cVar14 = FUN_002bc074();
      if (cVar14 != '\0') {
        return 0;
      }
      uVar9 = close(this);
      return uVar9;
    }
    if (sVar11 == 0) {
      return 1;
    }
    if (sVar11 != 4) {
      uVar9 = close(this);
      return uVar9;
    }
    pvVar12 = operator_new__(*(ulong *)(this + 0x1014));
    *(void **)(this + 0x1024) = pvVar12;
    *(undefined4 *)(this + 0x1010) = 0;
switchD_002bcee0_caseD_2:
    *(undefined4 *)(this + 8) = 2;
    sVar17 = 0x1000;
    if ((uint)(*(int *)(this + 0x1014) - *(int *)(this + 0x1010)) < 0x1001) {
      sVar17 = *(int *)(this + 0x1014) - *(int *)(this + 0x1010);
    }
    sVar11 = _recv(*(int *)(this + 0xc),this + 0x10,sVar17,0);
    if (sVar11 < 0) {
      cVar14 = FUN_002bc074();
      if (cVar14 != '\0') {
        return 0;
      }
      uVar9 = close(this);
      return uVar9;
    }
    lVar15 = 0;
    if (0 < sVar11) {
      if (((8 < sVar11) && (sVar11 < 0x7fffffff)) &&
         (uVar21 = (ulonglong)((longlong)sVar11 + -1 << 0x20) >> 0x23, 0 < sVar11 + -8)) {
        do {
          iVar10 = (int)lVar15;
          lVar15 = lVar15 + 8;
          *(ServerConnection *)(*(int *)(this + 0x1024) + *(int *)(this + 0x1010)) =
               this[iVar10 + 0x10];
          iVar19 = *(int *)(this + 0x1010);
          *(int *)(this + 0x1010) = iVar19 + 1;
          *(ServerConnection *)(*(int *)(this + 0x1024) + iVar19 + 1) = this[iVar10 + 0x11];
          iVar19 = *(int *)(this + 0x1010);
          *(int *)(this + 0x1010) = iVar19 + 1;
          *(ServerConnection *)(*(int *)(this + 0x1024) + iVar19 + 1) = this[iVar10 + 0x12];
          iVar19 = *(int *)(this + 0x1010);
          *(int *)(this + 0x1010) = iVar19 + 1;
          *(ServerConnection *)(*(int *)(this + 0x1024) + iVar19 + 1) = this[iVar10 + 0x13];
          iVar19 = *(int *)(this + 0x1010);
          *(int *)(this + 0x1010) = iVar19 + 1;
          *(ServerConnection *)(*(int *)(this + 0x1024) + iVar19 + 1) = this[iVar10 + 0x14];
          iVar19 = *(int *)(this + 0x1010);
          *(int *)(this + 0x1010) = iVar19 + 1;
          *(ServerConnection *)(*(int *)(this + 0x1024) + iVar19 + 1) = this[iVar10 + 0x15];
          iVar19 = *(int *)(this + 0x1010);
          *(int *)(this + 0x1010) = iVar19 + 1;
          *(ServerConnection *)(*(int *)(this + 0x1024) + iVar19 + 1) = this[iVar10 + 0x16];
          iVar19 = *(int *)(this + 0x1010);
          *(int *)(this + 0x1010) = iVar19 + 1;
          *(ServerConnection *)(*(int *)(this + 0x1024) + iVar19 + 1) = this[iVar10 + 0x17];
          *(int *)(this + 0x1010) = *(int *)(this + 0x1010) + 1;
          uVar21 = uVar21 - 1;
        } while (uVar21 != 0);
      }
      lVar6 = sVar11 - lVar15;
      if ((int)lVar15 < sVar11) {
        do {
          iVar19 = (int)lVar15;
          lVar15 = lVar15 + 1;
          *(ServerConnection *)(*(int *)(this + 0x1024) + *(int *)(this + 0x1010)) =
               this[iVar19 + 0x10];
          *(int *)(this + 0x1010) = *(int *)(this + 0x1010) + 1;
          lVar6 = lVar6 + -1;
        } while (lVar6 != 0);
      }
    }
    if (*(int *)(this + 0x1010) == *(int *)(this + 0x1014)) {
      std::string::string(asStack_f8,*(char **)(this + 0x1024));
      local_14c = this + 0x1038;
      __ZNSt14__list_deleterISsSaISsEE6insertENS2_16generic_iteratorILu7__bool80EEERKSs
                (auStack_150,this + 0x1034,&local_14c,asStack_f8);
      std::string::~string(asStack_f8);
      operator_delete__(*(void **)(this + 0x1024));
      *(int *)(this + 0x1018) = *(int *)(this + 0x1018) + -1;
      *(undefined4 *)(this + 8) = 1;
    }
  }
  goto switchD_002bcee0_caseD_6;
switchD_002bcee0_caseD_b:
  *(undefined4 *)(this + 8) = 0xb;
  sVar11 = _recv(*(int *)(this + 0xc),this + 0x10,*(size_t *)(this + 0x1020),0);
  if (sVar11 < 0) {
    cVar14 = FUN_002bc074();
    if (cVar14 == '\0') {
      uVar9 = close(this);
      return uVar9;
    }
  }
  else {
    if (sVar11 != *(int *)(this + 0x1020)) {
      uVar9 = close(this);
      return uVar9;
    }
    std::string::string(asStack_104,(char *)(this + 0x10));
    std::string::assign((string *)(this + 0x1088),asStack_104);
    std::string::~string(asStack_104);
    uVar8 = 0;
    while( true ) {
      lVar15 = -(((ulonglong)(uint)(byte)this[0x1088] << 0x20) >> 0x27) << 0x20;
      if (lVar15 < 0) {
        uVar7 = *(uint *)(this + 0x108c);
      }
      else {
        uVar7 = (byte)this[0x1088] & 0x7f;
      }
      if (uVar7 <= uVar8) break;
      if (lVar15 < 0) {
        pSVar16 = *(ServerConnection **)(this + 0x1090);
      }
      else {
        pSVar16 = this + 0x1089;
      }
      pSVar16[uVar8] =
           (ServerConnection)((byte)pSVar16[uVar8] ^ (byte)this[(int)uVar8 % 10 + 0x1094]);
      uVar8 = uVar8 + 1;
    }
    *(undefined4 *)(this + 8) = 0;
    local_170 = authenticateUser(this);
    sVar11 = _send(*(int *)(this + 0xc),&local_170,1,0);
    if (sVar11 == -1) {
      cVar14 = FUN_002bc074();
      if (cVar14 == '\0') {
        uVar9 = close(this);
        return uVar9;
      }
    }
    else {
      if (local_170 == '\0') {
        uVar9 = close(this);
        return uVar9;
      }
      *(undefined4 *)(this + 8) = 0;
    }
  }
  goto switchD_002bcee0_caseD_6;
}


