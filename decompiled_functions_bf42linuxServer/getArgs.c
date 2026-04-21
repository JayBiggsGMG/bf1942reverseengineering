// Original: getArgs
// Cleaned: getArgs
// Address: 0x08355EE0


/* dice::ref2::console::Parser::getArgs(std::istringstream&, std::string*, std::string*, int,
   std::string&, int) */

ulong __thiscall
dice::ref2::console::Parser::getArgs
          (Parser *this,istringstream *param_1,string *param_2,string *param_3,int param_4,
          string *param_5,int param_6)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  ostream *poVar4;
  undefined4 uVar5;
  int local_134;
  ulong local_130;
  int local_11c;
  undefined4 local_10c [2];
  undefined4 local_104;
  undefined4 local_100 [20];
  int local_b0;
  undefined4 local_ac;
  ios_base local_a8 [152];
  
  local_130 = 0;
  if (0 < param_4) {
    local_134 = 0;
LAB_08355f15:
    do {
      iVar3 = *(int *)param_1;
      if (((byte)param_1[*(int *)(iVar3 + -0xc) + 0x14] & 2) == 0) {
        iVar3 = std::istream::peek();
        iVar3 = isspace(iVar3);
        if (iVar3 != 0) {
          std::istream::get();
          goto LAB_08355f15;
        }
        iVar3 = *(int *)param_1;
      }
      if (((byte)param_1[*(int *)(iVar3 + -0xc) + 0x14] & 2) != 0) {
        return local_130;
      }
      iVar3 = std::istream::peek();
      if (iVar3 == 0x22) {
        std::istream::get();
        while (iVar3 = *(int *)param_1, ((byte)param_1[*(int *)(iVar3 + -0xc) + 0x14] & 2) == 0) {
          cVar2 = std::istream::get();
          if (cVar2 == '\"') {
            iVar3 = *(int *)param_1;
            break;
          }
          std::string::append((uint)param_3,'\x01');
        }
        if (((byte)param_1[*(int *)(iVar3 + -0xc) + 0x14] & 2) != 0) {
          strlen("no closing \'\"\'!");
          std::string::assign((char *)param_5,0x8697da3);
          return 0xffffffff;
        }
        std::string::assign(param_3);
        if ((int)local_130 < param_6) {
          std::ios_base::ios_base(local_a8);
          local_ac = 0x8712490;
          uVar5 = 0;
          std::iostream::iostream((iostream *)local_10c,(streambuf *)(std::stringstream::VTT + 4));
          local_10c[0] = 0x87126a4;
          local_ac = 0x87126cc;
          local_104 = 0x87126b8;
          std::stringbuf::stringbuf((stringbuf *)local_100,0x18,uVar5,iVar3);
          std::ios::init((EVP_PKEY_CTX *)&local_ac);
          poVar4 = std::operator<<((ostream *)&local_104,"\'\"\' not allowed in arg ");
          if (((*(uint *)(poVar4 + *(int *)(*(int *)poVar4 + -0xc) + 0xc) & 0x40) == 0) &&
             ((*(uint *)(poVar4 + *(int *)(*(int *)poVar4 + -0xc) + 0xc) & 8) == 0)) {
            poVar4 = (ostream *)std::ostream::operator<<(poVar4,local_130);
          }
          else {
            poVar4 = (ostream *)std::ostream::operator<<(poVar4,local_130);
          }
          std::operator<<(poVar4,"!");
          std::stringbuf::str();
          std::string::assign(param_5);
          LOCK();
          piVar1 = (int *)(local_11c + -4);
          iVar3 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar3 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_11c + -0xc));
          }
          local_10c[0] = 0x87126a4;
          local_ac = 0x87126cc;
          local_104 = 0x87126b8;
          local_100[0] = 0x8712610;
          std::string::_Rep::_M_dispose((allocator *)(local_b0 + -0xc));
          std::streambuf::~streambuf((streambuf *)local_100);
          std::iostream::~iostream((iostream *)local_10c);
          std::ios::~ios((ios *)&local_ac);
          return 0xffffffff;
        }
      }
      else {
        std::operator>>((istream *)param_1,param_3);
        std::string::assign(param_2 + local_134);
        if ((param_6 <= (int)local_130) &&
           (cVar2 = exchangeVarsAndConsts(this,param_3,param_2 + local_134,param_5), cVar2 == '\0'))
        {
          return 0xffffffff;
        }
      }
      local_134 = local_134 + 4;
      local_130 = local_130 + 1;
      param_3 = param_3 + 4;
    } while ((int)local_130 < param_4);
  }
  return local_130;
}

