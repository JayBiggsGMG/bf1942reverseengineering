// Original: executeLine
// Cleaned: executeLine
// Address: 0x083F0B50


/* dice::ref2::io::OldConsole::executeLine(std::string const&, std::string&, bool, bool, bool, bool,
   bool) */

void __thiscall
dice::ref2::io::OldConsole::executeLine
          (OldConsole *this,string *param_1,string *param_2,bool param_3,bool param_4,bool param_5,
          bool param_6,bool param_7)

{
  code *pcVar1;
  char cVar2;
  int *piVar3;
  size_t sVar4;
  uint uVar5;
  OldConsole *pOVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  ostream *poVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int *extraout_EDX;
  int iVar13;
  int extraout_EDX_00;
  int extraout_EDX_01;
  uint *puVar14;
  undefined **ppuVar15;
  byte *pbVar16;
  byte *pbVar17;
  bool bVar18;
  bool bVar19;
  undefined8 uVar20;
  uint auStackY_920 [9];
  undefined4 uStack_8f4;
  OldConsole *local_8d8;
  uint local_8b4;
  uint local_8b0;
  int local_8ac [4];
  int local_89c [4];
  undefined1 local_88c [16];
  OldConsole local_87c [256];
  undefined1 local_77c [16];
  undefined1 local_76c [16];
  int local_75c [4];
  int local_74c [4];
  int local_73c [4];
  undefined4 local_72c [2];
  undefined4 local_724;
  undefined4 local_720 [20];
  int local_6d0;
  undefined4 local_6cc;
  undefined1 local_6c8 [140];
  int local_63c [4];
  undefined *local_62c [2];
  undefined4 local_624 [20];
  int local_5d4;
  undefined *local_5d0;
  undefined1 local_5cc [144];
  int *local_53c;
  int local_538;
  int local_534;
  int *local_530;
  undefined *local_52c [2];
  undefined *local_524 [20];
  int local_4d4;
  undefined *local_4d0;
  ios_base local_4cc [144];
  int *local_43c;
  int local_438;
  int local_434;
  int *local_430;
  byte *local_42c [4];
  undefined1 local_41c [1036];
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  ppuVar15 = local_524;
  local_42c[0] = &DAT_0871273c;
  std::ios_base::ios_base(local_4cc);
  local_4d0 = (undefined *)0x8712490;
  uStack_8f4 = 0;
  std::istream::istream((istream *)local_52c,(streambuf *)(std::istringstream::VTT + 4));
  local_52c[0] = &DAT_087124e4;
  uStack_8f4 = 8;
  local_4d0 = &DAT_087124f8;
  std::stringbuf::stringbuf();
  puVar14 = (uint *)&stack0xfffff704;
  std::ios::init((EVP_PKEY_CTX *)&local_4d0);
  do {
    do {
      puVar14[3] = (uint)ppuVar15;
      puVar14[2] = (uint)ppuVar15;
      iVar7 = *(int *)(local_52c[0] + -0xc);
      puVar14[1] = 10;
      *puVar14 = (int)local_52c + iVar7;
      puVar14[-1] = 0x83f0c28;
      cVar2 = std::ios::widen((char)*puVar14);
      puVar14[3] = (int)cVar2;
      puVar14[2] = 0x3ff;
      puVar14[1] = (uint)local_41c;
      *puVar14 = (uint)local_52c;
      puVar14[-1] = 0x83f0c41;
      piVar3 = (int *)std::istream::getline
                                ((char **)*puVar14,(size_t *)puVar14[1],(FILE *)puVar14[2]);
      iVar9 = *piVar3;
      if ((*(byte *)((int)piVar3 + *(int *)(iVar9 + -0xc) + 0x14) & 2) != 0) {
        puVar14[3] = iVar9;
        puVar14[2] = iVar9;
        puVar14[1] = (uint)local_8ac;
        *puVar14 = local_4d4 + -0xc;
        local_52c[0] = &DAT_087124e4;
        local_4d0 = &DAT_087124f8;
        local_524[0] = (undefined *)0x8712610;
        puVar14[-1] = 0x83f1785;
        std::string::_Rep::_M_dispose((allocator *)*puVar14);
        *puVar14 = (uint)local_524;
        puVar14[-1] = 0x83f1793;
        std::streambuf::~streambuf((streambuf *)*puVar14);
        puVar14[1] = 0x8712724;
        *puVar14 = (uint)local_52c;
        puVar14[-1] = 0x83f17a0;
        std::istream::~istream((istream *)*puVar14);
        *puVar14 = (uint)&local_4d0;
        puVar14[-1] = 0x83f17ae;
        std::ios::~ios((ios *)*puVar14);
        LOCK();
        pbVar16 = local_42c[0] + -4;
        iVar9 = *(int *)pbVar16;
        *(int *)pbVar16 = *(int *)pbVar16 + -1;
        UNLOCK();
        if (iVar9 < 1) {
          puVar14[3] = iVar7;
          puVar14[2] = iVar7;
          puVar14[1] = (uint)local_8ac;
          *puVar14 = (uint)(local_42c[0] + -0xc);
          puVar14[-1] = 0x83f17dd;
          std::string::_Rep::_M_destroy((allocator *)*puVar14);
        }
        return;
      }
      *puVar14 = (uint)local_41c;
      puVar14[-1] = 0x83f0c6a;
      sVar4 = strlen((char *)*puVar14);
      puVar14[2] = sVar4;
      puVar14[1] = (uint)local_41c;
      *puVar14 = (uint)local_42c;
      puVar14[-1] = 0x83f0c7b;
      std::string::assign((char *)*puVar14,puVar14[1]);
      iVar7 = *(int *)(local_42c[0] + -0xc);
      uVar5 = 0;
      if (iVar7 != 0) {
        uVar5 = *(uint *)(local_42c[0] + -4) >> 0x1f;
        if (-1 < (int)*(uint *)(local_42c[0] + -4)) {
          *puVar14 = (uint)local_42c;
          puVar14[-1] = 0x83f1741;
          uVar5 = std::string::_M_leak_hard();
        }
        if (local_42c[0][iVar7 + -1] == 0xd) {
          uVar5 = *(uint *)(local_42c[0] + -0xc) - 1;
          if (*(uint *)(local_42c[0] + -0xc) < uVar5) {
            *puVar14 = (uint)"basic_string::_M_check";
            puVar14[-1] = 0x83f1727;
            std::__throw_out_of_range((char *)*puVar14);
          }
          iVar7 = *(int *)(local_42c[0] + -0xc);
          *puVar14 = 0;
          puVar14[-1] = (uint)local_42c[0];
          puVar14[-2] = (uint)(local_42c[0] + (iVar7 - (int)(local_42c[0] + uVar5)));
          puVar14[-3] = (int)(local_42c[0] + uVar5) - (int)local_42c[0];
          puVar14[-4] = (uint)local_42c;
          puVar14[-5] = 0x83f1712;
          uVar5 = std::string::replace(puVar14[-4],puVar14[-3],(char *)puVar14[-2],puVar14[-1]);
        }
      }
      if (param_3) {
        puVar14[3] = uVar5;
        puVar14[2] = uVar5;
        puVar14[1] = (uint)(this + 0x168);
        *puVar14 = (uint)&local_43c;
        puVar14[-1] = 0x83f168d;
        std::string::string((string *)*puVar14,(string *)puVar14[1]);
        puVar14[1] = (uint)local_42c;
        *puVar14 = (uint)&local_43c;
        puVar14[-1] = 0x83f16a2;
        uVar11 = std::string::append((string *)*puVar14);
        iVar7 = *(int *)this;
        puVar14[1] = uVar11;
        *puVar14 = (uint)this;
        pcVar1 = *(code **)(iVar7 + 0x10);
        puVar14[-1] = 0x83f16ae;
        (*pcVar1)();
        LOCK();
        piVar3 = local_43c + -1;
        iVar7 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar7 < 1) {
          puVar14[3] = iVar7;
          puVar14[2] = iVar7;
          puVar14[1] = (uint)&local_53c;
          *puVar14 = (uint)(local_43c + -3);
          puVar14[-1] = 0x83f16d3;
          std::string::_Rep::_M_destroy((allocator *)*puVar14);
        }
      }
      if ((param_5) && (*(int *)(local_42c[0] + -0xc) != 0)) {
        pOVar6 = this + 0x3c;
        piVar3 = *(int **)(this + 0x48);
        iVar7 = (*(int *)(this + 0x44) - *(int *)(this + 0x3c) >> 2) +
                (*(int *)(this + 0x4c) - *(int *)(this + 0x50) >> 2) + -0x80 +
                (*(int *)(this + 0x58) - (int)piVar3 >> 2) * 0x80;
        if (iVar7 != 0) {
          iVar7 = iVar7 + -1;
          local_538 = *(int *)(this + 0x40);
          uVar5 = iVar7 + (*(int *)(this + 0x3c) - local_538 >> 2);
          if (((int)uVar5 < 0) || (0x7f < (int)uVar5)) {
            if ((int)uVar5 < 1) {
              uVar12 = uVar5 >> 7 | 0xfe000000;
            }
            else {
              uVar12 = (int)uVar5 / 0x80;
            }
            local_430 = piVar3 + uVar12;
            local_538 = *local_430;
            local_434 = local_538 + 0x200;
            local_43c = (int *)(local_538 + (uVar5 + uVar12 * -0x80) * 4);
          }
          else {
            local_43c = (int *)(*(int *)(this + 0x3c) + iVar7 * 4);
            local_434 = *(int *)(this + 0x44);
            local_430 = piVar3;
          }
          local_53c = local_43c;
          local_534 = local_434;
          local_530 = local_430;
          local_8b0 = *(uint *)(local_42c[0] + -0xc);
          local_8b4 = *(uint *)(*local_43c + -0xc);
          puVar8 = &local_8b4;
          if (local_8b0 <= local_8b4) {
            puVar8 = &local_8b0;
          }
          uVar5 = *puVar8;
          bVar18 = false;
          bVar19 = true;
          pbVar16 = local_42c[0];
          pbVar17 = (byte *)*local_43c;
          do {
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            bVar18 = *pbVar16 < *pbVar17;
            bVar19 = *pbVar16 == *pbVar17;
            pbVar16 = pbVar16 + 1;
            pbVar17 = pbVar17 + 1;
          } while (bVar19);
          iVar7 = (int)(char)((!bVar18 && !bVar19) - bVar18);
          if (iVar7 == 0) {
            iVar7 = local_8b0 - local_8b4;
          }
          local_438 = local_538;
          if (iVar7 == 0) goto LAB_083f0ee0;
        }
        local_8d8 = this + 0x34;
        if ((uint)((*(int *)(this + 0x4c) - *(int *)(this + 0x50) >> 2) + -0x80 +
                   (*(int *)(this + 0x58) - *(int *)(this + 0x48) >> 2) * 0x80 +
                  (*(int *)(this + 0x44) - *(int *)pOVar6 >> 2)) < *(uint *)(this + 0x5c)) {
          iVar7 = *(int *)(this + 0x4c);
          iVar9 = *(int *)(this + 0x54) + -4;
          if (iVar7 == iVar9) goto LAB_083f159f;
          iVar13 = 0;
          if (iVar7 != 0) {
            puVar14[3] = iVar9;
            puVar14[2] = iVar9;
            puVar14[1] = (uint)local_42c;
            *puVar14 = iVar7;
            puVar14[-1] = 0x83f15fd;
            std::string::string((string *)*puVar14,(string *)puVar14[1]);
            iVar13 = *(int *)(this + 0x4c);
          }
        }
        else {
          if (*(int **)(this + 0x3c) == (int *)(*(int *)(this + 0x44) + -4)) {
            *puVar14 = (uint)local_8d8;
            puVar14[-1] = 0x83f15cb;
            std::deque<std::string,std::allocator<std::string>>::_M_pop_front_aux
                      ((deque<std::string,std::allocator<std::string>> *)*puVar14);
          }
          else {
            iVar7 = **(int **)(this + 0x3c);
            puVar14[3] = (uint)pOVar6;
            puVar14[2] = (uint)pOVar6;
            puVar14[1] = (uint)&local_53c;
            *puVar14 = iVar7 + -0xc;
            puVar14[-1] = 0x83f0e9d;
            std::string::_Rep::_M_dispose((allocator *)*puVar14);
            *(int *)(this + 0x3c) = *(int *)(this + 0x3c) + 4;
          }
          iVar7 = *(int *)(this + 0x4c);
          iVar9 = *(int *)(this + 0x54) + -4;
          if (iVar7 == iVar9) {
LAB_083f159f:
            puVar14[3] = iVar9;
            puVar14[2] = iVar9;
            puVar14[1] = (uint)local_42c;
            *puVar14 = (uint)local_8d8;
            puVar14[-1] = 0x83f15b4;
            std::deque<std::string,std::allocator<std::string>>::_M_push_back_aux
                      ((deque<std::string,std::allocator<std::string>> *)*puVar14,
                       (string *)puVar14[1]);
            goto LAB_083f0ee0;
          }
          iVar13 = 0;
          if (iVar7 != 0) {
            puVar14[3] = iVar9;
            puVar14[2] = iVar9;
            puVar14[1] = (uint)local_42c;
            *puVar14 = iVar7;
            puVar14[-1] = 0x83f158e;
            std::string::string((string *)*puVar14,(string *)puVar14[1]);
            iVar13 = *(int *)(this + 0x4c);
          }
        }
        *(int *)(this + 0x4c) = iVar13 + 4;
      }
LAB_083f0ee0:
      ppuVar15 = (undefined **)0x0;
    } while (*(int *)(local_42c[0] + -0xc) == 0);
    *puVar14 = (uint)local_5cc;
    puVar14[-1] = 0x83f0f00;
    std::ios_base::ios_base((ios_base *)*puVar14);
    local_5d0 = (undefined *)0x8712490;
    puVar14[2] = 0;
    puVar14[1] = 0x8712724;
    *puVar14 = (uint)local_62c;
    pOVar6 = (OldConsole *)&local_5d0;
    puVar14[-1] = 0x83f0f20;
    std::istream::istream((istream *)*puVar14,(streambuf *)puVar14[1]);
    local_62c[0] = &DAT_087124e4;
    puVar14[2] = 8;
    puVar14[1] = (uint)local_42c;
    *puVar14 = (uint)local_624;
    local_5d0 = &DAT_087124f8;
    puVar14[-1] = 0x83f0f4c;
    std::stringbuf::stringbuf();
    uVar11 = puVar14[1];
    puVar14[1] = (uint)local_624;
    *puVar14 = (uint)pOVar6;
    puVar14[-1] = 0x83f0f5b;
    std::ios::init((EVP_PKEY_CTX *)*puVar14);
    LOCK();
    UNLOCK();
    local_53c = (int *)&DAT_0871273c;
    LOCK();
    DAT_08712738 = DAT_08712738 + 2;
    UNLOCK();
    puVar14[1] = (uint)&local_53c;
    *puVar14 = (uint)local_62c;
    local_43c = (int *)&DAT_0871273c;
    puVar14[-1] = 0x83f0f9a;
    std::operator>>((istream *)*puVar14,(string *)puVar14[1]);
    if (param_7) {
      puVar14[3] = 7;
      puVar14[2] = (uint)&local_43c;
      puVar14[1] = (uint)local_42c;
LAB_083f156a:
      *puVar14 = (uint)this;
    }
    else {
      if (((byte)this[0x184] & 2) == 0) {
        puVar14[3] = 1;
        puVar14[2] = (uint)&local_43c;
        puVar14[1] = (uint)local_42c;
        pOVar6 = this;
        goto LAB_083f156a;
      }
      puVar14[3] = 7;
      puVar14[2] = (uint)&local_43c;
      puVar14[1] = (uint)local_42c;
      *puVar14 = (uint)this;
      pOVar6 = this;
    }
    puVar14[-1] = 0x83f0fca;
    uVar20 = handleCommand();
    iVar7 = (int)uVar20;
    puVar8 = puVar14 + 4;
    if (iVar7 != 1) {
      if (iVar7 < 2) {
        puVar8 = puVar14 + 4;
        if ((iVar7 == 0) && (puVar8 = puVar14 + 4, param_4)) {
          puVar14[3] = 0;
          puVar14[2] = 0;
          iVar7 = *(int *)this;
          puVar14[1] = (uint)&local_43c;
          *puVar14 = (uint)this;
          pcVar1 = *(code **)(iVar7 + 0x10);
          puVar14[-1] = 0x83f1554;
          iVar7 = (*pcVar1)();
LAB_083f1176:
          puVar8 = (uint *)((int)puVar14 + 0x10);
        }
      }
      else if (iVar7 == 2) {
        if ((!param_6) && (pOVar6 = this, this[0x1c9] != (OldConsole)0x0)) {
          *puVar14 = (uint)local_6c8;
          puVar14[-1] = 0x83f1236;
          std::ios_base::ios_base((ios_base *)*puVar14);
          local_6cc = 0x8712490;
          puVar14[2] = 0;
          puVar14[1] = 0x87126fc;
          *puVar14 = (uint)local_72c;
          puVar14[-1] = 0x83f1256;
          std::iostream::iostream((iostream *)*puVar14,(streambuf *)puVar14[1]);
          local_72c[0] = 0x87126a4;
          puVar14[1] = 0x18;
          *puVar14 = (uint)local_720;
          local_6cc = 0x87126cc;
          local_724 = 0x87126b8;
          puVar14[-1] = 0x83f128a;
          std::stringbuf::stringbuf();
          puVar14[1] = (uint)local_720;
          *puVar14 = (uint)&local_6cc;
          puVar14[-1] = 0x83f1299;
          std::ios::init((EVP_PKEY_CTX *)*puVar14);
          puVar14[1] = (uint)" (";
          puVar14[-3] = (uint)(this + 0x1cc);
          puVar14[-7] = (uint)"Error ";
          puVar14[-8] = (uint)&local_724;
          puVar14[-9] = 0x83f12c6;
          poVar10 = std::operator<<((ostream *)puVar14[-8],(char *)puVar14[-7]);
          puVar14[-4] = (uint)poVar10;
          puVar14[-5] = 0x83f12cf;
          poVar10 = std::operator<<((ostream *)puVar14[-4],(string *)puVar14[-3]);
          *puVar14 = (uint)poVar10;
          puVar14[-1] = 0x83f12d8;
          poVar10 = std::operator<<((ostream *)*puVar14,(char *)puVar14[1]);
          uVar11 = *(undefined4 *)(this + 0x1d0);
          uVar5 = *(uint *)(poVar10 + *(int *)(*(int *)poVar10 + -0xc) + 0xc);
          if (((uVar5 & 0x40) == 0) && (uVar5 = uVar5 & 8, uVar5 == 0)) {
            puVar14[3] = 0;
            puVar14[2] = 0;
            puVar14[1] = uVar11;
            *puVar14 = (uint)poVar10;
            puVar14[-1] = 0x83f152e;
            uVar11 = std::ostream::operator<<((ostream *)*puVar14,puVar14[1]);
          }
          else {
            puVar14[3] = uVar5;
            puVar14[2] = uVar5;
            puVar14[1] = uVar11;
            *puVar14 = (uint)poVar10;
            puVar14[-1] = 0x83f130b;
            uVar11 = std::ostream::operator<<((ostream *)*puVar14,puVar14[1]);
          }
          puVar14[1] = (uint)"): ";
          *puVar14 = uVar11;
          puVar14[-1] = 0x83f1318;
          poVar10 = std::operator<<((ostream *)*puVar14,(char *)puVar14[1]);
          puVar14[1] = (uint)local_42c;
          *puVar14 = (uint)poVar10;
          puVar14[-1] = 0x83f1327;
          std::operator<<((ostream *)*puVar14,(string *)puVar14[1]);
          puVar14[1] = (uint)local_720;
          *puVar14 = (uint)local_63c;
          puVar14[-1] = 0x83f133c;
          std::stringbuf::str();
          iVar7 = *(int *)this;
          *puVar14 = (uint)local_63c;
          puVar14[-1] = (uint)this;
          pcVar1 = *(code **)(iVar7 + 0x10);
          puVar14[-2] = 0x83f134b;
          (*pcVar1)();
          iVar7 = local_63c[0] + -0xc;
          LOCK();
          piVar3 = (int *)(local_63c[0] + -4);
          iVar9 = *piVar3;
          *piVar3 = *piVar3 + -1;
          UNLOCK();
          if (iVar9 < 1) {
            puVar14[2] = extraout_ECX_00;
            puVar14[1] = extraout_ECX_00;
            *puVar14 = (uint)local_73c;
            puVar14[-1] = iVar7;
            puVar14[-2] = 0x83f151d;
            std::string::_Rep::_M_destroy((allocator *)puVar14[-1]);
            iVar7 = extraout_EDX_01;
          }
          puVar14[2] = iVar7;
          puVar14[1] = (uint)local_76c;
          *puVar14 = (uint)"Error ";
          puVar14[-1] = (uint)local_75c;
          puVar14[-2] = 0x83f1383;
          std::string::string((string *)puVar14[-1],(char *)*puVar14,(allocator *)puVar14[1]);
          puVar14[1] = (uint)(this + 0x1cc);
          *puVar14 = (uint)local_75c;
          puVar14[-1] = (uint)local_74c;
          puVar14[-2] = 0x83f139a;
          std::operator+((string *)puVar14[-1],(string *)*puVar14);
          *puVar14 = (uint)local_74c;
          puVar14[-1] = (uint)local_63c;
          puVar14[-2] = 0x83f13af;
          std::string::string((string *)puVar14[-1],(string *)*puVar14);
          puVar14[-1] = (uint)": ";
          puVar14[-2] = 0x83f13bb;
          sVar4 = strlen((char *)puVar14[-1]);
          puVar14[1] = sVar4;
          *puVar14 = (uint)": ";
          puVar14[-1] = (uint)local_63c;
          puVar14[-2] = 0x83f13d0;
          std::string::append((char *)puVar14[-1],*puVar14);
          puVar14[1] = (uint)&local_43c;
          *puVar14 = (uint)local_63c;
          puVar14[-1] = (uint)local_73c;
          puVar14[-2] = 0x83f13e4;
          std::operator+((string *)puVar14[-1],(string *)*puVar14);
          iVar7 = *(int *)this;
          *puVar14 = (uint)local_73c;
          puVar14[-1] = (uint)this;
          pcVar1 = *(code **)(iVar7 + 0x10);
          puVar14[-2] = 0x83f13f6;
          (*pcVar1)();
          LOCK();
          piVar3 = (int *)(local_73c[0] + -4);
          iVar7 = *piVar3;
          *piVar3 = *piVar3 + -1;
          UNLOCK();
          if (iVar7 < 1) {
            puVar14[2] = local_73c[0];
            puVar14[1] = local_73c[0];
            *puVar14 = (uint)local_77c;
            puVar14[-1] = local_73c[0] + -0xc;
            puVar14[-2] = 0x83f1506;
            std::string::_Rep::_M_destroy((allocator *)puVar14[-1]);
          }
          LOCK();
          piVar3 = (int *)(local_63c[0] + -4);
          iVar7 = *piVar3;
          *piVar3 = *piVar3 + -1;
          UNLOCK();
          if (iVar7 < 1) {
            puVar14[2] = local_63c[0];
            puVar14[1] = local_63c[0];
            *puVar14 = (uint)local_77c;
            puVar14[-1] = local_63c[0] + -0xc;
            puVar14[-2] = 0x83f14f5;
            std::string::_Rep::_M_destroy((allocator *)puVar14[-1]);
          }
          LOCK();
          piVar3 = (int *)(local_74c[0] + -4);
          iVar7 = *piVar3;
          *piVar3 = *piVar3 + -1;
          UNLOCK();
          if (iVar7 < 1) {
            puVar14[2] = local_74c[0];
            puVar14[1] = local_74c[0];
            *puVar14 = (uint)local_77c;
            puVar14[-1] = local_74c[0] + -0xc;
            puVar14[-2] = 0x83f14e4;
            std::string::_Rep::_M_destroy((allocator *)puVar14[-1]);
          }
          LOCK();
          piVar3 = (int *)(local_75c[0] + -4);
          iVar9 = *piVar3;
          *piVar3 = *piVar3 + -1;
          UNLOCK();
          iVar13 = local_75c[0];
          if (iVar9 < 1) {
            puVar14[2] = iVar7;
            puVar14[1] = iVar7;
            *puVar14 = (uint)local_77c;
            puVar14[-1] = local_75c[0] + -0xc;
            puVar14[-2] = 0x83f14d3;
            std::string::_Rep::_M_destroy((allocator *)puVar14[-1]);
            iVar13 = extraout_EDX_00;
          }
          puVar14[2] = iVar13;
          puVar14[1] = iVar13;
          *puVar14 = (uint)local_8ac;
          puVar14[-1] = local_6d0 + -0xc;
          local_72c[0] = 0x87126a4;
          local_6cc = 0x87126cc;
          local_724 = 0x87126b8;
          local_720[0] = 0x8712610;
          puVar14[-2] = 0x83f1496;
          std::string::_Rep::_M_dispose((allocator *)puVar14[-1]);
          puVar14[-1] = (uint)local_720;
          puVar14[-2] = 0x83f14a4;
          std::streambuf::~streambuf((streambuf *)puVar14[-1]);
          pOVar6 = (OldConsole *)local_72c;
          *puVar14 = 0x87126fc;
          puVar14[-1] = (uint)pOVar6;
          puVar14[-2] = 0x83f14b7;
          std::iostream::~iostream((iostream *)puVar14[-1]);
          puVar14[-1] = (uint)&local_6cc;
          puVar14[-2] = 0x83f14c5;
          iVar7 = std::ios::~ios((ios *)puVar14[-1]);
          puVar14 = puVar14 + -1;
          goto LAB_083f1176;
        }
        puVar8 = puVar14 + 4;
        if (param_4) {
          puVar14[3] = uVar11;
          puVar14[2] = (uint)local_88c;
          puVar14[1] = (uint)"Error: ";
          *puVar14 = (uint)local_89c;
          puVar14[-1] = 0x83f1208;
          std::string::string((string *)*puVar14,(char *)puVar14[1],(allocator *)puVar14[2]);
          puVar14[2] = (uint)&local_43c;
          puVar14[1] = (uint)local_89c;
          *puVar14 = (uint)local_8ac;
          puVar14[-1] = 0x83f1219;
          std::operator+((string *)*puVar14,(string *)puVar14[1]);
          iVar7 = *(int *)this;
          puVar14[1] = (uint)local_8ac;
          *puVar14 = (uint)this;
          goto LAB_083f1132;
        }
      }
      else {
        puVar8 = puVar14 + 4;
        if (iVar7 == 3) {
          if ((param_6) || (pOVar6 = this, this[0x1ca] == (OldConsole)0x0)) {
            puVar8 = puVar14 + 4;
            if (!param_4) goto LAB_083f0fed;
            puVar14[3] = (int)((ulonglong)uVar20 >> 0x20);
            puVar14[2] = (uint)local_88c;
            puVar14[1] = (uint)"Echo: ";
            *puVar14 = (uint)local_89c;
            puVar14[-1] = 0x83f111e;
            std::string::string((string *)*puVar14,(char *)puVar14[1],(allocator *)puVar14[2]);
            puVar14[2] = (uint)&local_43c;
            puVar14[1] = (uint)local_89c;
            *puVar14 = (uint)local_8ac;
            puVar14[-1] = 0x83f1129;
            std::operator+((string *)*puVar14,(string *)puVar14[1]);
            iVar7 = *(int *)this;
            puVar14[1] = (uint)local_8ac;
            *puVar14 = (uint)this;
          }
          else {
            puVar14[3] = extraout_ECX;
            puVar14[2] = (uint)local_88c;
            puVar14[1] = (uint)"Echo: ";
            *puVar14 = (uint)local_89c;
            puVar14[-1] = 0x83f11a5;
            std::string::string((string *)*puVar14,(char *)puVar14[1],(allocator *)puVar14[2]);
            puVar14[2] = (uint)&local_43c;
            puVar14[1] = (uint)local_89c;
            *puVar14 = (uint)local_8ac;
            puVar14[-1] = 0x83f11b6;
            std::operator+((string *)*puVar14,(string *)puVar14[1]);
            iVar7 = *(int *)this;
            puVar14[1] = (uint)local_8ac;
            *puVar14 = (uint)this;
          }
LAB_083f1132:
          pcVar1 = *(code **)(iVar7 + 0x10);
          puVar14[-1] = 0x83f1135;
          (*pcVar1)();
          pOVar6 = local_87c;
          LOCK();
          piVar3 = (int *)(local_8ac[0] + -4);
          iVar7 = *piVar3;
          *piVar3 = *piVar3 + -1;
          UNLOCK();
          if (iVar7 < 1) {
            puVar14[3] = local_8ac[0];
            puVar14[2] = local_8ac[0];
            puVar14[1] = (uint)pOVar6;
            *puVar14 = local_8ac[0] + -0xc;
            puVar14[-1] = 0x83f1187;
            std::string::_Rep::_M_destroy((allocator *)*puVar14);
          }
          LOCK();
          piVar3 = (int *)(local_89c[0] + -4);
          iVar7 = *piVar3;
          *piVar3 = *piVar3 + -1;
          UNLOCK();
          puVar8 = puVar14 + 4;
          if (iVar7 < 1) {
            puVar14[3] = iVar7;
            puVar14[2] = iVar7;
            puVar14[1] = (uint)pOVar6;
            *puVar14 = local_89c[0] + -0xc;
            puVar14[-1] = 0x83f1176;
            iVar7 = std::string::_Rep::_M_destroy((allocator *)*puVar14);
            goto LAB_083f1176;
          }
        }
      }
    }
LAB_083f0fed:
    if (param_7) {
      iVar7 = *(int *)(this + 0x1d0) + 1;
      *(int *)(this + 0x1d0) = iVar7;
      pOVar6 = this;
    }
    *(int *)((int)puVar8 + -4) = iVar7;
    *(int *)((int)puVar8 + -8) = iVar7;
    *(int ***)((int)puVar8 + -0xc) = &local_43c;
    *(string **)((int)puVar8 + -0x10) = param_2;
    *(undefined4 *)((int)puVar8 + -0x14) = 0x83f1015;
    std::string::append(*(string **)((int)puVar8 + -0x10));
    LOCK();
    piVar3 = local_43c + -1;
    iVar7 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      *(OldConsole **)((int)puVar8 + -4) = pOVar6;
      *(OldConsole **)((int)puVar8 + -8) = pOVar6;
      *(int **)((int)puVar8 + -0xc) = local_8ac;
      *(int **)((int)puVar8 + -0x10) = local_43c + -3;
      *(undefined4 *)((int)puVar8 + -0x14) = 0x83f10d1;
      std::string::_Rep::_M_destroy(*(allocator **)((int)puVar8 + -0x10));
    }
    LOCK();
    piVar3 = local_53c + -1;
    iVar7 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    piVar3 = local_53c;
    if (iVar7 < 1) {
      *(undefined4 *)((int)puVar8 + -4) = 0xffffffff;
      *(undefined4 *)((int)puVar8 + -8) = 0xffffffff;
      *(int **)((int)puVar8 + -0xc) = local_8ac;
      *(int **)((int)puVar8 + -0x10) = local_53c + -3;
      *(undefined4 *)((int)puVar8 + -0x14) = 0x83f10bd;
      std::string::_Rep::_M_destroy(*(allocator **)((int)puVar8 + -0x10));
      piVar3 = extraout_EDX;
    }
    *(int **)((int)puVar8 + -4) = piVar3;
    *(int **)((int)puVar8 + -8) = piVar3;
    ppuVar15 = local_62c;
    *(int **)((int)puVar8 + -0xc) = local_8ac;
    puVar14 = (uint *)((int)puVar8 + -0x10);
    *(int *)((int)puVar8 + -0x10) = local_5d4 + -0xc;
    local_62c[0] = &DAT_087124e4;
    local_5d0 = &DAT_087124f8;
    local_624[0] = 0x8712610;
    *(undefined4 *)((int)puVar8 + -0x14) = 0x83f1080;
    std::string::_Rep::_M_dispose(*(allocator **)((int)puVar8 + -0x10));
    *(undefined4 **)((int)puVar8 + -0x10) = local_624;
    *(undefined4 *)((int)puVar8 + -0x14) = 0x83f108e;
    std::streambuf::~streambuf(*(streambuf **)((int)puVar8 + -0x10));
    *(undefined4 *)((int)puVar8 + -0xc) = 0x8712724;
    *(undefined ***)((int)puVar8 + -0x10) = ppuVar15;
    *(undefined4 *)((int)puVar8 + -0x14) = 0x83f109b;
    std::istream::~istream(*(istream **)((int)puVar8 + -0x10));
    *(undefined ***)((int)puVar8 + -0x10) = &local_5d0;
    *(undefined4 *)((int)puVar8 + -0x14) = 0x83f10a9;
    std::ios::~ios(*(ios **)((int)puVar8 + -0x10));
  } while( true );
}

