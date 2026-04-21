/*
 * Program: Battlefield 1942
 * Function: dice::bf::SimpleParser::getKey
 * Entry: 005e7a18
 * Naming: semantic
 */


/* dice::bf::SimpleParser::getKey(std::string const&, int*, std::string*) */

undefined8 __thiscall
dice::bf::SimpleParser::getKey(SimpleParser *this,string *param_1,int *param_2,string *param_3)

{
  string sVar1;
  string sVar2;
  longlong lVar3;
  ulonglong uVar4;
  int iVar5;
  bool bVar6;
  ushort uVar8;
  ulonglong uVar7;
  uint uVar9;
  string *psVar10;
  undefined4 uVar12;
  int iVar13;
  undefined8 uVar11;
  int iVar14;
  size_t sVar15;
  ulonglong uVar16;
  SimpleParser *local_130;
  string asStack_12c [12];
  char local_120 [288];
  
  *param_2 = -1;
  local_130 = *(SimpleParser **)(this + 8);
  while (local_130 != this + 4) {
    std::operator+(asStack_12c,(char *)(local_130 + 0x10));
    if (((ulonglong)(byte)local_130[0x10] << 0x20) >> 0x27 == 0) {
      uVar9 = (byte)local_130[0x10] & 0x7f;
    }
    else {
      uVar9 = *(uint *)(local_130 + 0x14);
    }
    uVar12 = std::string::compare(param_1,0,uVar9 + 1,asStack_12c);
    std::string::~string(asStack_12c);
    if ((ulonglong)(LZCOUNT(uVar12) << 0x20) >> 0x25 != 0) {
      *param_2 = *(int *)(local_130 + 0xc);
      break;
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_130);
  }
  if (*param_2 == -1) {
    uVar11 = 0;
  }
  else {
    if (((ulonglong)(byte)local_130[0x10] << 0x20) >> 0x27 == 0) {
      uVar7 = (ulonglong)(byte)local_130[0x10] & 0x7f;
    }
    else {
      uVar7 = (ulonglong)*(uint *)(local_130 + 0x14);
    }
    uVar16 = uVar7 + 1;
    uVar4 = (ulonglong)(LZCOUNT((uint)((byte)*param_1 >> 7)) << 0x20) >> 0x25;
    if (uVar4 == 0) {
      psVar10 = *(string **)(param_1 + 8);
    }
    else {
      psVar10 = param_1 + 1;
    }
    iVar5 = (int)uVar16;
    if (psVar10[iVar5] != (string)0x22) {
      if (uVar4 == 0) {
        psVar10 = *(string **)(param_1 + 8);
      }
      else {
        psVar10 = param_1 + 1;
      }
      if (psVar10[iVar5] != (string)0x27) {
        sVar1 = *param_1;
        lVar3 = -(((ulonglong)(byte)sVar1 << 0x20) >> 0x27) << 0x20;
        while( true ) {
          if (lVar3 < 0) {
            uVar7 = (ulonglong)*(uint *)(param_1 + 4);
          }
          else {
            uVar7 = (ulonglong)(byte)sVar1 & 0x7f;
          }
          if (uVar7 <= (uVar16 & 0xffffffff)) break;
          if (lVar3 < 0) {
            psVar10 = *(string **)(param_1 + 8);
          }
          else {
            psVar10 = param_1 + 1;
          }
          sVar2 = psVar10[(int)uVar16];
          bVar6 = false;
          if (((longlong)(char)sVar2 < 0) || (0xff < (char)sVar2)) {
            bVar6 = true;
          }
          if (bVar6) {
            uVar8 = 0;
          }
          else {
            iVar14 = ___msl_GetThreadLocalData();
            uVar8 = *(ushort *)
                     (*(int *)(*(int *)(iVar14 + 0x1b4) + 8) +
                     (int)(((longlong)(char)sVar2 & 0xffffffffU) << 1)) & 0x100;
          }
          if (uVar8 != 0) break;
          uVar16 = uVar16 + 1;
        }
        if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
          psVar10 = param_1 + 1;
        }
        else {
          psVar10 = *(string **)(param_1 + 8);
        }
        sVar15 = (int)uVar16 - iVar5;
        _strncpy(local_120,(char *)(psVar10 + iVar5),sVar15);
        local_120[sVar15] = '\0';
        std::string::assign(param_3,local_120);
        return 1;
      }
    }
    iVar14 = (int)uVar7;
    iVar13 = std::string::find(param_1,'\"',iVar14 + 2);
    if ((iVar13 == -1) && (iVar13 = std::string::find(param_1,'\'',iVar14 + 2), iVar13 == -1)) {
      return 0;
    }
    if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
      psVar10 = param_1 + 1;
    }
    else {
      psVar10 = *(string **)(param_1 + 8);
    }
    sVar15 = iVar13 - (iVar14 + 2);
    _strncpy(local_120,(char *)(psVar10 + iVar5 + 1),sVar15);
    local_120[sVar15] = '\0';
    std::string::assign(param_3,local_120);
    uVar11 = 1;
  }
  return uVar11;
}


