// Original: run
// Cleaned: run
// Address: 0x083F3430


/* dice::ref2::io::OldConsole::run(std::string const&, std::string const&, std::string const&,
   std::string const&, std::string const&, std::string const&, std::string const&, std::string
   const&, std::string const&, std::string&) */

undefined4 __thiscall
dice::ref2::io::OldConsole::run
          (OldConsole *this,string *param_1,string *param_2,string *param_3,string *param_4,
          string *param_5,string *param_6,string *param_7,string *param_8,string *param_9,
          string *param_10)

{
  int *piVar1;
  int iVar2;
  void *__buf;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  allocator *paVar6;
  allocator *extraout_ECX;
  string *this_00;
  ulong uVar7;
  undefined1 *puVar8;
  char cVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  string *__nbytes;
  undefined1 auStack_1cc [8];
  string *local_1c4;
  string *local_1c0;
  undefined4 local_1bc;
  string *local_1b8;
  int local_1b4;
  uchar *local_1b0;
  undefined1 *local_1ac [4];
  int local_19c [4];
  allocator local_18c [16];
  int local_17c [4];
  int local_16c [4];
  File local_15c [16];
  char *local_14c [4];
  int local_13c [4];
  int local_12c [4];
  int local_11c [4];
  undefined4 local_10c [2];
  int local_104;
  undefined4 local_100 [2];
  ostream aoStack_f8 [72];
  int local_b0;
  undefined4 local_ac;
  ios_base local_a8 [152];
  
  File::File(local_15c);
  std::string::string((string *)local_14c,param_1);
  iVar2 = std::string::find((char)param_1,0x2e);
  this_00 = param_1;
  if (iVar2 == -1) {
    this_00 = (string *)local_13c;
    std::string::string(this_00,param_1);
    strlen(".con");
    std::string::append((char *)this_00,0x866deba);
    std::string::assign((string *)local_14c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
  }
  if (this[0x178] != (OldConsole)0x0) {
    if (-1 < *(int *)(local_14c[0] + -4)) {
      std::string::_M_leak_hard();
    }
    if (*local_14c[0] == '/') {
LAB_083f4050:
      strlen("Settings/");
      iVar2 = std::string::find((char *)local_14c,0x866da56,0);
      if (iVar2 == -1) {
        if (*(int *)(local_14c[0] + -0xc) == 0) {
          std::__throw_out_of_range("basic_string::substr");
        }
        this_00 = (string *)local_13c;
        std::string::string(this_00,(string *)local_14c,1,0xffffffff);
        std::string::assign((string *)local_14c);
        LOCK();
        piVar1 = (int *)(local_13c[0] + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) goto LAB_083f4042;
      }
    }
    else {
      if (-1 < *(int *)(local_14c[0] + -4)) {
        std::string::_M_leak_hard();
      }
      if (*local_14c[0] == '\\') goto LAB_083f4050;
      this_00 = (string *)local_13c;
      std::operator+(this_00,(string *)(this + 0x17c));
      std::string::assign((string *)local_14c);
      LOCK();
      piVar1 = (int *)(local_13c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (0 < iVar2) goto LAB_083f34f1;
LAB_083f4042:
      this_00 = (string *)local_13c;
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
  }
LAB_083f34f1:
  uVar10 = 0x2f;
  __nbytes = this_00;
  fixPathDelimiters((string *)local_14c,'/');
  iVar2 = File::open(local_15c,(char *)local_14c,2,0,0,uVar10,this_00);
  if ((char)iVar2 == '\0') {
    std::operator+((char *)local_12c,(string *)"Could not open file: ");
    std::string::string((string *)local_13c,(string *)local_12c);
    strlen("!");
    std::string::append((char *)local_13c,0x8697e87);
    std::string::assign(param_10);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    local_16c[0] = local_12c[0];
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
      local_16c[0] = local_12c[0];
    }
LAB_083f358d:
    LOCK();
    piVar1 = (int *)(local_16c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_14c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    File::~File(local_15c);
    uVar10 = 0;
  }
  else {
    this[0x484] = FileManager::mOpenArchive;
    __buf = (void *)File::getSize(local_15c);
    puVar8 = auStack_1cc;
    if (0 < (int)__buf) {
      local_1b0 = operator_new__((int)__buf + 2);
      pvVar3 = (void *)File::read(local_15c,(int)local_1b0,__buf,(size_t)__nbytes);
      if (pvVar3 != __buf) {
        std::operator+((char *)local_16c,(string *)"Could not read file: ");
        std::string::string((string *)local_17c,(string *)local_16c);
        strlen("!");
        std::string::append((char *)local_17c,0x8697e87);
        std::string::assign(param_10);
        LOCK();
        piVar1 = (int *)(local_17c[0] + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
        }
        goto LAB_083f358d;
      }
      *(uchar *)((int)pvVar3 + (int)local_1b0) = '\n';
      local_1b0[(int)pvVar3 + 1] = '\0';
      if (this[0x49c] != (OldConsole)0x0) {
        Crc32::crc32((uint *)(this + 0x498),local_1b0,(int)pvVar3 + 1);
      }
      local_1b4 = *(int *)(this + 0x480);
      incDepth(this);
      local_1b8 = (string *)(this + 0x1cc);
      std::string::string((string *)local_17c,local_1b8);
      local_1bc = *(undefined4 *)(this + 0x1d0);
      std::string::assign(local_1b8);
      *(undefined4 *)(this + 0x1d0) = 0;
      local_1c0 = (string *)(this + 0x17c);
      std::string::string((string *)local_16c,local_1c0);
      local_1c4 = (string *)(this + 0x180);
      std::string::string((string *)local_13c,local_1c4);
      if (this[0x178] != (OldConsole)0x0) {
        cVar9 = (char)(string *)local_14c;
        iVar2 = std::string::rfind(cVar9,0x2f);
        if (iVar2 == -1) {
          iVar2 = std::string::rfind(cVar9,0x5c);
        }
        std::string::string((string *)local_12c,(string *)local_14c,0,iVar2 + 1);
        std::string::assign(local_1c0);
        LOCK();
        piVar1 = (int *)(local_12c[0] + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
        }
      }
      std::string::assign(local_1c4);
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
      uVar10 = 0;
      std::iostream::iostream((iostream *)local_10c,(streambuf *)(std::stringstream::VTT + 4));
      local_10c[0] = 0x87126a4;
      local_ac = 0x87126cc;
      local_104 = 0x87126b8;
      std::stringbuf::stringbuf((stringbuf *)local_100,0x18,uVar10);
      std::ios::init((EVP_PKEY_CTX *)&local_ac);
      uVar4 = *(uint *)((ostream *)&local_104 + *(int *)(local_104 + -0xc) + 0xc);
      if (((uVar4 & 0x40) == 0) && (uVar4 = uVar4 & 8, uVar4 == 0)) {
        std::ostream::operator<<((ostream *)&local_104,uVar7);
      }
      else {
        std::ostream::operator<<((ostream *)&local_104,uVar7);
      }
      puVar11 = local_100;
      std::stringbuf::str();
      std::string::string((string *)local_11c,"v_noArg",local_18c);
      (**(code **)(*(int *)this + 0x38))(this,local_11c,local_12c,uVar4);
      LOCK();
      piVar1 = (int *)(local_11c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
      }
      paVar6 = (allocator *)(local_12c[0] + -0xc);
      LOCK();
      piVar1 = (int *)(local_12c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy(paVar6);
        paVar6 = extraout_ECX;
      }
      std::string::string((string *)local_19c,"v_arg1",local_18c);
      (**(code **)(*(int *)this + 0x38))(this,(string *)local_19c,param_2,paVar6);
      LOCK();
      piVar1 = (int *)(local_19c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_19c[0] + -0xc));
      }
      puVar12 = puVar11;
      std::string::string((string *)local_19c,"v_arg2",local_18c);
      (**(code **)(*(int *)this + 0x38))(this,(string *)local_19c,param_3,puVar12);
      LOCK();
      piVar1 = (int *)(local_19c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_19c[0] + -0xc));
      }
      std::string::string((string *)local_19c,"v_arg3",local_18c);
      (**(code **)(*(int *)this + 0x38))(this,(string *)local_19c,param_4,puVar11);
      LOCK();
      piVar1 = (int *)(local_19c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      iVar5 = local_19c[0];
      if (iVar2 < 1) {
        iVar5 = std::string::_Rep::_M_destroy((allocator *)(local_19c[0] + -0xc));
      }
      std::string::string((string *)local_19c,"v_arg4",local_18c);
      (**(code **)(*(int *)this + 0x38))(this,(string *)local_19c,param_5,iVar5);
      LOCK();
      piVar1 = (int *)(local_19c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      iVar5 = local_19c[0];
      if (iVar2 < 1) {
        iVar5 = std::string::_Rep::_M_destroy((allocator *)(local_19c[0] + -0xc));
      }
      std::string::string((string *)local_19c,"v_arg5",local_18c);
      (**(code **)(*(int *)this + 0x38))(this,(string *)local_19c,param_6,iVar5);
      LOCK();
      piVar1 = (int *)(local_19c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      iVar5 = local_19c[0];
      if (iVar2 < 1) {
        iVar5 = std::string::_Rep::_M_destroy((allocator *)(local_19c[0] + -0xc));
      }
      std::string::string((string *)local_19c,"v_arg6",local_18c);
      (**(code **)(*(int *)this + 0x38))(this,(string *)local_19c,param_7,iVar5);
      LOCK();
      piVar1 = (int *)(local_19c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      iVar5 = local_19c[0];
      if (iVar2 < 1) {
        iVar5 = std::string::_Rep::_M_destroy((allocator *)(local_19c[0] + -0xc));
      }
      std::string::string((string *)local_19c,"v_arg7",local_18c);
      (**(code **)(*(int *)this + 0x38))(this,(string *)local_19c,param_8,iVar5);
      LOCK();
      piVar1 = (int *)(local_19c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      iVar5 = local_19c[0];
      if (iVar2 < 1) {
        iVar5 = std::string::_Rep::_M_destroy((allocator *)(local_19c[0] + -0xc));
      }
      std::string::string((string *)local_19c,"v_arg8",local_18c);
      (**(code **)(*(int *)this + 0x38))(this,(string *)local_19c,param_9,iVar5);
      LOCK();
      piVar1 = (int *)(local_19c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      iVar5 = local_19c[0];
      if (iVar2 < 1) {
        iVar5 = std::string::_Rep::_M_destroy((allocator *)(local_19c[0] + -0xc));
      }
      std::string::string((string *)local_19c,"",local_18c);
      std::string::string((string *)local_12c,"v_result",(allocator *)local_11c);
      (**(code **)(*(int *)this + 0x38))(this,local_12c,(string *)local_19c,iVar5);
      LOCK();
      piVar1 = (int *)(local_12c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_19c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_19c[0] + -0xc));
      }
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      local_1ac[0] = &DAT_0871273c;
      std::string::string((string *)local_19c,(char *)local_1b0,local_18c);
      (**(code **)(*(int *)this + 8))(this,(string *)local_19c,local_1ac,0,0,0,0,1);
      LOCK();
      piVar1 = (int *)(local_19c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_19c[0] + -0xc));
      }
      std::string::string((string *)local_19c,"v_result",local_18c);
      exchangeVariable(this,(string *)local_19c,param_10);
      LOCK();
      piVar1 = (int *)(local_19c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_19c[0] + -0xc));
      }
      std::string::assign(local_1c0);
      std::string::assign(local_1c4);
      std::string::assign(local_1b8);
      *(undefined4 *)(this + 0x1d0) = local_1bc;
      if (local_1b4 < *(int *)(this + 0x480)) {
        do {
          decDepth(this);
        } while (local_1b4 < *(int *)(this + 0x480));
      }
      if (local_1b0 != (uchar *)0x0) {
        operator_delete__(local_1b0);
      }
      __buf = (void *)0xffffffff;
      LOCK();
      piVar1 = (int *)(local_1ac[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_1ac[0] + -0xc));
      }
      local_10c[0] = 0x87126a4;
      local_ac = 0x87126cc;
      local_104 = 0x87126b8;
      local_100[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_b0 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_100);
      std::iostream::~iostream((iostream *)local_10c);
      std::ios::~ios((ios *)&local_ac);
      LOCK();
      piVar1 = (int *)(local_13c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_16c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_17c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      puVar8 = &stack0xfffffe30;
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
        puVar8 = &stack0xfffffe30;
      }
    }
    LOCK();
    piVar1 = (int *)(local_14c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      *(void **)(puVar8 + -4) = __buf;
      *(void **)(puVar8 + -8) = __buf;
      *(undefined1 ***)(puVar8 + -0xc) = local_1ac;
      *(char **)(puVar8 + -0x10) = local_14c[0] + -0xc;
      *(undefined4 *)(puVar8 + -0x14) = 0x83f3d57;
      std::string::_Rep::_M_destroy(*(allocator **)(puVar8 + -0x10));
    }
    *(File **)(puVar8 + -0x10) = local_15c;
    *(undefined4 *)(puVar8 + -0x14) = 0x83f3d3b;
    File::~File(*(File **)(puVar8 + -0x10));
    uVar10 = 1;
  }
  return uVar10;
}

