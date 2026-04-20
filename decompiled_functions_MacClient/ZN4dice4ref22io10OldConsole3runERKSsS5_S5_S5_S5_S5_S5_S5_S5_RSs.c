/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref22io10OldConsole3runERKSsS5_S5_S5_S5_S5_S5_S5_S5_RSs
 * Entry: 0029b438
 * Naming: semantic
 */


undefined8
__ZN4dice4ref22io10OldConsole3runERKSsS5_S5_S5_S5_S5_S5_S5_S5_RSs
          (OldConsole *param_1,string *param_2,byte *param_3,byte *param_4,byte *param_5,
          byte *param_6,byte *param_7,byte *param_8)

{
  char *pcVar1;
  int iVar5;
  char cVar8;
  undefined8 uVar2;
  ulonglong uVar3;
  uchar *puVar6;
  ulonglong uVar4;
  int iVar7;
  undefined *puVar9;
  undefined4 uVar10;
  uint uVar11;
  byte *in_stack_00000038;
  byte *in_stack_0000003c;
  string *in_stack_00000040;
  File aFStack_230 [4];
  string local_22c;
  char local_22b [7];
  char *local_224;
  string asStack_220 [12];
  string asStack_214 [12];
  string asStack_208 [12];
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  string asStack_1f0 [12];
  string asStack_1e4 [12];
  string asStack_1d8 [12];
  string asStack_1cc [12];
  string asStack_1c0 [12];
  string asStack_1b4 [12];
  string asStack_1a8 [12];
  string asStack_19c [12];
  string asStack_190 [12];
  string asStack_184 [12];
  string asStack_178 [12];
  string asStack_16c [12];
  string asStack_160 [12];
  string asStack_154 [12];
  string asStack_148 [12];
  string asStack_13c [12];
  string asStack_130 [12];
  string asStack_124 [12];
  string asStack_118 [12];
  string asStack_10c [12];
  string asStack_100 [12];
  string asStack_f4 [12];
  undefined *local_e8 [2];
  undefined **local_e0 [8];
  locale alStack_c0 [8];
  undefined1 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined **local_a4 [15];
  undefined4 local_68;
  undefined **local_64;
  undefined **local_60;
  
  puVar9 = &std::stringstream::vtable;
  dice::ref2::io::File::File(aFStack_230);
  std::string::string(&local_22c,param_2);
  iVar5 = std::string::find(param_2,'.',0);
  if (iVar5 == -1) {
    std::operator+(asStack_1f0,(char *)param_2);
    std::string::assign(&local_22c,asStack_1f0);
    std::string::~string(asStack_1f0);
  }
  if (param_1[0x160] != (OldConsole)0x0) {
    uVar3 = (ulonglong)(LZCOUNT((uint)((byte)local_22c >> 7)) << 0x20) >> 0x25;
    pcVar1 = local_224;
    if (uVar3 != 0) {
      pcVar1 = local_22b;
    }
    if (*pcVar1 != '/') {
      if (uVar3 != 0) {
        local_224 = local_22b;
      }
      if (*local_224 != '\\') {
        std::operator+(asStack_1d8,param_1 + 0x164,&local_22c);
        std::string::assign(&local_22c,asStack_1d8);
        std::string::~string(asStack_1d8);
        goto LAB_0029b5c4;
      }
    }
    iVar5 = std::string::find(&local_22c,"Settings/",0);
    if ((iVar5 == -1) && (iVar5 = std::string::find(&local_22c,"save/",0), iVar5 == -1)) {
      std::string::substr((ulong)asStack_1e4,(ulong)&local_22c);
      std::string::assign(&local_22c,asStack_1e4);
      std::string::~string(asStack_1e4);
    }
  }
LAB_0029b5c4:
  dice::ref2::fixPathDelimiters(&local_22c,'/');
  cVar8 = dice::ref2::io::File::open(aFStack_230,&local_22c,2,0,0);
  if (cVar8 == '\0') {
    std::operator+((char *)asStack_1cc,(string *)"Could not open file: ");
    std::operator+(asStack_1c0,(char *)asStack_1cc);
    std::string::assign(in_stack_00000040,asStack_1c0);
    std::string::~string(asStack_1c0);
    std::string::~string(asStack_1cc);
    std::string::~string(&local_22c);
    dice::ref2::io::File::~File(aFStack_230);
    uVar2 = 0;
  }
  else {
    param_1[0x624] = dice::ref2::io::FileManager::mOpenArchive;
    uVar3 = dice::ref2::io::File::getSize(aFStack_230);
    if (0 < (longlong)uVar3) {
      iVar5 = (int)uVar3;
      puVar6 = operator_new__(iVar5 + 2);
      uVar4 = dice::ref2::io::File::read(aFStack_230,(uint)puVar6);
      if ((uVar3 & 0xffffffff) != (uVar4 & 0xffffffff)) {
        std::operator+((char *)asStack_1b4,(string *)"Could not read file: ");
        std::operator+(asStack_1a8,(char *)asStack_1b4);
        std::string::assign(in_stack_00000040,asStack_1a8);
        std::string::~string(asStack_1a8);
        std::string::~string(asStack_1b4);
        std::string::~string(&local_22c);
        dice::ref2::io::File::~File(aFStack_230);
        return 0;
      }
      puVar6[iVar5] = '\n';
      puVar6[iVar5 + 1] = '\0';
      if (param_1[0x63c] != (OldConsole)0x0) {
        dice::ref2::io::Crc32::crc32((uint *)(param_1 + 0x638),puVar6,iVar5 + 1);
      }
      iVar5 = *(int *)(param_1 + 0x620);
      dice::ref2::io::OldConsole::incDepth(param_1);
      std::string::string(asStack_220,(string *)(param_1 + 0x224));
      local_68 = *(undefined4 *)(param_1 + 0x230);
      std::string::assign((string *)(param_1 + 0x224),&local_22c);
      *(undefined4 *)(param_1 + 0x230) = 0;
      std::string::string(asStack_214,(string *)(param_1 + 0x164));
      std::string::string(asStack_208,(string *)(param_1 + 0x170));
      if (param_1[0x160] != (OldConsole)0x0) {
        iVar7 = std::string::rfind(&local_22c,'/',0xffffffff);
        if (iVar7 == -1) {
          std::string::rfind(&local_22c,'\\',0xffffffff);
        }
        std::string::substr((ulong)asStack_19c,(ulong)&local_22c);
        std::string::assign((string *)(param_1 + 0x164),asStack_19c);
        std::string::~string(asStack_19c);
      }
      std::string::assign((string *)(param_1 + 0x170),&local_22c);
      if (((ulonglong)*in_stack_0000003c << 0x20) >> 0x27 == 0) {
        uVar3 = (ulonglong)*in_stack_0000003c & 0x7f;
      }
      else {
        uVar3 = (ulonglong)*(uint *)(in_stack_0000003c + 4);
      }
      if (uVar3 == 0) {
        if (((ulonglong)*in_stack_00000038 << 0x20) >> 0x27 == 0) {
          uVar3 = (ulonglong)*in_stack_00000038 & 0x7f;
        }
        else {
          uVar3 = (ulonglong)*(uint *)(in_stack_00000038 + 4);
        }
        if (uVar3 == 0) {
          if (((ulonglong)*param_8 << 0x20) >> 0x27 == 0) {
            uVar3 = (ulonglong)*param_8 & 0x7f;
          }
          else {
            uVar3 = (ulonglong)*(uint *)(param_8 + 4);
          }
          if (uVar3 == 0) {
            if (((ulonglong)*param_7 << 0x20) >> 0x27 == 0) {
              uVar3 = (ulonglong)*param_7 & 0x7f;
            }
            else {
              uVar3 = (ulonglong)*(uint *)(param_7 + 4);
            }
            if (uVar3 == 0) {
              if (((ulonglong)*param_6 << 0x20) >> 0x27 == 0) {
                uVar3 = (ulonglong)*param_6 & 0x7f;
              }
              else {
                uVar3 = (ulonglong)*(uint *)(param_6 + 4);
              }
              if (uVar3 == 0) {
                if (((ulonglong)*param_5 << 0x20) >> 0x27 == 0) {
                  uVar3 = (ulonglong)*param_5 & 0x7f;
                }
                else {
                  uVar3 = (ulonglong)*(uint *)(param_5 + 4);
                }
                if (uVar3 == 0) {
                  if (((ulonglong)*param_4 << 0x20) >> 0x27 == 0) {
                    uVar3 = (ulonglong)*param_4 & 0x7f;
                  }
                  else {
                    uVar3 = (ulonglong)*(uint *)(param_4 + 4);
                  }
                  if (uVar3 == 0) {
                    if (((ulonglong)*param_3 << 0x20) >> 0x27 == 0) {
                      uVar11 = *param_3 & 0x7f;
                    }
                    else {
                      uVar11 = *(uint *)(param_3 + 4);
                    }
                    uVar11 = (-uVar11 | uVar11) >> 0x1f;
                  }
                  else {
                    uVar11 = 2;
                  }
                }
                else {
                  uVar11 = 3;
                }
              }
              else {
                uVar11 = 4;
              }
            }
            else {
              uVar11 = 5;
            }
          }
          else {
            uVar11 = 6;
          }
        }
        else {
          uVar11 = 7;
        }
      }
      else {
        uVar11 = 8;
      }
      local_60 = &PTR__ios_00966b48;
      local_64 = &PTR_PTR_0096832c;
      local_a4[0] = &PTR__ios_00966b48;
      std::iostream::iostream((iostream *)local_e8,(streambuf *)&PTR_PTR_0096832c);
      local_e0[2] = (undefined **)0x0;
      uVar3 = ZEXT48(&PTR__streambuf_00966b08);
      local_e0[1] = &PTR__streambuf_00966b08;
      local_e0[3] = (undefined **)0x0;
      local_e0[4] = (undefined **)0x0;
      local_e0[5] = (undefined **)0x0;
      local_e0[6] = (undefined **)0x0;
      local_e0[7] = (undefined **)0x0;
      local_e8[0] = puVar9 + 0xc;
      local_e0[0] = (undefined **)(puVar9 + 0x20);
      local_a4[0] = (undefined **)(puVar9 + 0x34);
      std::locale::locale(alStack_c0);
      local_b4 = 0;
      local_e0[1] = &PTR__stringbuf_00966ac8;
      local_b8 = 0x18;
      local_b0 = 0;
      local_ac = 0;
      local_a8 = 0;
      std::ostream::operator<<((ostream *)local_e0,uVar11);
      std::string::string(asStack_190,"v_noArg");
      std::stringstream::str();
      (**(code **)(*(int *)param_1 + 0x38))(param_1,asStack_190,asStack_184);
      std::string::~string(asStack_184);
      std::string::~string(asStack_190);
      std::string::string(asStack_178,"v_arg1");
      (**(code **)(*(int *)param_1 + 0x38))(param_1,asStack_178,param_3);
      std::string::~string(asStack_178);
      std::string::string(asStack_16c,"v_arg2");
      (**(code **)(*(int *)param_1 + 0x38))(param_1,asStack_16c,param_4);
      std::string::~string(asStack_16c);
      std::string::string(asStack_160,"v_arg3");
      (**(code **)(*(int *)param_1 + 0x38))(param_1,asStack_160,param_5);
      std::string::~string(asStack_160);
      std::string::string(asStack_154,"v_arg4");
      (**(code **)(*(int *)param_1 + 0x38))(param_1,asStack_154,param_6);
      std::string::~string(asStack_154);
      std::string::string(asStack_148,"v_arg5");
      (**(code **)(*(int *)param_1 + 0x38))(param_1,asStack_148,param_7);
      std::string::~string(asStack_148);
      std::string::string(asStack_13c,"v_arg6");
      (**(code **)(*(int *)param_1 + 0x38))(param_1,asStack_13c,param_8);
      std::string::~string(asStack_13c);
      std::string::string(asStack_130,"v_arg7");
      (**(code **)(*(int *)param_1 + 0x38))(param_1,asStack_130,in_stack_00000038);
      std::string::~string(asStack_130);
      std::string::string(asStack_124,"v_arg8");
      (**(code **)(*(int *)param_1 + 0x38))(param_1,asStack_124,in_stack_0000003c);
      std::string::~string(asStack_124);
      std::string::string(asStack_118,"v_result");
      std::string::string(asStack_10c,"");
      (**(code **)(*(int *)param_1 + 0x38))(param_1,asStack_118,asStack_10c);
      std::string::~string(asStack_10c);
      std::string::~string(asStack_118);
      local_1fc = 0;
      local_1f8 = 0;
      local_1f4 = 0;
      std::string::string(asStack_100,(char *)puVar6);
      (**(code **)(*(int *)param_1 + 8))(param_1,asStack_100,&local_1fc,0,0,0,0,1);
      std::string::~string(asStack_100);
      std::string::string(asStack_f4,"v_result");
      dice::ref2::io::OldConsole::exchangeVariable(param_1,asStack_f4,in_stack_00000040);
      std::string::~string(asStack_f4);
      std::string::assign((string *)(param_1 + 0x164),asStack_214);
      std::string::assign((string *)(param_1 + 0x170),asStack_208);
      std::string::assign((string *)(param_1 + 0x224),asStack_220);
      *(undefined4 *)(param_1 + 0x230) = local_68;
      while (uVar10 = (undefined4)uVar3, iVar5 < *(int *)(param_1 + 0x620)) {
        dice::ref2::io::OldConsole::decDepth(param_1);
      }
      operator_delete__(puVar6);
      std::string::~string((string *)&local_1fc);
      local_e0[1] = &PTR__stringbuf_00966ac8;
      local_e8[0] = puVar9 + 0xc;
      local_e0[0] = (undefined **)(puVar9 + 0x20);
      local_a4[0] = (undefined **)(puVar9 + 0x34);
      std::string::~string((string *)&local_b0);
      local_e0[1] = (undefined **)uVar10;
      std::locale::~locale(alStack_c0);
      *(undefined **)((int)local_e8 + *(int *)(*local_64 + -0xc)) = PTR_PTR_00968340;
      puVar9 = PTR_PTR_00968334;
      local_e8[0] = PTR_PTR_00968330;
      local_e0[0] = (undefined **)PTR_PTR_00968338;
      *(undefined **)((int)local_e0 + *(int *)(PTR_PTR_00968338 + -0xc)) = PTR_PTR_0096833c;
      *(undefined **)((int)local_e8 + *(int *)(local_e8[0] + -0xc)) = puVar9;
      local_a4[0] = local_60;
      std::ios_base::~ios_base((ios_base *)local_a4);
      std::string::~string(asStack_208);
      std::string::~string(asStack_214);
      std::string::~string(asStack_220);
    }
    std::string::~string(&local_22c);
    dice::ref2::io::File::~File(aFStack_230);
    uVar2 = 1;
  }
  return uVar2;
}


