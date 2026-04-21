// Original: run
// Cleaned: run
// Address: 0x0835CC40


/* dice::ref2::console::Parser::run(std::string const&, std::string const&, std::string const&,
   std::string const&, std::string const&, std::string const&, std::string const&, std::string
   const&, std::string const&, std::string&) */

undefined4 __thiscall
dice::ref2::console::Parser::run
          (Parser *this,string *param_1,string *param_2,string *param_3,string *param_4,
          string *param_5,string *param_6,string *param_7,string *param_8,string *param_9,
          string *param_10)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  void *__buf;
  void *pvVar4;
  int *piVar5;
  undefined1 *puVar6;
  string *extraout_ECX;
  ulong uVar7;
  undefined4 *puVar8;
  string *this_00;
  string *psVar9;
  string *psVar10;
  string *psVar11;
  string *this_01;
  string *in_stack_fffffcf0;
  undefined4 local_30c;
  string *local_308;
  int local_304;
  char *local_300;
  char *local_2fc [2];
  undefined4 local_2f4 [20];
  int local_2a4;
  undefined *local_2a0;
  ios_base local_29c [144];
  size_t local_20c [32];
  int local_18c [4];
  int local_17c [4];
  undefined1 *local_16c [4];
  File local_15c [16];
  int local_14c [4];
  int local_13c [4];
  undefined1 *local_12c [4];
  allocator local_11c [16];
  undefined4 local_10c [2];
  int local_104;
  undefined4 local_100 [2];
  ostream aoStack_f8 [72];
  int local_b0;
  undefined4 local_ac;
  ios_base local_a8 [152];
  
  io::File::File(local_15c);
  this_00 = (string *)local_14c;
  std::string::string(this_00,param_1);
  psVar11 = (string *)0x0;
  psVar9 = (string *)0x2e;
  iVar2 = std::string::find((char)param_1,0x2e);
  if (iVar2 == -1) {
    this_01 = (string *)local_13c;
    in_stack_fffffcf0 = extraout_ECX;
    std::string::string(this_01,param_1);
    psVar11 = (string *)strlen(".con");
    std::string::append((char *)this_01,0x866deba);
    psVar9 = this_01;
    std::string::assign(this_00);
    psVar10 = (string *)local_12c;
    LOCK();
    piVar5 = (int *)(local_13c[0] + -4);
    iVar2 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      in_stack_fffffcf0 = this_01;
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
      psVar9 = psVar10;
      psVar11 = this_01;
    }
  }
  iVar2 = io::File::open(local_15c,(char *)this_00,2,0,0,psVar9,psVar11);
  if ((char)iVar2 == '\0') {
    std::operator+((char *)local_12c,(string *)"Could not open file: ");
    std::string::string((string *)local_13c,(string *)local_12c);
    strlen("!");
    std::string::append((char *)local_13c,0x8697e87);
    std::string::assign(param_10);
    LOCK();
    piVar5 = (int *)(local_13c[0] + -4);
    iVar2 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    local_16c[0] = local_12c[0];
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
      local_16c[0] = local_12c[0];
    }
LAB_0835cd15:
    LOCK();
    piVar5 = (int *)(local_16c[0] + -4);
    iVar2 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
    }
    LOCK();
    piVar5 = (int *)(local_14c[0] + -4);
    iVar2 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    io::File::~File(local_15c);
    uVar3 = 0;
  }
  else {
    __buf = (void *)io::File::getSize(local_15c);
    puVar8 = &local_30c;
    if (0 < (int)__buf) {
      local_300 = operator_new__((int)__buf + 1);
      pvVar4 = (void *)io::File::read(local_15c,(int)local_300,__buf,(size_t)in_stack_fffffcf0);
      if (pvVar4 != __buf) {
        std::operator+((char *)local_16c,(string *)"Could not read file: ");
        std::string::string((string *)local_17c,(string *)local_16c);
        strlen("!");
        std::string::append((char *)local_17c,0x8697e87);
        std::string::assign(param_10);
        LOCK();
        piVar5 = (int *)(local_17c[0] + -4);
        iVar2 = *piVar5;
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
        }
        goto LAB_0835cd15;
      }
      *(char *)((int)pvVar4 + (int)local_300) = '\0';
      local_304 = *(int *)(this + 0x290);
      incDepth(this);
      local_308 = (string *)(this + 4);
      std::string::string((string *)local_17c,local_308);
      local_30c = *(undefined4 *)(this + 8);
      std::string::assign(local_308);
      *(undefined4 *)(this + 8) = 0;
      if (*(int *)(*(int *)param_9 + -0xc) == 0) {
        if (*(int *)(*(int *)param_8 + -0xc) == 0) {
          if (*(int *)(*(int *)param_7 + -0xc) == 0) {
            if (*(int *)(*(int *)param_6 + -0xc) == 0) {
              if (*(int *)(*(int *)param_5 + -0xc) == 0) {
                if (*(int *)(*(int *)param_4 + -0xc) == 0) {
                  if (*(int *)(*(int *)param_3 + -0xc) == 0) {
                    uVar7 = (ulong)(*(int *)(*(int *)param_2 + -0xc) != 0);
                  }
                  else {
                    uVar7 = 2;
                  }
                }
                else {
                  uVar7 = 3;
                }
              }
              else {
                uVar7 = 4;
              }
            }
            else {
              uVar7 = 5;
            }
          }
          else {
            uVar7 = 6;
          }
        }
        else {
          uVar7 = 7;
        }
      }
      else {
        uVar7 = 8;
      }
      std::ios_base::ios_base(local_a8);
      local_ac = 0x8712490;
      uVar3 = 0;
      std::iostream::iostream((iostream *)local_10c,(streambuf *)(std::stringstream::VTT + 4));
      local_10c[0] = 0x87126a4;
      local_ac = 0x87126cc;
      local_104 = 0x87126b8;
      std::stringbuf::stringbuf((stringbuf *)local_100,0x18,uVar3);
      std::ios::init((EVP_PKEY_CTX *)&local_ac);
      uVar1 = *(uint *)((ostream *)&local_104 + *(int *)(local_104 + -0xc) + 0xc);
      if (((uVar1 & 0x40) == 0) && ((uVar1 & 8) == 0)) {
        std::ostream::operator<<((ostream *)&local_104,uVar7);
      }
      else {
        std::ostream::operator<<((ostream *)&local_104,uVar7);
      }
      std::stringbuf::str();
      std::string::string((string *)local_13c,"v_noArg",(allocator *)local_12c);
      addVariable(this,(string *)local_13c,(string *)local_16c);
      LOCK();
      piVar5 = (int *)(local_13c[0] + -4);
      iVar2 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
      }
      LOCK();
      piVar5 = (int *)(local_16c[0] + -4);
      iVar2 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
      }
      std::string::string((string *)local_16c,"v_arg1",(allocator *)local_13c);
      addVariable(this,(string *)local_16c,param_2);
      LOCK();
      piVar5 = (int *)(local_16c[0] + -4);
      iVar2 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
      }
      std::string::string((string *)local_16c,"v_arg2",(allocator *)local_13c);
      addVariable(this,(string *)local_16c,param_3);
      LOCK();
      piVar5 = (int *)(local_16c[0] + -4);
      iVar2 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
      }
      std::string::string((string *)local_16c,"v_arg3",(allocator *)local_13c);
      addVariable(this,(string *)local_16c,param_4);
      LOCK();
      piVar5 = (int *)(local_16c[0] + -4);
      iVar2 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
      }
      std::string::string((string *)local_16c,"v_arg4",(allocator *)local_13c);
      addVariable(this,(string *)local_16c,param_5);
      LOCK();
      piVar5 = (int *)(local_16c[0] + -4);
      iVar2 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
      }
      std::string::string((string *)local_16c,"v_arg5",(allocator *)local_13c);
      addVariable(this,(string *)local_16c,param_6);
      LOCK();
      piVar5 = (int *)(local_16c[0] + -4);
      iVar2 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
      }
      std::string::string((string *)local_16c,"v_arg6",(allocator *)local_13c);
      addVariable(this,(string *)local_16c,param_7);
      LOCK();
      piVar5 = (int *)(local_16c[0] + -4);
      iVar2 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
      }
      std::string::string((string *)local_16c,"v_arg7",(allocator *)local_13c);
      addVariable(this,(string *)local_16c,param_8);
      LOCK();
      piVar5 = (int *)(local_16c[0] + -4);
      iVar2 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
      }
      std::string::string((string *)local_16c,"v_arg8",(allocator *)local_13c);
      addVariable(this,(string *)local_16c,param_9);
      LOCK();
      piVar5 = (int *)(local_16c[0] + -4);
      iVar2 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
      }
      std::string::string((string *)local_16c,"",(allocator *)local_13c);
      std::string::string((string *)local_12c,"v_result",local_11c);
      addVariable(this,(string *)local_12c,(string *)local_16c);
      LOCK();
      piVar5 = (int *)(local_12c[0] + -4);
      iVar2 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
      }
      LOCK();
      piVar5 = (int *)(local_16c[0] + -4);
      iVar2 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      puVar6 = local_16c[0];
      if (iVar2 < 1) {
        puVar6 = (undefined1 *)std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
      }
      std::string::string((string *)local_18c,local_300,(allocator *)local_16c);
      std::ios_base::ios_base(local_29c);
      local_2a0 = (undefined *)0x8712490;
      std::istream::istream((istream *)local_2fc,(streambuf *)(std::istringstream::VTT + 4));
      local_2fc[0] = &DAT_087124e4;
      local_2a0 = &DAT_087124f8;
      std::stringbuf::stringbuf((stringbuf *)local_2f4,local_18c,8,puVar6);
      std::ios::init((EVP_PKEY_CTX *)&local_2a0);
      LOCK();
      piVar5 = (int *)(local_18c[0] + -4);
      iVar2 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_18c[0] + -0xc));
      }
      while( true ) {
        std::ios::widen((char)local_2fc + (char)*(undefined4 *)(local_2fc[0] + -0xc));
        piVar5 = (int *)std::istream::getline(local_2fc,local_20c,(FILE *)0x80);
        if ((*(byte *)((int)piVar5 + *(int *)(*piVar5 + -0xc) + 0x14) & 2) != 0) break;
        std::string::string((string *)local_18c,(char *)local_20c,(allocator *)local_16c);
        LOCK();
        DAT_08712738 = DAT_08712738 + 1;
        UNLOCK();
        local_16c[0] = &DAT_0871273c;
        handleCommand(this,local_18c,(string *)local_16c,2);
        LOCK();
        piVar5 = (int *)(local_16c[0] + -4);
        iVar2 = *piVar5;
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
        }
        LOCK();
        piVar5 = (int *)(local_18c[0] + -4);
        iVar2 = *piVar5;
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_18c[0] + -0xc));
        }
      }
      std::string::string((string *)local_18c,"v_result",(allocator *)local_16c);
      exchangeVariable(this,(string *)local_18c,param_10);
      LOCK();
      piVar5 = (int *)(local_18c[0] + -4);
      iVar2 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_18c[0] + -0xc));
      }
      std::string::assign(local_308);
      *(undefined4 *)(this + 8) = local_30c;
      if (local_304 < *(int *)(this + 0x290)) {
        do {
          decDepth(this);
        } while (local_304 < *(int *)(this + 0x290));
      }
      if (local_300 != (char *)0x0) {
        operator_delete__(local_300);
      }
      this_00 = (string *)local_18c;
      local_2fc[0] = &DAT_087124e4;
      local_2a0 = &DAT_087124f8;
      local_2f4[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_2a4 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_2f4);
      std::istream::~istream((istream *)local_2fc);
      std::ios::~ios((ios *)&local_2a0);
      local_10c[0] = 0x87126a4;
      local_ac = 0x87126cc;
      local_104 = 0x87126b8;
      local_100[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_b0 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_100);
      std::iostream::~iostream((iostream *)local_10c);
      std::ios::~ios((ios *)&local_ac);
      LOCK();
      piVar5 = (int *)(local_17c[0] + -4);
      iVar2 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      puVar8 = (undefined4 *)&stack0xfffffcf0;
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
        puVar8 = (undefined4 *)&stack0xfffffcf0;
      }
    }
    LOCK();
    piVar5 = (int *)(local_14c[0] + -4);
    iVar2 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      *(string **)((int)puVar8 + -4) = this_00;
      *(string **)((int)puVar8 + -8) = this_00;
      *(int **)((int)puVar8 + -0xc) = local_18c;
      *(int *)((int)puVar8 + -0x10) = local_14c[0] + -0xc;
      *(undefined4 *)((int)puVar8 + -0x14) = 0x835d597;
      std::string::_Rep::_M_destroy(*(allocator **)((int)puVar8 + -0x10));
    }
    *(File **)((int)puVar8 + -0x10) = local_15c;
    *(undefined4 *)((int)puVar8 + -0x14) = 0x835d57b;
    io::File::~File(*(File **)((int)puVar8 + -0x10));
    uVar3 = 1;
  }
  return uVar3;
}

