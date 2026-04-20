// Original: getArgs
// Cleaned: getArgs
// Address: 0x083E5540


/* dice::ref2::io::OldConsole::getArgs(std::istringstream&, std::string*, std::string*, int,
   std::string&, int) */

ulong __thiscall
dice::ref2::io::OldConsole::getArgs
          (OldConsole *this,istringstream *param_1,string *param_2,string *param_3,int param_4,
          string *param_5,int param_6)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  ostream *poVar5;
  string *unaff_EBX;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 auStack_14c [4];
  string *local_148;
  int local_144;
  ulong uVar8;
  undefined1 local_13c [16];
  undefined4 local_12c [2];
  undefined4 local_124;
  undefined4 local_120 [20];
  int local_d0;
  undefined4 local_cc;
  ios_base local_c8 [140];
  int local_3c [4];
  undefined1 *local_2c [7];
  
  puVar6 = auStack_14c;
  uVar8 = 0;
  if ((((byte)param_1[*(int *)(*(int *)param_1 + -0xc) + 0x14] & 2) != 0) || (param_4 < 1)) {
    return uVar8;
  }
  local_144 = 0;
  local_148 = param_3;
  do {
    bVar3 = false;
    std::string::string((string *)local_2c,"_",(allocator *)local_3c);
    std::istream::operator>>((istream *)param_1,std::ws<char,std::char_traits<char>>);
    if (((byte)param_1[*(int *)(*(int *)param_1 + -0xc) + 0x14] & 2) == 0) {
      while ((unaff_EBX = (string *)std::istream::get(), unaff_EBX != (string *)0xffffffff &&
             ((bVar3 || ((unaff_EBX != (string *)0x20 && (unaff_EBX != (string *)0x9))))))) {
        if (unaff_EBX == (string *)0x22) {
          if (bVar3) goto LAB_083e55e4;
          bVar3 = true;
        }
        else {
          if ((!bVar3) && ((unaff_EBX == (string *)0x20 || (unaff_EBX == (string *)0x9)))) break;
          if (-1 < *(int *)(local_2c[0] + -4)) {
            std::string::_M_leak_hard();
          }
          *local_2c[0] = (char)unaff_EBX;
          std::string::append(local_148);
        }
        if (((byte)param_1[*(int *)(*(int *)param_1 + -0xc) + 0x14] & 2) != 0) break;
      }
    }
    if ((!bVar3) && (*(int *)(*(int *)(param_3 + local_144) + -0xc) == 0)) {
      LOCK();
      piVar1 = (int *)(local_2c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
        return uVar8;
      }
      return uVar8;
    }
LAB_083e55e4:
    if ((((byte)param_1[*(int *)(*(int *)param_1 + -0xc) + 0x14] & 2) != 0) && (bVar3)) {
      strlen("no closing \'\"\'!");
      std::string::assign((char *)param_5,0x8697da3);
LAB_083e580a:
      LOCK();
      piVar1 = (int *)(local_2c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (0 < iVar2) {
        return 0xffffffff;
      }
      *(string **)(puVar6 + -4) = unaff_EBX;
      *(string **)(puVar6 + -8) = unaff_EBX;
      puVar7 = puVar6 + -0xc;
      *(undefined1 **)(puVar6 + -0xc) = local_13c;
LAB_083e5824:
      *(undefined1 **)(puVar7 + -4) = local_2c[0] + -0xc;
      *(undefined4 *)(puVar7 + -8) = 0x83e582a;
      std::string::_Rep::_M_destroy(*(allocator **)(puVar7 + -4));
      return 0xffffffff;
    }
    unaff_EBX = param_2 + local_144;
    std::string::assign(unaff_EBX);
    if ((int)uVar8 < param_6) {
      if (bVar3) {
        std::ios_base::ios_base(local_c8);
        local_cc = 0x8712490;
        std::iostream::iostream((iostream *)local_12c,(streambuf *)(std::stringstream::VTT + 4));
        local_12c[0] = 0x87126a4;
        local_cc = 0x87126cc;
        local_124 = 0x87126b8;
        std::stringbuf::stringbuf((stringbuf *)local_120);
        std::ios::init((EVP_PKEY_CTX *)&local_cc);
        poVar5 = std::operator<<((ostream *)&local_124,"\'\"\' not allowed in arg ");
        if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
           ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
          poVar5 = (ostream *)std::ostream::operator<<(poVar5,uVar8);
        }
        else {
          poVar5 = (ostream *)std::ostream::operator<<(poVar5,uVar8);
        }
        std::operator<<(poVar5,"!");
        std::stringbuf::str();
        unaff_EBX = (string *)0xffffffff;
        std::string::assign(param_5);
        LOCK();
        piVar1 = (int *)(local_3c[0] + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
        }
        puVar6 = &stack0xfffffeb0;
        local_12c[0] = 0x87126a4;
        local_cc = 0x87126cc;
        local_124 = 0x87126b8;
        local_120[0] = 0x8712610;
        std::string::_Rep::_M_dispose((allocator *)(local_d0 + -0xc));
        std::streambuf::~streambuf((streambuf *)local_120);
        std::iostream::~iostream((iostream *)local_12c);
        std::ios::~ios((ios *)&local_cc);
        goto LAB_083e580a;
      }
    }
    else {
      cVar4 = exchangeVarsAndConsts(this,param_3 + local_144,unaff_EBX,param_5);
      if (cVar4 == '\0') {
        LOCK();
        piVar1 = (int *)(local_2c[0] + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (0 < iVar2) {
          return 0xffffffff;
        }
        puVar7 = &stack0xfffffea8;
        goto LAB_083e5824;
      }
    }
    local_144 = local_144 + 4;
    uVar8 = uVar8 + 1;
    local_148 = local_148 + 4;
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    if (((byte)param_1[*(int *)(*(int *)param_1 + -0xc) + 0x14] & 2) != 0) {
      return uVar8;
    }
    if (param_4 <= (int)uVar8) {
      return uVar8;
    }
  } while( true );
}

