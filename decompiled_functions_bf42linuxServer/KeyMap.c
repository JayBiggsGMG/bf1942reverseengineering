// Original: KeyMap
// Cleaned: KeyMap
// Address: 0x0810CBA0


/* dice::matchmaking::KeyMap::KeyMap() */

void __thiscall dice::matchmaking::KeyMap::KeyMap(KeyMap *this)

{
  string *psVar1;
  char *__s;
  undefined *puVar2;
  bool bVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int iVar6;
  size_t __n;
  undefined **ppuVar7;
  uint uVar8;
  char *pcVar9;
  byte *pbVar10;
  byte *pbVar11;
  bool bVar12;
  bool bVar13;
  KeyMap *pKVar14;
  byte **ppbVar15;
  undefined **local_b8;
  uint local_b4;
  uint local_b0;
  byte *local_ac [4];
  undefined1 *local_9c [4];
  string local_8c [4];
  string local_88 [12];
  byte *local_7c;
  byte *local_6c [4];
  byte *local_5c;
  byte *local_4c [4];
  allocator local_3c [16];
  byte *local_2c [7];
  
  *(undefined4 *)this = 0;
  puVar4 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x18);
  *(undefined4 **)this = puVar4;
  *(undefined4 *)(this + 4) = 0;
  *puVar4 = 0;
  puVar2 = g_gamespy_keys;
  *(undefined4 *)(*(int *)this + 4) = 0;
  *(int *)(*(int *)this + 8) = *(int *)this;
  local_b8 = &g_gamespy_keys;
  *(int *)(*(int *)this + 0xc) = *(int *)this;
  do {
    if (puVar2 == (undefined *)0x0) {
      return;
    }
    ppuVar7 = local_b8 + 2;
    __s = local_b8[1];
    local_b8 = local_b8 + 3;
    std::string::string((string *)local_2c,*ppuVar7,local_3c);
    ppbVar15 = local_2c;
    pKVar14 = this;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
    ::lower_bound((string *)local_4c);
    bVar3 = false;
    local_5c = *(byte **)this;
    if (local_4c[0] == local_5c) {
LAB_0810cce7:
      bVar3 = true;
    }
    else {
      local_b0 = *(uint *)(local_2c[0] + -0xc);
      local_b4 = *(uint *)(*(int *)(local_4c[0] + 0x10) + -0xc);
      puVar5 = &local_b4;
      if (local_b0 <= local_b4) {
        puVar5 = &local_b0;
      }
      uVar8 = *puVar5;
      bVar12 = false;
      bVar13 = true;
      pbVar10 = local_2c[0];
      pbVar11 = *(byte **)(local_4c[0] + 0x10);
      do {
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        bVar12 = *pbVar10 < *pbVar11;
        bVar13 = *pbVar10 == *pbVar11;
        pbVar10 = pbVar10 + 1;
        pbVar11 = pbVar11 + 1;
      } while (bVar13);
      iVar6 = (int)(char)((!bVar12 && !bVar13) - bVar12);
      if (iVar6 == 0) {
        iVar6 = local_b0 - local_b4;
      }
      if (iVar6 < 0) goto LAB_0810cce7;
    }
    if (bVar3) {
      local_7c = local_4c[0];
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      local_9c[0] = &DAT_0871273c;
      std::string::string(local_8c,(string *)local_2c);
      std::string::string(local_88,(string *)local_9c);
      local_ac[0] = local_7c;
      ppbVar15 = local_ac;
      pKVar14 = this;
      std::
      _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
      ::insert_unique(local_6c,this,ppbVar15,local_8c);
      local_4c[0] = local_6c[0];
      std::string::~string(local_88);
      std::string::~string(local_8c);
      std::string::~string((string *)local_9c);
    }
    pbVar10 = local_4c[0];
    psVar1 = (string *)(local_4c[0] + 0x14);
    __n = strlen(__s);
    if (std::string::_Rep::_S_max_size < __n) {
      std::__throw_length_error("basic_string::assign");
    }
    pcVar9 = *(char **)(pbVar10 + 0x14);
    bVar3 = false;
    if (((0 < *(int *)(pcVar9 + -4)) || (__s < pcVar9)) || (pcVar9 + *(int *)(pcVar9 + -0xc) < __s))
    {
      bVar3 = true;
    }
    if (bVar3) {
      iVar6 = *(int *)psVar1;
      std::string::_M_replace_safe<char_const*>
                (psVar1,iVar6,iVar6 + *(int *)(iVar6 + -0xc),__s,__s + __n,pKVar14,ppbVar15);
    }
    else {
      pcVar9 = *(char **)psVar1;
      if ((uint)((int)__s - (int)pcVar9) < __n) {
        if (__s != pcVar9) {
          memmove(pcVar9,__s,__n);
          goto LAB_0810cdb6;
        }
      }
      else {
        memcpy(pcVar9,__s,__n);
LAB_0810cdb6:
        pcVar9 = *(char **)psVar1;
      }
      *(size_t *)(pcVar9 + -0xc) = __n;
      *(undefined1 *)(__n + *(int *)psVar1) = std::string::_Rep::_S_terminal;
    }
    LOCK();
    pbVar10 = local_2c[0] + -4;
    iVar6 = *(int *)pbVar10;
    *(int *)pbVar10 = *(int *)pbVar10 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    puVar2 = *local_b8;
  } while( true );
}

