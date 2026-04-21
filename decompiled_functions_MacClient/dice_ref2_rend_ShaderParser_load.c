/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::ShaderParser::load
 * Entry: 00231aa4
 * Naming: semantic
 */


/* dice::ref2::rend::ShaderParser::load(std::string const&, __bool8) */

undefined8 dice::ref2::rend::ShaderParser::load(ShaderParser *param_1,undefined8 param_2)

{
  char cVar10;
  undefined8 uVar1;
  ulonglong uVar2;
  uchar *puVar5;
  ulonglong uVar3;
  string *psVar6;
  int *piVar7;
  char *pcVar8;
  longlong lVar4;
  int iVar9;
  double dVar11;
  double dVar12;
  File aFStack_180 [4];
  float local_17c;
  ref2 arStack_178 [12];
  string asStack_16c [12];
  ref2 arStack_160 [12];
  string asStack_154 [12];
  string asStack_148 [12];
  string asStack_13c [12];
  string local_130;
  char acStack_12f [7];
  char *local_128;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  string asStack_110 [12];
  string asStack_104 [12];
  string asStack_f8 [12];
  string asStack_ec [12];
  string asStack_e0 [12];
  string asStack_d4 [12];
  string asStack_c8 [12];
  string asStack_bc [12];
  string asStack_b0 [12];
  string asStack_a4 [12];
  string asStack_98 [12];
  string asStack_8c [12];
  string asStack_80 [12];
  string asStack_74 [116];
  
  io::File::File(aFStack_180);
  cVar10 = io::File::open(aFStack_180,param_2,2,0,0);
  if (cVar10 == '\0') {
    io::File::~File(aFStack_180);
    uVar1 = 0;
  }
  else {
    uVar2 = io::File::getSize(aFStack_180);
    if (uVar2 == 0) {
      io::File::~File(aFStack_180);
      uVar1 = 0;
    }
    else {
      puVar5 = operator_new__((ulong)uVar2);
      if (puVar5 == (uchar *)0x0) {
        io::File::~File(aFStack_180);
        uVar1 = 0;
      }
      else {
        uVar3 = io::File::read(aFStack_180,(uint)puVar5);
        if ((uVar2 & 0xffffffff) == (uVar3 & 0xffffffff)) {
          TokenStream::init((TokenStream *)(param_1 + 4),(ulong)uVar2,puVar5);
          operator_delete__(puVar5);
          extractEverythingExceptExt(arStack_178,(string *)param_2);
          dVar12 = 1.0;
          while (iVar9 = TokenStream::getTokensLeft((TokenStream *)(param_1 + 4)), iVar9 != 0) {
            cVar10 = TokenStream::equals((TokenStream *)(param_1 + 4),"subshader");
            if (cVar10 == '\0') {
              TokenStream::get((TokenStream *)(param_1 + 4));
              std::operator+((char *)asStack_80,(string *)"Unexpected token \"");
              std::operator+(asStack_74,(char *)asStack_80);
              throwGeneral(param_1,asStack_74);
              std::string::~string(asStack_74);
              std::string::~string(asStack_80);
            }
            else {
              TokenStream::moveNext((TokenStream *)(param_1 + 4));
              psVar6 = (string *)TokenStream::moveGet((TokenStream *)(param_1 + 4));
              std::string::string(asStack_16c,psVar6);
              psVar6 = (string *)TokenStream::moveGet((TokenStream *)(param_1 + 4));
              getFixPathDelimiters(arStack_160,psVar6,'/');
              std::string::string(asStack_110,"{");
              forceNextEquals(param_1,asStack_110);
              std::string::~string(asStack_110);
              std::operator+(asStack_104,(char *)arStack_178);
              std::operator+(asStack_154,asStack_104,asStack_16c);
              std::string::~string(asStack_104);
              fixPathDelimiters(asStack_154,'/');
              std::string::find((string *)arStack_160,'/',0);
              std::string::substr((ulong)asStack_148,(ulong)arStack_160);
              std::string::substr((ulong)asStack_f8,(ulong)arStack_160);
              std::string::assign((string *)arStack_160,asStack_f8);
              std::string::~string(asStack_f8);
              piVar7 = (int *)(**(code **)(*shaderManager + 0x28))(shaderManager,asStack_148);
              if (piVar7 == (int *)0x0) {
                std::operator+((char *)asStack_ec,(string *)"No subshader builder called \"");
                std::operator+(asStack_e0,(char *)asStack_ec);
                throwGeneral(param_1,asStack_e0);
                std::string::~string(asStack_e0);
                std::string::~string(asStack_ec);
              }
              cVar10 = (**(code **)(*piVar7 + 0x10))(piVar7,asStack_16c,arStack_160);
              if (cVar10 == '\0') {
                std::string::string(asStack_d4,"Urk");
                throwGeneral(param_1,asStack_d4);
                std::string::~string(asStack_d4);
              }
              while ((cVar10 = TokenStream::equals((TokenStream *)(param_1 + 4),"}"), cVar10 == '\0'
                     && (iVar9 = TokenStream::getTokensLeft((TokenStream *)(param_1 + 4)),
                        iVar9 != 0))) {
                psVar6 = (string *)TokenStream::moveGet((TokenStream *)(param_1 + 4));
                std::string::string(asStack_13c,psVar6);
                psVar6 = (string *)TokenStream::moveGet((TokenStream *)(param_1 + 4));
                std::string::string(&local_130,psVar6);
                std::string::string(asStack_c8,&local_130);
                std::string::string(asStack_bc,"true");
                cVar10 = FUN_00231a6c(asStack_c8,asStack_bc);
                std::string::~string(asStack_bc);
                std::string::~string(asStack_c8);
                if (cVar10 == '\0') {
                  std::string::string(asStack_b0,&local_130);
                  std::string::string(asStack_a4,"false");
                  cVar10 = FUN_00231a6c(asStack_b0,asStack_a4);
                  std::string::~string(asStack_a4);
                  std::string::~string(asStack_b0);
                  if (cVar10 == '\0') {
                    pcVar8 = local_128;
                    if (((ulonglong)(byte)local_130 << 0x20) >> 0x27 == 0) {
                      pcVar8 = acStack_12f;
                    }
                    iVar9 = _sscanf(pcVar8,"%f",&local_17c);
                    if (iVar9 == 1) {
                      cVar10 = TokenStream::equals((TokenStream *)(param_1 + 4),";");
                      if (cVar10 == '\0') {
                        local_120 = local_17c;
                        dVar11 = (double)TokenStream::moveGetFloat((TokenStream *)(param_1 + 4));
                        local_11c = (float)dVar11;
                        dVar11 = (double)TokenStream::moveGetFloat((TokenStream *)(param_1 + 4));
                        local_118 = (float)dVar11;
                        cVar10 = TokenStream::equals((TokenStream *)(param_1 + 4),";");
                        dVar11 = dVar12;
                        if (cVar10 == '\0') {
                          dVar11 = (double)TokenStream::moveGetFloat((TokenStream *)(param_1 + 4));
                        }
                        local_114 = (float)dVar11;
                        (**(code **)(*piVar7 + 0x28))(piVar7,asStack_13c,&local_120);
                      }
                      else {
                        (**(code **)(*piVar7 + 0x1c))((double)local_17c,piVar7,asStack_13c);
                      }
                    }
                    else {
                      (**(code **)(*piVar7 + 0x18))(piVar7,asStack_13c,&local_130);
                    }
                  }
                  else {
                    (**(code **)(*piVar7 + 0x24))(piVar7,asStack_13c,0);
                  }
                }
                else {
                  (**(code **)(*piVar7 + 0x24))(piVar7,asStack_13c,1);
                }
                std::string::string(asStack_98,";");
                forceNextEquals(param_1,asStack_98);
                std::string::~string(asStack_98);
                std::string::~string(&local_130);
                std::string::~string(asStack_13c);
              }
              std::string::string(asStack_8c,"}");
              forceNextEquals(param_1,asStack_8c);
              std::string::~string(asStack_8c);
              lVar4 = (**(code **)(*piVar7 + 0x14))(piVar7);
              if (lVar4 != 0) {
                ShaderHandler::addShader(*(ShaderHandler **)param_1,asStack_154,(IShader *)lVar4);
              }
              std::string::~string(asStack_148);
              std::string::~string(asStack_154);
              std::string::~string((string *)arStack_160);
              std::string::~string(asStack_16c);
            }
          }
          std::string::~string((string *)arStack_178);
          io::File::~File(aFStack_180);
          uVar1 = 1;
        }
        else {
          io::File::~File(aFStack_180);
          uVar1 = 0;
        }
      }
    }
  }
  return uVar1;
}


