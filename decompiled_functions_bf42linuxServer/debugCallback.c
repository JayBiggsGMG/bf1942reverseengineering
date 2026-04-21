// Original: debugCallback
// Cleaned: debugCallback
// Address: 0x080CEC50


/* dice::bf::debugCallback(dice::ref2::DebugType, std::string const&, std::string const&, int,
   std::string const&, std::string const&, std::string const&) */

void dice::bf::debugCallback
               (undefined4 *param_1,string *param_2,undefined4 param_3,undefined **param_4,
               string *param_5,string *param_6,string *param_7)

{
  int iVar1;
  undefined4 uVar2;
  ostream *poVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  string *psVar8;
  undefined4 extraout_ECX;
  int extraout_ECX_00;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  ostream **ppoVar9;
  int *piVar10;
  undefined1 *puVar11;
  undefined **ppuVar12;
  int local_224;
  char cVar13;
  code *pcVar14;
  char *pcVar15;
  ostream *poStack_210;
  undefined *local_20c;
  undefined4 local_208 [20];
  int local_1b8;
  undefined *local_1b4;
  undefined1 local_1b0 [132];
  int local_12c [4];
  undefined *local_11c;
  undefined4 local_118 [20];
  int local_c8;
  undefined *local_c4;
  ios_base local_c0 [132];
  int local_3c [4];
  undefined1 *local_2c [7];
  
  if ((setup != (Setup *)0x0) && (setup[0x3bc] != (Setup)0x0)) {
    if (param_1 < (undefined4 *)0x3) {
      return;
    }
    if (param_1 == (undefined4 *)0x5) {
      return;
    }
  }
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_2c[0] = &DAT_0871273c;
  switch(param_1) {
  case (undefined4 *)0x0:
    strlen("Debug");
    pcVar15 = "Debug";
    break;
  case (undefined4 *)0x1:
    strlen("Info");
    pcVar15 = "Info";
    break;
  case (undefined4 *)0x2:
    strlen("Warning");
    pcVar15 = "Warning";
    break;
  case (undefined4 *)0x3:
    strlen("Assert");
    pcVar15 = "Assert";
    break;
  case (undefined4 *)0x4:
    strlen("Error");
    pcVar15 = "Error";
    break;
  case (undefined4 *)0x5:
    strlen("Log");
    pcVar15 = "Log";
    break;
  default:
    strlen("(unknown)");
    pcVar15 = "(unknown)";
  }
  puVar11 = &stack0xfffffde4;
  std::string::assign((char *)local_2c,(uint)pcVar15);
  std::ios_base::ios_base(local_c0);
  local_c4 = (undefined *)0x8712490;
  std::ostream::ostream((ostream *)&local_11c,(streambuf *)(std::ostringstream::VTT + 4));
  local_11c = &DAT_0871267c;
  local_c4 = &DAT_08712690;
  std::stringbuf::stringbuf();
  std::ios::init((EVP_PKEY_CTX *)&local_c4);
  cVar13 = '(';
  poVar3 = std::operator<<((ostream *)&local_11c,param_7);
  poVar3 = std::operator<<(poVar3,cVar13);
  poStack_210 = *(ostream **)(poVar3 + *(int *)(*(int *)poVar3 + -0xc) + 0xc);
  if ((((uint)poStack_210 & 0x40) == 0) &&
     (poStack_210 = (ostream *)((uint)poStack_210 & 8), poStack_210 == (ostream *)0x0)) {
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,(long)param_4);
  }
  else {
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,(ulong)param_4);
  }
  poVar3 = std::operator<<(poVar3,"): ");
  poVar3 = std::operator<<(poVar3,(string *)local_2c);
  poVar3 = std::operator<<(poVar3,": ");
  poVar3 = std::operator<<(poVar3,param_2);
  poStack_210 = std::operator<<(poVar3,": ");
  if (param_1 == (undefined4 *)0x3) {
    pcVar15 = ") ";
    psVar8 = param_5;
    poVar3 = std::operator<<((ostream *)&local_11c,"(");
    poVar3 = std::operator<<(poVar3,psVar8);
    poStack_210 = std::operator<<(poVar3,pcVar15);
  }
  ppoVar9 = (ostream **)&local_20c;
  pcVar14 = std::endl<char,std::char_traits<char>>;
  poVar3 = std::operator<<((ostream *)&local_11c,param_6);
  poStack_210 = (ostream *)std::ostream::operator<<(poVar3,pcVar14);
  if (param_1 == (undefined4 *)0x5) {
    poStack_210 = (ostream *)param_2;
    std::string::string((string *)local_3c,param_6);
    std::string::append((uint)local_3c,'\x01');
    Setup::addPureLogEntry(setup,(string *)local_3c);
    LOCK();
    piVar4 = (int *)(local_3c[0] + -4);
    psVar8 = (string *)*piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if ((int)psVar8 < 1) {
      puVar11 = &stack0xfffffde8;
      poStack_210 = (ostream *)psVar8;
      goto LAB_080cf6da;
    }
  }
  else {
    std::stringbuf::str();
    Setup::addLogEntry(setup,(string *)local_12c);
    ppoVar9 = &poStack_210;
    LOCK();
    piVar4 = (int *)(local_12c[0] + -4);
    psVar8 = (string *)*piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    local_3c[0] = local_12c[0];
    if ((int)psVar8 < 1) {
LAB_080cf6da:
      *(int *)(puVar11 + -4) = local_3c[0] + -0xc;
      *(undefined4 *)(puVar11 + -8) = 0x80cf6e0;
      psVar8 = (string *)std::string::_Rep::_M_destroy(*(allocator **)(puVar11 + -4));
      ppoVar9 = (ostream **)(puVar11 + 0xc);
    }
  }
  if (param_1 == (undefined4 *)0x3) {
    *(undefined1 **)((int)ppoVar9 + -0x10) = local_1b0;
    *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80cf3c5;
    std::ios_base::ios_base(*(ios_base **)((int)ppoVar9 + -0x10));
    local_1b4 = (undefined *)0x8712490;
    *(undefined4 *)((int)ppoVar9 + -8) = 0;
    *(undefined4 *)((int)ppoVar9 + -0xc) = 0x87123ec;
    *(undefined ***)((int)ppoVar9 + -0x10) = &local_20c;
    *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80cf3df;
    std::ostream::ostream(*(ostream **)((int)ppoVar9 + -0x10),*(streambuf **)((int)ppoVar9 + -0xc));
    local_20c = &DAT_0871267c;
    *(undefined4 *)((int)ppoVar9 + -0xc) = 0x10;
    *(undefined4 **)((int)ppoVar9 + -0x10) = local_208;
    local_1b4 = &DAT_08712690;
    *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80cf403;
    std::stringbuf::stringbuf();
    *(undefined4 **)((int)ppoVar9 + -0xc) = local_208;
    *(undefined ***)((int)ppoVar9 + -0x10) = &local_1b4;
    *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80cf418;
    std::ios::init(*(EVP_PKEY_CTX **)((int)ppoVar9 + -0x10));
    *(code **)((int)ppoVar9 + -0xc) = std::endl<char,std::char_traits<char>>;
    *(code **)((int)ppoVar9 + -0x1c) = std::endl<char,std::char_traits<char>>;
    *(char **)((int)ppoVar9 + -0x2c) = "Debug assertion failed!";
    *(undefined ***)((int)ppoVar9 + -0x30) = &local_20c;
    *(undefined4 *)((int)ppoVar9 + -0x34) = 0x80cf435;
    poVar3 = std::operator<<(*(ostream **)((int)ppoVar9 + -0x30),*(char **)((int)ppoVar9 + -0x2c));
    *(ostream **)((int)ppoVar9 + -0x20) = poVar3;
    *(undefined4 *)((int)ppoVar9 + -0x24) = 0x80cf43e;
    uVar7 = std::ostream::operator<<
                      (*(ostream **)((int)ppoVar9 + -0x20),
                       *(_func_ostream_ptr_ostream_ptr **)((int)ppoVar9 + -0x1c));
    *(undefined4 *)((int)ppoVar9 + -0x10) = uVar7;
    *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80cf447;
    std::ostream::operator<<
              (*(ostream **)((int)ppoVar9 + -0x10),
               *(_func_ostream_ptr_ostream_ptr **)((int)ppoVar9 + -0xc));
    *(code **)((int)ppoVar9 + -0xc) = std::endl<char,std::char_traits<char>>;
    *(string **)((int)ppoVar9 + -0x1c) = param_2;
    *(char **)((int)ppoVar9 + -0x2c) = "Module: ";
    *(undefined ***)((int)ppoVar9 + -0x30) = &local_20c;
    *(undefined4 *)((int)ppoVar9 + -0x34) = 0x80cf463;
    poVar3 = std::operator<<(*(ostream **)((int)ppoVar9 + -0x30),*(char **)((int)ppoVar9 + -0x2c));
    *(ostream **)((int)ppoVar9 + -0x20) = poVar3;
    *(undefined4 *)((int)ppoVar9 + -0x24) = 0x80cf46c;
    poVar3 = std::operator<<(*(ostream **)((int)ppoVar9 + -0x20),*(string **)((int)ppoVar9 + -0x1c))
    ;
    *(ostream **)((int)ppoVar9 + -0x10) = poVar3;
    *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80cf475;
    std::ostream::operator<<
              (*(ostream **)((int)ppoVar9 + -0x10),
               *(_func_ostream_ptr_ostream_ptr **)((int)ppoVar9 + -0xc));
    *(code **)((int)ppoVar9 + -0xc) = std::endl<char,std::char_traits<char>>;
    *(string **)((int)ppoVar9 + -0x1c) = param_7;
    *(char **)((int)ppoVar9 + -0x2c) = "File: ";
    *(undefined ***)((int)ppoVar9 + -0x30) = &local_20c;
    *(undefined4 *)((int)ppoVar9 + -0x34) = 0x80cf491;
    poVar3 = std::operator<<(*(ostream **)((int)ppoVar9 + -0x30),*(char **)((int)ppoVar9 + -0x2c));
    *(ostream **)((int)ppoVar9 + -0x20) = poVar3;
    *(undefined4 *)((int)ppoVar9 + -0x24) = 0x80cf49a;
    poVar3 = std::operator<<(*(ostream **)((int)ppoVar9 + -0x20),*(string **)((int)ppoVar9 + -0x1c))
    ;
    *(ostream **)((int)ppoVar9 + -0x10) = poVar3;
    *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80cf4a3;
    std::ostream::operator<<
              (*(ostream **)((int)ppoVar9 + -0x10),
               *(_func_ostream_ptr_ostream_ptr **)((int)ppoVar9 + -0xc));
    *(char **)((int)ppoVar9 + -0xc) = "Line: ";
    *(undefined ***)((int)ppoVar9 + -0x10) = &local_20c;
    *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80cf4b0;
    poVar3 = std::operator<<(*(ostream **)((int)ppoVar9 + -0x10),*(char **)((int)ppoVar9 + -0xc));
    uVar6 = *(uint *)(poVar3 + *(int *)(*(int *)poVar3 + -0xc) + 0xc);
    if (((uVar6 & 0x40) == 0) && (uVar6 = uVar6 & 8, uVar6 == 0)) {
      *(undefined4 *)((int)ppoVar9 + -4) = 0;
      *(undefined4 *)((int)ppoVar9 + -8) = 0;
      *(undefined ***)((int)ppoVar9 + -0xc) = param_4;
      *(ostream **)((int)ppoVar9 + -0x10) = poVar3;
      *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80cf6cf;
      uVar7 = std::ostream::operator<<
                        (*(ostream **)((int)ppoVar9 + -0x10),*(long *)((int)ppoVar9 + -0xc));
    }
    else {
      *(uint *)((int)ppoVar9 + -4) = uVar6;
      *(uint *)((int)ppoVar9 + -8) = uVar6;
      *(undefined ***)((int)ppoVar9 + -0xc) = param_4;
      *(ostream **)((int)ppoVar9 + -0x10) = poVar3;
      *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80cf4dd;
      uVar7 = std::ostream::operator<<
                        (*(ostream **)((int)ppoVar9 + -0x10),*(ulong *)((int)ppoVar9 + -0xc));
    }
    uVar2 = *(undefined4 *)((int)ppoVar9 + -0xc);
    *(code **)((int)ppoVar9 + -0xc) = std::endl<char,std::char_traits<char>>;
    *(undefined4 *)((int)ppoVar9 + -0x10) = uVar7;
    *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80cf4ea;
    std::ostream::operator<<
              (*(ostream **)((int)ppoVar9 + -0x10),
               *(_func_ostream_ptr_ostream_ptr **)((int)ppoVar9 + -0xc));
    *(code **)((int)ppoVar9 + -0xc) = std::endl<char,std::char_traits<char>>;
    *(undefined ***)((int)ppoVar9 + -0x10) = &local_20c;
    *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80cf4f7;
    std::ostream::operator<<
              (*(ostream **)((int)ppoVar9 + -0x10),
               *(_func_ostream_ptr_ostream_ptr **)((int)ppoVar9 + -0xc));
    iVar5 = *(int *)(*(int *)param_5 + -0xc);
    if (iVar5 != 0) {
      *(int *)((int)ppoVar9 + -4) = iVar5;
      *(int *)((int)ppoVar9 + -8) = iVar5;
      *(code **)((int)ppoVar9 + -0xc) = std::endl<char,std::char_traits<char>>;
      *(string **)((int)ppoVar9 + -0x1c) = param_5;
      *(char **)((int)ppoVar9 + -0x2c) = "Expression: ";
      *(undefined ***)((int)ppoVar9 + -0x30) = &local_20c;
      *(undefined4 *)((int)ppoVar9 + -0x34) = 0x80cf6a9;
      poVar3 = std::operator<<(*(ostream **)((int)ppoVar9 + -0x30),*(char **)((int)ppoVar9 + -0x2c))
      ;
      *(ostream **)((int)ppoVar9 + -0x20) = poVar3;
      *(undefined4 *)((int)ppoVar9 + -0x24) = 0x80cf6b2;
      poVar3 = std::operator<<(*(ostream **)((int)ppoVar9 + -0x20),
                               *(string **)((int)ppoVar9 + -0x1c));
      *(ostream **)((int)ppoVar9 + -0x10) = poVar3;
      *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80cf6bb;
      std::ostream::operator<<
                (*(ostream **)((int)ppoVar9 + -0x10),
                 *(_func_ostream_ptr_ostream_ptr **)((int)ppoVar9 + -0xc));
    }
    iVar5 = *(int *)(*(int *)param_6 + -0xc);
    if (iVar5 != 0) {
      *(int *)((int)ppoVar9 + -4) = iVar5;
      *(int *)((int)ppoVar9 + -8) = iVar5;
      *(code **)((int)ppoVar9 + -0xc) = std::endl<char,std::char_traits<char>>;
      *(string **)((int)ppoVar9 + -0x1c) = param_6;
      *(char **)((int)ppoVar9 + -0x2c) = "Text: ";
      *(undefined ***)((int)ppoVar9 + -0x30) = &local_20c;
      *(undefined4 *)((int)ppoVar9 + -0x34) = 0x80cf676;
      poVar3 = std::operator<<(*(ostream **)((int)ppoVar9 + -0x30),*(char **)((int)ppoVar9 + -0x2c))
      ;
      *(ostream **)((int)ppoVar9 + -0x20) = poVar3;
      *(undefined4 *)((int)ppoVar9 + -0x24) = 0x80cf67f;
      poVar3 = std::operator<<(*(ostream **)((int)ppoVar9 + -0x20),
                               *(string **)((int)ppoVar9 + -0x1c));
      *(ostream **)((int)ppoVar9 + -0x10) = poVar3;
      *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80cf688;
      std::ostream::operator<<
                (*(ostream **)((int)ppoVar9 + -0x10),
                 *(_func_ostream_ptr_ostream_ptr **)((int)ppoVar9 + -0xc));
    }
    *(undefined4 *)((int)ppoVar9 + -4) = uVar2;
    *(undefined4 *)((int)ppoVar9 + -8) = uVar2;
    *(code **)((int)ppoVar9 + -0xc) = std::endl<char,std::char_traits<char>>;
    *(undefined ***)((int)ppoVar9 + -0x10) = &local_20c;
    *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80cf527;
    std::ostream::operator<<
              (*(ostream **)((int)ppoVar9 + -0x10),
               *(_func_ostream_ptr_ostream_ptr **)((int)ppoVar9 + -0xc));
    iVar5 = *ref2::io::mainConsole;
    *(int **)((int)ppoVar9 + -0x10) = ref2::io::mainConsole;
    pcVar14 = *(code **)(iVar5 + 0x80);
    *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80cf537;
    uVar7 = (*pcVar14)();
    *(undefined4 *)((int)ppoVar9 + -0xc) = uVar7;
    *(char **)((int)ppoVar9 + -0x1c) = "Current confile:";
    *(undefined ***)((int)ppoVar9 + -0x20) = &local_20c;
    *(undefined4 *)((int)ppoVar9 + -0x24) = 0x80cf548;
    poVar3 = std::operator<<(*(ostream **)((int)ppoVar9 + -0x20),*(char **)((int)ppoVar9 + -0x1c));
    *(ostream **)((int)ppoVar9 + -0x10) = poVar3;
    *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80cf551;
    std::operator<<(*(ostream **)((int)ppoVar9 + -0x10),*(string **)((int)ppoVar9 + -0xc));
    param_1 = (undefined4 *)0xffffffff;
    *(code **)((int)ppoVar9 + -0xc) = std::endl<char,std::char_traits<char>>;
    *(undefined ***)((int)ppoVar9 + -0x10) = &local_20c;
    *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80cf561;
    std::ostream::operator<<
              (*(ostream **)((int)ppoVar9 + -0x10),
               *(_func_ostream_ptr_ostream_ptr **)((int)ppoVar9 + -0xc));
    *(undefined4 **)((int)ppoVar9 + -0xc) = local_208;
    *(int **)((int)ppoVar9 + -0x10) = local_12c;
    *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80cf570;
    std::stringbuf::str();
    *(int **)((int)ppoVar9 + -0x10) = local_12c;
    *(Setup **)((int)ppoVar9 + -0x14) = setup;
    *(undefined4 *)((int)ppoVar9 + -0x18) = 0x80cf57e;
    Setup::addPureLogEntry(*(Setup **)((int)ppoVar9 + -0x14),*(string **)((int)ppoVar9 + -0x10));
    LOCK();
    piVar4 = (int *)(local_12c[0] + -4);
    iVar5 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      *(int *)((int)ppoVar9 + -8) = local_12c[0];
      *(int *)((int)ppoVar9 + -0xc) = local_12c[0];
      *(int **)((int)ppoVar9 + -0x10) = local_3c;
      *(int *)((int)ppoVar9 + -0x14) = local_12c[0] + -0xc;
      *(undefined4 *)((int)ppoVar9 + -0x18) = 0x80cf655;
      std::string::_Rep::_M_destroy(*(allocator **)((int)ppoVar9 + -0x14));
    }
    if (setup[0x3bd] != (Setup)0x0) {
LAB_080cf833:
      *(undefined4 *)((int)ppoVar9 + -0x14) = 0;
                    /* WARNING: Subroutine does not return */
      *(undefined **)((int)ppoVar9 + -0x18) = &UNK_080cf83d;
      exit(*(int *)((int)ppoVar9 + -0x14));
    }
    *(Setup **)((int)ppoVar9 + -8) = setup;
    *(Setup **)((int)ppoVar9 + -0xc) = setup;
    *(undefined4 **)((int)ppoVar9 + -0x10) = local_208;
    *(int **)((int)ppoVar9 + -0x14) = local_12c;
    *(undefined4 *)((int)ppoVar9 + -0x18) = 0x80cf5ba;
    std::stringbuf::str();
    *(int **)((int)ppoVar9 + -0x14) = local_12c;
    *(Setup **)((int)ppoVar9 + -0x18) = setup;
    *(undefined4 *)((int)ppoVar9 + -0x1c) = 0x80cf5c8;
    Setup::displayErrorWindow(*(Setup **)((int)ppoVar9 + -0x18),*(string **)((int)ppoVar9 + -0x14));
    iVar5 = local_12c[0] + -0xc;
    LOCK();
    piVar4 = (int *)(local_12c[0] + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      *(undefined4 *)((int)ppoVar9 + -0xc) = 0xffffffff;
      *(undefined4 *)((int)ppoVar9 + -0x10) = 0xffffffff;
      *(int **)((int)ppoVar9 + -0x14) = local_3c;
      *(int *)((int)ppoVar9 + -0x18) = iVar5;
      *(undefined4 *)((int)ppoVar9 + -0x1c) = 0x80cf644;
      std::string::_Rep::_M_destroy(*(allocator **)((int)ppoVar9 + -0x18));
      iVar5 = extraout_ECX_00;
    }
    *(int *)((int)ppoVar9 + -0xc) = iVar5;
    *(int *)((int)ppoVar9 + -0x10) = iVar5;
    *(int **)((int)ppoVar9 + -0x14) = local_12c;
    piVar10 = (int *)((int)ppoVar9 + -0x18);
    *(int *)((int)ppoVar9 + -0x18) = local_1b8 + -0xc;
    local_20c = &DAT_0871267c;
    local_1b4 = &DAT_08712690;
    local_208[0] = 0x8712610;
    *(undefined4 *)((int)ppoVar9 + -0x1c) = 0x80cf60f;
    std::string::_Rep::_M_dispose(*(allocator **)((int)ppoVar9 + -0x18));
    *(undefined4 **)((int)ppoVar9 + -0x18) = local_208;
    *(undefined4 *)((int)ppoVar9 + -0x1c) = 0x80cf61d;
    std::streambuf::~streambuf(*(streambuf **)((int)ppoVar9 + -0x18));
    *(undefined4 *)((int)ppoVar9 + -0x14) = 0x87123ec;
    *(undefined ***)((int)ppoVar9 + -0x18) = &local_20c;
    *(undefined4 *)((int)ppoVar9 + -0x1c) = 0x80cf62a;
    std::ostream::~ostream(*(ostream **)((int)ppoVar9 + -0x18));
    *(undefined ***)((int)ppoVar9 + -0x18) = &local_1b4;
LAB_080cf070:
    piVar10[-1] = 0x80cf075;
    std::ios::~ios((ios *)*piVar10);
    local_12c[0] = extraout_EDX_00;
  }
  else {
    if ((int)param_1 < 4) {
      if (param_1 == (undefined4 *)0x2) {
        param_1 = local_208;
        *(undefined1 **)((int)ppoVar9 + -0x10) = local_1b0;
        *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80cef41;
        std::ios_base::ios_base(*(ios_base **)((int)ppoVar9 + -0x10));
        local_1b4 = (undefined *)0x8712490;
        *(undefined4 *)((int)ppoVar9 + -8) = 0;
        *(undefined4 *)((int)ppoVar9 + -0xc) = 0x87123ec;
        *(undefined ***)((int)ppoVar9 + -0x10) = &local_20c;
        *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80cef61;
        std::ostream::ostream
                  (*(ostream **)((int)ppoVar9 + -0x10),*(streambuf **)((int)ppoVar9 + -0xc));
        local_20c = &DAT_0871267c;
        *(undefined4 *)((int)ppoVar9 + -0xc) = 0x10;
        *(undefined4 **)((int)ppoVar9 + -0x10) = param_1;
        local_1b4 = &DAT_08712690;
        *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80cef7f;
        std::stringbuf::stringbuf();
        *(undefined4 **)((int)ppoVar9 + -0xc) = param_1;
        *(undefined ***)((int)ppoVar9 + -0x10) = &local_1b4;
        *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80cef8e;
        std::ios::init(*(EVP_PKEY_CTX **)((int)ppoVar9 + -0x10));
        *(code **)((int)ppoVar9 + -0xc) = std::endl<char,std::char_traits<char>>;
        *(string **)((int)ppoVar9 + -0x1c) = param_6;
        *(undefined **)((int)ppoVar9 + -0x2c) = &DAT_0866e03b;
        *(string **)((int)ppoVar9 + -0x3c) = param_2;
        *(undefined4 *)((int)ppoVar9 + -0x4c) = 0x5b;
        *(string **)((int)ppoVar9 + -0x5c) = (string *)local_2c;
        *(undefined ***)((int)ppoVar9 + -0x60) = &local_20c;
        *(undefined4 *)((int)ppoVar9 + -100) = 0x80cefc0;
        poVar3 = std::operator<<(*(ostream **)((int)ppoVar9 + -0x60),
                                 *(string **)((int)ppoVar9 + -0x5c));
        *(ostream **)((int)ppoVar9 + -0x50) = poVar3;
        *(undefined4 *)((int)ppoVar9 + -0x54) = 0x80cefc9;
        poVar3 = std::operator<<(*(ostream **)((int)ppoVar9 + -0x50),*(char *)((int)ppoVar9 + -0x4c)
                                );
        *(ostream **)((int)ppoVar9 + -0x40) = poVar3;
        *(undefined4 *)((int)ppoVar9 + -0x44) = 0x80cefd2;
        poVar3 = std::operator<<(*(ostream **)((int)ppoVar9 + -0x40),
                                 *(string **)((int)ppoVar9 + -0x3c));
        *(ostream **)((int)ppoVar9 + -0x30) = poVar3;
        *(undefined4 *)((int)ppoVar9 + -0x34) = 0x80cefdb;
        poVar3 = std::operator<<(*(ostream **)((int)ppoVar9 + -0x30),
                                 *(char **)((int)ppoVar9 + -0x2c));
        *(ostream **)((int)ppoVar9 + -0x20) = poVar3;
        *(undefined4 *)((int)ppoVar9 + -0x24) = 0x80cefe4;
        poVar3 = std::operator<<(*(ostream **)((int)ppoVar9 + -0x20),
                                 *(string **)((int)ppoVar9 + -0x1c));
        *(ostream **)((int)ppoVar9 + -0x10) = poVar3;
        *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80cefed;
        std::ostream::operator<<
                  (*(ostream **)((int)ppoVar9 + -0x10),
                   *(_func_ostream_ptr_ostream_ptr **)((int)ppoVar9 + -0xc));
        *(undefined4 **)((int)ppoVar9 + -0xc) = param_1;
        *(int **)((int)ppoVar9 + -0x10) = local_12c;
        *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80ceff6;
        std::stringbuf::str();
        iVar5 = *ref2::io::mainConsole;
        *(int **)((int)ppoVar9 + -0x10) = local_12c;
        *(int **)((int)ppoVar9 + -0x14) = ref2::io::mainConsole;
        pcVar14 = *(code **)(iVar5 + 0x10);
        *(undefined4 *)((int)ppoVar9 + -0x18) = 0x80cf004;
        (*pcVar14)();
        LOCK();
        piVar4 = (int *)(local_12c[0] + -4);
        iVar5 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar5 < 1) {
          *(int *)((int)ppoVar9 + -8) = iVar5;
          *(int *)((int)ppoVar9 + -0xc) = iVar5;
          *(int **)((int)ppoVar9 + -0x10) = local_3c;
          *(int *)((int)ppoVar9 + -0x14) = local_12c[0] + -0xc;
          *(undefined4 *)((int)ppoVar9 + -0x18) = 0x80cf086;
          std::string::_Rep::_M_destroy(*(allocator **)((int)ppoVar9 + -0x14));
        }
        *(string **)((int)ppoVar9 + -8) = (string *)local_2c;
        *(string **)((int)ppoVar9 + -0xc) = (string *)local_2c;
        *(int **)((int)ppoVar9 + -0x10) = local_12c;
        piVar10 = (int *)((int)ppoVar9 + -0x14);
        *(int *)((int)ppoVar9 + -0x14) = local_1b8 + -0xc;
        local_20c = &DAT_0871267c;
        local_1b4 = &DAT_08712690;
        local_208[0] = 0x8712610;
        *(undefined4 *)((int)ppoVar9 + -0x18) = 0x80cf04c;
        std::string::_Rep::_M_dispose(*(allocator **)((int)ppoVar9 + -0x14));
        *(undefined4 **)((int)ppoVar9 + -0x14) = param_1;
LAB_080cf04f:
        piVar10[-1] = 0x80cf054;
        std::streambuf::~streambuf((streambuf *)*piVar10);
        piVar10[1] = 0x87123ec;
        *piVar10 = (int)&local_20c;
        piVar10[-1] = 0x80cf067;
        std::ostream::~ostream((ostream *)*piVar10);
        *piVar10 = (int)&local_1b4;
        goto LAB_080cf070;
      }
    }
    else if (param_1 == (undefined4 *)0x4) {
      *(undefined1 **)((int)ppoVar9 + -0x10) = local_1b0;
      *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80cf0ae;
      std::ios_base::ios_base(*(ios_base **)((int)ppoVar9 + -0x10));
      local_1b4 = (undefined *)0x8712490;
      *(undefined4 *)((int)ppoVar9 + -8) = 0;
      *(undefined4 *)((int)ppoVar9 + -0xc) = 0x87123ec;
      *(undefined ***)((int)ppoVar9 + -0x10) = &local_20c;
      *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80cf0ce;
      std::ostream::ostream
                (*(ostream **)((int)ppoVar9 + -0x10),*(streambuf **)((int)ppoVar9 + -0xc));
      local_20c = &DAT_0871267c;
      *(undefined4 *)((int)ppoVar9 + -0xc) = 0x10;
      *(undefined4 **)((int)ppoVar9 + -0x10) = local_208;
      local_1b4 = &DAT_08712690;
      *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80cf0f2;
      std::stringbuf::stringbuf();
      *(undefined4 **)((int)ppoVar9 + -0xc) = local_208;
      *(undefined ***)((int)ppoVar9 + -0x10) = &local_1b4;
      *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80cf0fb;
      std::ios::init(*(EVP_PKEY_CTX **)((int)ppoVar9 + -0x10));
      iVar5 = *(int *)(*(int *)param_2 + -0xc);
      ppuVar12 = &local_1b4;
      if (iVar5 != 0) {
        *(int *)((int)ppoVar9 + -4) = iVar5;
        *(int *)((int)ppoVar9 + -8) = iVar5;
        *(code **)((int)ppoVar9 + -0xc) = std::endl<char,std::char_traits<char>>;
        *(string **)((int)ppoVar9 + -0x1c) = param_2;
        *(char **)((int)ppoVar9 + -0x2c) = "Module: ";
        *(undefined ***)((int)ppoVar9 + -0x30) = &local_20c;
        *(undefined4 *)((int)ppoVar9 + -0x34) = 0x80cf2f1;
        poVar3 = std::operator<<(*(ostream **)((int)ppoVar9 + -0x30),
                                 *(char **)((int)ppoVar9 + -0x2c));
        *(ostream **)((int)ppoVar9 + -0x20) = poVar3;
        *(undefined4 *)((int)ppoVar9 + -0x24) = 0x80cf2fa;
        poVar3 = std::operator<<(*(ostream **)((int)ppoVar9 + -0x20),
                                 *(string **)((int)ppoVar9 + -0x1c));
        *(ostream **)((int)ppoVar9 + -0x10) = poVar3;
        *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80cf303;
        std::ostream::operator<<
                  (*(ostream **)((int)ppoVar9 + -0x10),
                   *(_func_ostream_ptr_ostream_ptr **)((int)ppoVar9 + -0xc));
        ppuVar12 = *(undefined ***)((int)ppoVar9 + -0xc);
        *(code **)((int)ppoVar9 + -0xc) = std::endl<char,std::char_traits<char>>;
        *(string **)((int)ppoVar9 + -0x1c) = param_7;
        *(char **)((int)ppoVar9 + -0x2c) = "File: ";
        *(undefined ***)((int)ppoVar9 + -0x30) = &local_20c;
        *(undefined4 *)((int)ppoVar9 + -0x34) = 0x80cf325;
        poVar3 = std::operator<<(*(ostream **)((int)ppoVar9 + -0x30),
                                 *(char **)((int)ppoVar9 + -0x2c));
        *(ostream **)((int)ppoVar9 + -0x20) = poVar3;
        *(undefined4 *)((int)ppoVar9 + -0x24) = 0x80cf32e;
        poVar3 = std::operator<<(*(ostream **)((int)ppoVar9 + -0x20),
                                 *(string **)((int)ppoVar9 + -0x1c));
        *(ostream **)((int)ppoVar9 + -0x10) = poVar3;
        *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80cf337;
        std::ostream::operator<<
                  (*(ostream **)((int)ppoVar9 + -0x10),
                   *(_func_ostream_ptr_ostream_ptr **)((int)ppoVar9 + -0xc));
        *(char **)((int)ppoVar9 + -0xc) = "Line: ";
        *(undefined ***)((int)ppoVar9 + -0x10) = &local_20c;
        *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80cf34a;
        poVar3 = std::operator<<(*(ostream **)((int)ppoVar9 + -0x10),*(char **)((int)ppoVar9 + -0xc)
                                );
        uVar6 = *(uint *)(poVar3 + *(int *)(*(int *)poVar3 + -0xc) + 0xc);
        if (((uVar6 & 0x40) == 0) && (uVar6 = uVar6 & 8, uVar6 == 0)) {
          *(undefined4 *)((int)ppoVar9 + -4) = 0;
          *(undefined4 *)((int)ppoVar9 + -8) = 0;
          *(undefined ***)((int)ppoVar9 + -0xc) = param_4;
          *(ostream **)((int)ppoVar9 + -0x10) = poVar3;
          *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80cf3a7;
          uVar7 = std::ostream::operator<<
                            (*(ostream **)((int)ppoVar9 + -0x10),*(long *)((int)ppoVar9 + -0xc));
        }
        else {
          *(uint *)((int)ppoVar9 + -4) = uVar6;
          *(uint *)((int)ppoVar9 + -8) = uVar6;
          *(undefined ***)((int)ppoVar9 + -0xc) = param_4;
          *(ostream **)((int)ppoVar9 + -0x10) = poVar3;
          *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80cf373;
          uVar7 = std::ostream::operator<<
                            (*(ostream **)((int)ppoVar9 + -0x10),*(ulong *)((int)ppoVar9 + -0xc));
          param_4 = ppuVar12;
        }
        *(code **)((int)ppoVar9 + -0xc) = std::endl<char,std::char_traits<char>>;
        *(undefined4 *)((int)ppoVar9 + -0x10) = uVar7;
        *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80cf380;
        std::ostream::operator<<
                  (*(ostream **)((int)ppoVar9 + -0x10),
                   *(_func_ostream_ptr_ostream_ptr **)((int)ppoVar9 + -0xc));
        *(code **)((int)ppoVar9 + -0xc) = std::endl<char,std::char_traits<char>>;
        *(undefined ***)((int)ppoVar9 + -0x10) = &local_20c;
        *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80cf393;
        std::ostream::operator<<
                  (*(ostream **)((int)ppoVar9 + -0x10),
                   *(_func_ostream_ptr_ostream_ptr **)((int)ppoVar9 + -0xc));
        ppuVar12 = param_4;
      }
      iVar5 = *(int *)(*(int *)param_5 + -0xc);
      if (iVar5 != 0) {
        *(int *)((int)ppoVar9 + -4) = iVar5;
        *(int *)((int)ppoVar9 + -8) = iVar5;
        *(code **)((int)ppoVar9 + -0xc) = std::endl<char,std::char_traits<char>>;
        *(string **)((int)ppoVar9 + -0x1c) = param_5;
        *(char **)((int)ppoVar9 + -0x2c) = "Expression: ";
        *(undefined ***)((int)ppoVar9 + -0x30) = &local_20c;
        *(undefined4 *)((int)ppoVar9 + -0x34) = 0x80cf2b8;
        poVar3 = std::operator<<(*(ostream **)((int)ppoVar9 + -0x30),
                                 *(char **)((int)ppoVar9 + -0x2c));
        *(ostream **)((int)ppoVar9 + -0x20) = poVar3;
        *(undefined4 *)((int)ppoVar9 + -0x24) = 0x80cf2c1;
        poVar3 = std::operator<<(*(ostream **)((int)ppoVar9 + -0x20),
                                 *(string **)((int)ppoVar9 + -0x1c));
        *(ostream **)((int)ppoVar9 + -0x10) = poVar3;
        *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80cf2ca;
        std::ostream::operator<<
                  (*(ostream **)((int)ppoVar9 + -0x10),
                   *(_func_ostream_ptr_ostream_ptr **)((int)ppoVar9 + -0xc));
      }
      if (*(int *)(*(int *)param_6 + -0xc) != 0) {
        *(undefined ***)((int)ppoVar9 + -4) = ppuVar12;
        *(undefined ***)((int)ppoVar9 + -8) = ppuVar12;
        *(code **)((int)ppoVar9 + -0xc) = std::endl<char,std::char_traits<char>>;
        *(string **)((int)ppoVar9 + -0x1c) = param_6;
        *(undefined ***)((int)ppoVar9 + -0x20) = &local_20c;
        *(undefined4 *)((int)ppoVar9 + -0x24) = 0x80cf288;
        poVar3 = std::operator<<(*(ostream **)((int)ppoVar9 + -0x20),
                                 *(string **)((int)ppoVar9 + -0x1c));
        *(ostream **)((int)ppoVar9 + -0x10) = poVar3;
        *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80cf291;
        std::ostream::operator<<
                  (*(ostream **)((int)ppoVar9 + -0x10),
                   *(_func_ostream_ptr_ostream_ptr **)((int)ppoVar9 + -0xc));
      }
      iVar5 = *ref2::io::mainConsole;
      *(int **)((int)ppoVar9 + -0x10) = ref2::io::mainConsole;
      pcVar14 = *(code **)(iVar5 + 0x80);
      *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80cf13f;
      piVar4 = (int *)(*pcVar14)();
      iVar5 = *piVar4;
      if (*(int *)(iVar5 + -0xc) != 0) {
        *(undefined4 *)((int)ppoVar9 + -4) = extraout_ECX;
        *(undefined4 *)((int)ppoVar9 + -8) = extraout_ECX;
        *(int **)((int)ppoVar9 + -0xc) = piVar4;
        *(char **)((int)ppoVar9 + -0x1c) = "Current confile:";
        *(undefined ***)((int)ppoVar9 + -0x20) = &local_20c;
        *(undefined4 *)((int)ppoVar9 + -0x24) = 0x80cf24d;
        poVar3 = std::operator<<(*(ostream **)((int)ppoVar9 + -0x20),
                                 *(char **)((int)ppoVar9 + -0x1c));
        *(ostream **)((int)ppoVar9 + -0x10) = poVar3;
        *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80cf256;
        std::operator<<(*(ostream **)((int)ppoVar9 + -0x10),*(string **)((int)ppoVar9 + -0xc));
        *(code **)((int)ppoVar9 + -0xc) = std::endl<char,std::char_traits<char>>;
        *(undefined ***)((int)ppoVar9 + -0x10) = &local_20c;
        *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80cf269;
        iVar5 = std::ostream::operator<<
                          (*(ostream **)((int)ppoVar9 + -0x10),
                           *(_func_ostream_ptr_ostream_ptr **)((int)ppoVar9 + -0xc));
      }
      *(int *)((int)ppoVar9 + -4) = iVar5;
      param_1 = (undefined4 *)0xffffffff;
      *(int *)((int)ppoVar9 + -8) = iVar5;
      *(undefined4 **)((int)ppoVar9 + -0xc) = local_208;
      *(int **)((int)ppoVar9 + -0x10) = local_12c;
      *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80cf163;
      std::stringbuf::str();
      *(int **)((int)ppoVar9 + -0x10) = local_12c;
      *(Setup **)((int)ppoVar9 + -0x14) = setup;
      *(undefined4 *)((int)ppoVar9 + -0x18) = 0x80cf171;
      Setup::addPureLogEntry(*(Setup **)((int)ppoVar9 + -0x14),*(string **)((int)ppoVar9 + -0x10));
      LOCK();
      piVar4 = (int *)(local_12c[0] + -4);
      iVar5 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        *(int *)((int)ppoVar9 + -8) = local_12c[0];
        *(int *)((int)ppoVar9 + -0xc) = local_12c[0];
        *(int **)((int)ppoVar9 + -0x10) = local_3c;
        *(int *)((int)ppoVar9 + -0x14) = local_12c[0] + -0xc;
        *(undefined4 *)((int)ppoVar9 + -0x18) = 0x80cf22e;
        std::string::_Rep::_M_destroy(*(allocator **)((int)ppoVar9 + -0x14));
      }
      if (setup[0x3bd] != (Setup)0x0) goto LAB_080cf833;
      *(Setup **)((int)ppoVar9 + -8) = setup;
      *(Setup **)((int)ppoVar9 + -0xc) = setup;
      *(undefined4 **)((int)ppoVar9 + -0x10) = local_208;
      *(int **)((int)ppoVar9 + -0x14) = local_12c;
      *(undefined4 *)((int)ppoVar9 + -0x18) = 0x80cf1ad;
      std::stringbuf::str();
      *(int **)((int)ppoVar9 + -0x14) = local_12c;
      *(Setup **)((int)ppoVar9 + -0x18) = setup;
      *(undefined4 *)((int)ppoVar9 + -0x1c) = 0x80cf1bc;
      Setup::displayErrorWindow
                (*(Setup **)((int)ppoVar9 + -0x18),*(string **)((int)ppoVar9 + -0x14));
      LOCK();
      piVar4 = (int *)(local_12c[0] + -4);
      iVar5 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        *(undefined4 *)((int)ppoVar9 + -0xc) = 0xffffffff;
        *(undefined4 *)((int)ppoVar9 + -0x10) = 0xffffffff;
        *(int **)((int)ppoVar9 + -0x14) = local_3c;
        *(int *)((int)ppoVar9 + -0x18) = local_12c[0] + -0xc;
        *(undefined4 *)((int)ppoVar9 + -0x1c) = 0x80cf21d;
        std::string::_Rep::_M_destroy(*(allocator **)((int)ppoVar9 + -0x18));
        local_12c[0] = extraout_EDX_01;
      }
      *(int *)((int)ppoVar9 + -0xc) = local_12c[0];
      *(int *)((int)ppoVar9 + -0x10) = local_12c[0];
      *(int **)((int)ppoVar9 + -0x14) = local_12c;
      piVar10 = (int *)((int)ppoVar9 + -0x18);
      *(int *)((int)ppoVar9 + -0x18) = local_1b8 + -0xc;
      local_20c = &DAT_0871267c;
      local_1b4 = &DAT_08712690;
      local_208[0] = 0x8712610;
      *(undefined4 *)((int)ppoVar9 + -0x1c) = 0x80cf203;
      std::string::_Rep::_M_dispose(*(allocator **)((int)ppoVar9 + -0x18));
      *(undefined4 **)((int)ppoVar9 + -0x18) = local_208;
      goto LAB_080cf04f;
    }
    *(string **)((int)ppoVar9 + -4) = psVar8;
    *(string **)((int)ppoVar9 + -8) = psVar8;
    *(string **)((int)ppoVar9 + -0xc) = param_6;
    *(int **)((int)ppoVar9 + -0x10) = local_12c;
    *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80cee57;
    std::string::string(*(string **)((int)ppoVar9 + -0x10),*(string **)((int)ppoVar9 + -0xc));
    *(undefined4 *)((int)ppoVar9 + -8) = 10;
    *(undefined4 *)((int)ppoVar9 + -0xc) = 1;
    *(int **)((int)ppoVar9 + -0x10) = local_12c;
    *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80cee64;
    std::string::append(*(uint *)((int)ppoVar9 + -0x10),*(char *)((int)ppoVar9 + -0xc));
    iVar5 = *ref2::io::mainConsole;
    *(int **)((int)ppoVar9 + -0xc) = local_12c;
    *(int **)((int)ppoVar9 + -0x10) = ref2::io::mainConsole;
    pcVar14 = *(code **)(iVar5 + 0x10);
    *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80cee72;
    (*pcVar14)();
    LOCK();
    piVar4 = (int *)(local_12c[0] + -4);
    iVar5 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (0 < iVar5) goto LAB_080cee8e;
    *(undefined4 **)((int)ppoVar9 + -4) = param_1;
    *(undefined4 **)((int)ppoVar9 + -8) = param_1;
    *(int **)((int)ppoVar9 + -0xc) = local_3c;
    piVar10 = (int *)((int)ppoVar9 + -0x10);
    *(int *)((int)ppoVar9 + -0x10) = local_12c[0] + -0xc;
    *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80cef24;
    std::string::_Rep::_M_destroy(*(allocator **)((int)ppoVar9 + -0x10));
    local_12c[0] = extraout_EDX;
  }
  ppoVar9 = (ostream **)((int)piVar10 + 0x10);
LAB_080cee8e:
  *(int *)((int)ppoVar9 + -4) = local_12c[0];
  *(int *)((int)ppoVar9 + -8) = local_12c[0];
  *(int **)((int)ppoVar9 + -0xc) = local_12c;
  *(int *)((int)ppoVar9 + -0x10) = local_c8 + -0xc;
  local_11c = &DAT_0871267c;
  local_c4 = &DAT_08712690;
  local_118[0] = 0x8712610;
  *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80ceebe;
  std::string::_Rep::_M_dispose(*(allocator **)((int)ppoVar9 + -0x10));
  *(undefined4 **)((int)ppoVar9 + -0x10) = local_118;
  *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80ceecc;
  std::streambuf::~streambuf(*(streambuf **)((int)ppoVar9 + -0x10));
  *(undefined4 *)((int)ppoVar9 + -0xc) = 0x87123ec;
  *(undefined ***)((int)ppoVar9 + -0x10) = &local_11c;
  *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80ceedf;
  std::ostream::~ostream(*(ostream **)((int)ppoVar9 + -0x10));
  *(undefined ***)((int)ppoVar9 + -0x10) = &local_c4;
  *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80ceeed;
  std::ios::~ios(*(ios **)((int)ppoVar9 + -0x10));
  LOCK();
  piVar4 = (int *)(local_2c[0] + -4);
  iVar5 = *piVar4;
  *piVar4 = *piVar4 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    *(undefined4 **)((int)ppoVar9 + -4) = param_1;
    *(undefined4 **)((int)ppoVar9 + -8) = param_1;
    *(int **)((int)ppoVar9 + -0xc) = local_12c;
    *(undefined1 **)((int)ppoVar9 + -0x10) = local_2c[0] + -0xc;
    *(undefined4 *)((int)ppoVar9 + -0x14) = 0x80cef13;
    std::string::_Rep::_M_destroy(*(allocator **)((int)ppoVar9 + -0x10));
  }
  return;
}

