/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref22io10OldConsole7includeERKSsS5_S5_S5_S5_S5_S5_S5_S5_RSs
 * Entry: 0029bdd0
 * Naming: semantic
 */


undefined8
__ZN4dice4ref22io10OldConsole7includeERKSsS5_S5_S5_S5_S5_S5_S5_S5_RSs
          (OldConsole *param_1,string *param_2,byte *param_3,byte *param_4,byte *param_5,
          byte *param_6,byte *param_7,byte *param_8)

{
  undefined *puVar1;
  char *pcVar2;
  int iVar6;
  char cVar8;
  undefined8 uVar3;
  ulonglong uVar4;
  uchar *puVar7;
  ulonglong uVar5;
  undefined **ppuVar9;
  uint uVar10;
  byte *in_stack_00000038;
  byte *in_stack_0000003c;
  string *in_stack_00000040;
  File aFStack_220 [4];
  string local_21c;
  char local_21b [7];
  char *local_214;
  string asStack_210 [12];
  string asStack_204 [12];
  string asStack_1f8 [12];
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  string asStack_1e0 [12];
  string asStack_1d4 [12];
  string asStack_1c8 [12];
  string asStack_1bc [12];
  string asStack_1b0 [12];
  string asStack_1a4 [12];
  string asStack_198 [12];
  string asStack_18c [12];
  string asStack_180 [12];
  string asStack_174 [12];
  string asStack_168 [12];
  string asStack_15c [12];
  string asStack_150 [12];
  string asStack_144 [12];
  string asStack_138 [12];
  string asStack_12c [12];
  string asStack_120 [12];
  string asStack_114 [12];
  string asStack_108 [12];
  string asStack_fc [12];
  string asStack_f0 [12];
  string asStack_e4 [12];
  undefined **local_d8 [2];
  undefined **local_d0 [8];
  locale alStack_b0 [8];
  undefined1 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined **local_94 [15];
  undefined4 local_58;
  undefined **local_54;
  
  dice::ref2::io::File::File(aFStack_220);
  std::string::string(&local_21c,param_2);
  iVar6 = std::string::find(param_2,'.',0);
  if (iVar6 == -1) {
    std::operator+(asStack_1e0,(char *)param_2);
    std::string::assign(&local_21c,asStack_1e0);
    std::string::~string(asStack_1e0);
  }
  if (param_1[0x160] != (OldConsole)0x0) {
    uVar4 = (ulonglong)(LZCOUNT((uint)((byte)local_21c >> 7)) << 0x20) >> 0x25;
    pcVar2 = local_214;
    if (uVar4 != 0) {
      pcVar2 = local_21b;
    }
    if (*pcVar2 != '/') {
      pcVar2 = local_214;
      if (uVar4 != 0) {
        pcVar2 = local_21b;
      }
      if (*pcVar2 != '\\') {
        std::operator+(asStack_1c8,param_1 + 0x164,&local_21c);
        std::string::assign(&local_21c,asStack_1c8);
        std::string::~string(asStack_1c8);
        goto LAB_0029bf28;
      }
    }
    if (uVar4 != 0) {
      local_214 = local_21b;
    }
    std::string::string(asStack_1d4,local_214 + 1);
    std::string::assign(&local_21c,asStack_1d4);
    std::string::~string(asStack_1d4);
  }
LAB_0029bf28:
  dice::ref2::fixPathDelimiters(&local_21c,'/');
  cVar8 = dice::ref2::io::File::open(aFStack_220,&local_21c,2,0,0);
  if (cVar8 == '\0') {
    std::operator+((char *)asStack_1bc,(string *)"Could not open file: ");
    std::operator+(asStack_1b0,(char *)asStack_1bc);
    std::string::assign(in_stack_00000040,asStack_1b0);
    std::string::~string(asStack_1b0);
    std::string::~string(asStack_1bc);
    std::string::~string(&local_21c);
    dice::ref2::io::File::~File(aFStack_220);
    uVar3 = 0;
  }
  else {
    uVar4 = dice::ref2::io::File::getSize(aFStack_220);
    if (0 < (longlong)uVar4) {
      puVar7 = operator_new__((int)uVar4 + 2);
      uVar5 = dice::ref2::io::File::read(aFStack_220,(uint)puVar7);
      if ((uVar4 & 0xffffffff) != (uVar5 & 0xffffffff)) {
        std::operator+((char *)asStack_1a4,(string *)"Could not read file: ");
        std::operator+(asStack_198,(char *)asStack_1a4);
        std::string::assign(in_stack_00000040,asStack_198);
        std::string::~string(asStack_198);
        std::string::~string(asStack_1a4);
        std::string::~string(&local_21c);
        dice::ref2::io::File::~File(aFStack_220);
        return 0;
      }
      iVar6 = (int)uVar4;
      puVar7[iVar6] = '\n';
      puVar7[iVar6 + 1] = '\0';
      if (param_1[0x63c] != (OldConsole)0x0) {
        dice::ref2::io::Crc32::crc32((uint *)(param_1 + 0x638),puVar7,iVar6 + 1);
      }
      std::string::string(asStack_210,(string *)(param_1 + 0x224));
      local_58 = *(undefined4 *)(param_1 + 0x230);
      std::string::assign((string *)(param_1 + 0x224),&local_21c);
      *(undefined4 *)(param_1 + 0x230) = 0;
      std::string::string(asStack_204,(string *)(param_1 + 0x164));
      std::string::string(asStack_1f8,(string *)(param_1 + 0x170));
      if (param_1[0x160] != (OldConsole)0x0) {
        iVar6 = std::string::rfind(&local_21c,'/',0xffffffff);
        if (iVar6 == -1) {
          std::string::rfind(&local_21c,'\\',0xffffffff);
        }
        std::string::substr((ulong)asStack_18c,(ulong)&local_21c);
        std::string::assign((string *)(param_1 + 0x164),asStack_18c);
        std::string::~string(asStack_18c);
      }
      std::string::assign((string *)(param_1 + 0x170),&local_21c);
      if (((ulonglong)*in_stack_0000003c << 0x20) >> 0x27 == 0) {
        uVar4 = (ulonglong)*in_stack_0000003c & 0x7f;
      }
      else {
        uVar4 = (ulonglong)*(uint *)(in_stack_0000003c + 4);
      }
      if (uVar4 == 0) {
        if (((ulonglong)*in_stack_00000038 << 0x20) >> 0x27 == 0) {
          uVar4 = (ulonglong)*in_stack_00000038 & 0x7f;
        }
        else {
          uVar4 = (ulonglong)*(uint *)(in_stack_00000038 + 4);
        }
        if (uVar4 == 0) {
          if (((ulonglong)*param_8 << 0x20) >> 0x27 == 0) {
            uVar4 = (ulonglong)*param_8 & 0x7f;
          }
          else {
            uVar4 = (ulonglong)*(uint *)(param_8 + 4);
          }
          if (uVar4 == 0) {
            if (((ulonglong)*param_7 << 0x20) >> 0x27 == 0) {
              uVar4 = (ulonglong)*param_7 & 0x7f;
            }
            else {
              uVar4 = (ulonglong)*(uint *)(param_7 + 4);
            }
            if (uVar4 == 0) {
              if (((ulonglong)*param_6 << 0x20) >> 0x27 == 0) {
                uVar4 = (ulonglong)*param_6 & 0x7f;
              }
              else {
                uVar4 = (ulonglong)*(uint *)(param_6 + 4);
              }
              if (uVar4 == 0) {
                if (((ulonglong)*param_5 << 0x20) >> 0x27 == 0) {
                  uVar4 = (ulonglong)*param_5 & 0x7f;
                }
                else {
                  uVar4 = (ulonglong)*(uint *)(param_5 + 4);
                }
                if (uVar4 == 0) {
                  if (((ulonglong)*param_4 << 0x20) >> 0x27 == 0) {
                    uVar4 = (ulonglong)*param_4 & 0x7f;
                  }
                  else {
                    uVar4 = (ulonglong)*(uint *)(param_4 + 4);
                  }
                  if (uVar4 == 0) {
                    if (((ulonglong)*param_3 << 0x20) >> 0x27 == 0) {
                      uVar10 = *param_3 & 0x7f;
                    }
                    else {
                      uVar10 = *(uint *)(param_3 + 4);
                    }
                    uVar10 = (-uVar10 | uVar10) >> 0x1f;
                  }
                  else {
                    uVar10 = 2;
                  }
                }
                else {
                  uVar10 = 3;
                }
              }
              else {
                uVar10 = 4;
              }
            }
            else {
              uVar10 = 5;
            }
          }
          else {
            uVar10 = 6;
          }
        }
        else {
          uVar10 = 7;
        }
      }
      else {
        uVar10 = 8;
      }
      local_54 = &PTR__ios_00966b48;
      local_94[0] = &PTR__ios_00966b48;
      ppuVar9 = &PTR_PTR_0096832c;
      std::iostream::iostream((iostream *)local_d8,(streambuf *)&PTR_PTR_0096832c);
      local_d0[2] = (undefined **)0x0;
      local_d8[0] = &PTR__stringstream_00968290;
      local_94[0] = &PTR__stringstream_009682b8;
      local_d0[0] = &PTR__stringstream_009682a4;
      local_d0[1] = &PTR__streambuf_00966b08;
      local_d0[3] = (undefined **)0x0;
      local_d0[4] = (undefined **)0x0;
      local_d0[5] = (undefined **)0x0;
      local_d0[6] = (undefined **)0x0;
      local_d0[7] = (undefined **)0x0;
      std::locale::locale(alStack_b0);
      local_a4 = 0;
      local_d0[1] = &PTR__stringbuf_00966ac8;
      local_a8 = 0x18;
      local_a0 = 0;
      local_9c = 0;
      local_98 = 0;
      std::ostream::operator<<((ostream *)local_d0,uVar10);
      std::string::string(asStack_180,"v_noArg");
      std::stringstream::str();
      (**(code **)(*(int *)param_1 + 0x38))(param_1,asStack_180,asStack_174);
      std::string::~string(asStack_174);
      std::string::~string(asStack_180);
      std::string::string(asStack_168,"v_arg1");
      (**(code **)(*(int *)param_1 + 0x38))(param_1,asStack_168,param_3);
      std::string::~string(asStack_168);
      std::string::string(asStack_15c,"v_arg2");
      (**(code **)(*(int *)param_1 + 0x38))(param_1,asStack_15c,param_4);
      std::string::~string(asStack_15c);
      std::string::string(asStack_150,"v_arg3");
      (**(code **)(*(int *)param_1 + 0x38))(param_1,asStack_150,param_5);
      std::string::~string(asStack_150);
      std::string::string(asStack_144,"v_arg4");
      (**(code **)(*(int *)param_1 + 0x38))(param_1,asStack_144,param_6);
      std::string::~string(asStack_144);
      std::string::string(asStack_138,"v_arg5");
      (**(code **)(*(int *)param_1 + 0x38))(param_1,asStack_138,param_7);
      std::string::~string(asStack_138);
      std::string::string(asStack_12c,"v_arg6");
      (**(code **)(*(int *)param_1 + 0x38))(param_1,asStack_12c,param_8);
      std::string::~string(asStack_12c);
      std::string::string(asStack_120,"v_arg7");
      (**(code **)(*(int *)param_1 + 0x38))(param_1,asStack_120,in_stack_00000038);
      std::string::~string(asStack_120);
      std::string::string(asStack_114,"v_arg8");
      (**(code **)(*(int *)param_1 + 0x38))(param_1,asStack_114,in_stack_0000003c);
      std::string::~string(asStack_114);
      std::string::string(asStack_108,"v_result");
      std::string::string(asStack_fc,"");
      (**(code **)(*(int *)param_1 + 0x38))(param_1,asStack_108,asStack_fc);
      std::string::~string(asStack_fc);
      std::string::~string(asStack_108);
      local_1ec = 0;
      local_1e8 = 0;
      local_1e4 = 0;
      std::string::string(asStack_f0,(char *)puVar7);
      (**(code **)(*(int *)param_1 + 8))(param_1,asStack_f0,&local_1ec,0,0,0,0,1);
      std::string::~string(asStack_f0);
      std::string::string(asStack_e4,"v_result");
      dice::ref2::io::OldConsole::exchangeVariable(param_1,asStack_e4,in_stack_00000040);
      std::string::~string(asStack_e4);
      std::string::assign((string *)(param_1 + 0x164),asStack_204);
      std::string::assign((string *)(param_1 + 0x170),asStack_1f8);
      std::string::assign((string *)(param_1 + 0x224),asStack_210);
      *(undefined4 *)(param_1 + 0x230) = local_58;
      operator_delete__(puVar7);
      std::string::~string((string *)&local_1ec);
      local_d8[0] = &PTR__stringstream_00968290;
      local_94[0] = &PTR__stringstream_009682b8;
      local_d0[0] = &PTR__stringstream_009682a4;
      local_d0[1] = &PTR__stringbuf_00966ac8;
      std::string::~string((string *)&local_a0);
      local_d0[1] = &PTR__streambuf_00966b08;
      std::locale::~locale(alStack_b0);
      *(undefined **)((int)local_d8 + *(int *)(*ppuVar9 + -0xc)) = PTR_PTR_00968340;
      puVar1 = PTR_PTR_00968334;
      local_d8[0] = (undefined **)PTR_PTR_00968330;
      local_d0[0] = (undefined **)PTR_PTR_00968338;
      *(undefined **)((int)local_d0 + *(int *)(PTR_PTR_00968338 + -0xc)) = PTR_PTR_0096833c;
      *(undefined **)((int)local_d8 + *(int *)((int)local_d8[0] + -0xc)) = puVar1;
      local_94[0] = local_54;
      std::ios_base::~ios_base((ios_base *)local_94);
      std::string::~string(asStack_1f8);
      std::string::~string(asStack_204);
      std::string::~string(asStack_210);
    }
    std::string::~string(&local_21c);
    dice::ref2::io::File::~File(aFStack_220);
    uVar3 = 1;
  }
  return uVar3;
}


