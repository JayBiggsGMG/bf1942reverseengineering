/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::OldConsole::executeLine
 * Entry: 00299410
 * Naming: semantic
 */


/* dice::ref2::io::OldConsole::executeLine(std::string const&, std::string&, __bool8, __bool8,
   __bool8, __bool8, __bool8) */

void __thiscall
dice::ref2::io::OldConsole::executeLine
          (OldConsole *this,undefined8 param_2_00,string *param_2,uint param_4,char param_5,
          uint param_6,char param_7,uint param_8)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  undefined8 uVar7;
  char cVar12;
  int iVar8;
  ostream *poVar9;
  ctype *pcVar10;
  int *piVar11;
  ulonglong uVar13;
  ulonglong uVar14;
  string *psStack00000020;
  undefined4 local_6c0;
  uint local_6bc;
  locale alStack_6b8 [8];
  undefined4 local_6b0;
  uint local_6ac;
  int local_6a8;
  undefined4 local_6a4;
  undefined4 local_6a0;
  undefined4 local_69c;
  undefined4 local_698;
  undefined4 local_694;
  undefined4 local_690;
  string asStack_68c [12];
  string asStack_680 [12];
  string asStack_674 [12];
  string asStack_668 [12];
  string asStack_65c [12];
  string asStack_650 [12];
  string asStack_644 [12];
  string asStack_638 [12];
  string asStack_62c [12];
  string asStack_620 [12];
  string asStack_614 [12];
  string asStack_608 [12];
  undefined **local_5fc [2];
  undefined **local_5f4 [7];
  locale alStack_5d8 [16];
  string asStack_5c8 [12];
  undefined **local_5bc [15];
  undefined **local_580 [2];
  undefined **local_578 [7];
  locale alStack_55c [16];
  string asStack_54c [12];
  undefined **local_540 [16];
  undefined **local_500 [2];
  undefined **local_4f8 [8];
  locale alStack_4d8 [8];
  undefined1 local_4d0;
  undefined4 local_4cc;
  undefined4 local_4c8;
  undefined4 local_4c4;
  undefined4 local_4c0;
  undefined **local_4bc [15];
  char acStack_480 [1024];
  uint local_80;
  uint local_7c;
  uint local_78;
  streambuf *local_74;
  streambuf *local_70;
  undefined *local_6c;
  undefined *local_68;
  undefined *local_64;
  undefined *local_60;
  undefined4 local_5c;
  
  local_80 = param_4 & 0xff;
  local_7c = param_6 & 0xff;
  local_78 = param_8 & 0xff;
  local_6b0 = 0;
  local_6ac = 0;
  local_6a8 = 0;
  local_74 = (streambuf *)&PTR_PTR_00967334;
  local_5bc[0] = &PTR__ios_00966b48;
  psStack00000020 = param_2;
  std::istream::istream((istream *)local_5fc,(streambuf *)&PTR_PTR_00967334);
  local_5fc[0] = &PTR__istringstream_009672ec;
  local_5bc[0] = &PTR__istringstream_00967300;
  std::stringbuf::stringbuf((stringbuf *)local_5f4,param_2_00,8);
  puVar3 = PTR_PTR_00968338;
  puVar2 = PTR_PTR_00968330;
  puVar1 = PTR_PTR_0096832c;
  local_6c = PTR_PTR_00968340;
  uVar14 = ZEXT48(PTR_PTR_00967334);
  local_68 = PTR_PTR_0096833c;
  local_64 = PTR_PTR_00968334;
  local_60 = PTR_PTR_00967338;
  local_70 = (streambuf *)&PTR_PTR_0096832c;
  do {
    std::ios_base::getloc();
    local_6bc = local_6bc & 0xffffff;
    pcVar10 = std::__use_facet<std::ctype<char>>(alStack_6b8,local_6bc);
    local_5c = (**(code **)(*(int *)pcVar10 + 0x18))(pcVar10,10);
    std::locale::~locale(alStack_6b8);
    piVar11 = (int *)std::istream::getline((istream *)local_5fc,acStack_480,0x3ff,(char)local_5c);
    if ((*(byte *)((int)piVar11 + *(int *)(*piVar11 + -0xc) + 0x32) & 2) != 0) {
      local_5fc[0] = &PTR__istringstream_009672ec;
      local_5bc[0] = &PTR__istringstream_00967300;
      local_5f4[0] = &PTR__stringbuf_00966ac8;
      std::string::~string(asStack_5c8);
      local_5f4[0] = &PTR__streambuf_00966b08;
      std::locale::~locale(alStack_5d8);
      local_5fc[0] = *(undefined ***)local_74;
      *(undefined **)((int)local_5fc + (int)local_5fc[0][-3]) = PTR_PTR_00967338;
      local_5bc[0] = &PTR__ios_00966b48;
      std::ios_base::~ios_base((ios_base *)local_5bc);
      std::string::~string((string *)&local_6b0);
      return;
    }
    std::string::assign((string *)&local_6b0,acStack_480);
    uVar5 = (ulonglong)(LZCOUNT((uint)((byte)local_6b0._0_1_ >> 7)) << 0x20) >> 0x25;
    uVar6 = local_6ac;
    if (uVar5 != 0) {
      uVar6 = (byte)local_6b0._0_1_ & 0x7f;
    }
    if (uVar6 != 0) {
      uVar6 = local_6ac;
      if (uVar5 != 0) {
        uVar6 = (byte)local_6b0._0_1_ & 0x7f;
      }
      iVar8 = local_6a8;
      if (uVar5 != 0) {
        iVar8 = (int)&local_6b0 + 1;
      }
      if (*(char *)(iVar8 + (uVar6 - 1)) == '\r') {
        uVar6 = local_6ac;
        if (uVar5 != 0) {
          uVar6 = (byte)local_6b0._0_1_ & 0x7f;
        }
        std::string::do_replace(&local_6b0,uVar6 - 1,0xffffffffffffffff,0,0,local_6c0);
      }
    }
    if (local_80 != 0) {
      std::string::string(asStack_68c,(string *)(this + 0x148));
      uVar7 = std::string::append(asStack_68c);
      (**(code **)(*(int *)this + 0x10))(this,uVar7);
      std::string::~string(asStack_68c);
    }
    if (local_7c != 0) {
      if (((ulonglong)(byte)local_6b0._0_1_ << 0x20) >> 0x27 == 0) {
        uVar5 = (ulonglong)(byte)local_6b0._0_1_ & 0x7f;
      }
      else {
        uVar5 = (ulonglong)local_6ac;
      }
      if (uVar5 != 0) {
        if ((ulonglong)*(uint *)(this + 0x38) != 0) {
          uVar4 = ((ulonglong)*(uint *)(this + 0x38) - 1) + (ulonglong)*(uint *)(this + 0x34);
          uVar5 = (uVar4 & 0xffffffff) * 0x86186187 >> 0x20;
          uVar5 = (((uVar4 - uVar5 << 0x20) >> 0x21) + uVar5 << 0x20) >> 0x25;
          uVar13 = *(uint *)(this + 0x2c) + uVar5;
          cVar12 = std::operator==((ulonglong)
                                   *(uint *)(*(int *)(this + 0x30) +
                                            (int)((uVar13 - (longlong)
                                                            (int)((uVar13 & 0xffffffff) /
                                                                 (ulonglong)*(uint *)(this + 0x24))
                                                            * (longlong)(int)*(uint *)(this + 0x24)
                                                  & 0xffffffff) << 2)) +
                                   (uVar4 + uVar5 * -0x2a) * 0xc,&local_6b0);
          if (cVar12 != '\0') goto LAB_00299710;
        }
        if (*(uint *)(this + 0x38) < *(uint *)(this + 0x3c)) {
          std::__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0>::push_back
                    ((__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0> *)
                     (this + 0x24),(string *)&local_6b0);
        }
        else {
          std::__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0>::pop_front
                    ((__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0> *)
                     (this + 0x24));
          std::__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0>::push_back
                    ((__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0> *)
                     (this + 0x24),(string *)&local_6b0);
        }
      }
    }
LAB_00299710:
    if (((ulonglong)(byte)local_6b0._0_1_ << 0x20) >> 0x27 == 0) {
      uVar5 = (ulonglong)(byte)local_6b0._0_1_ & 0x7f;
    }
    else {
      uVar5 = (ulonglong)local_6ac;
    }
    if (uVar5 != 0) {
      local_540[0] = &PTR__ios_00966b48;
      std::istream::istream((istream *)local_580,local_74);
      local_580[0] = &PTR__istringstream_009672ec;
      local_540[0] = &PTR__istringstream_00967300;
      std::stringbuf::stringbuf((stringbuf *)local_578,&local_6b0,8);
      local_6a4 = 0;
      local_6a0 = 0;
      local_69c = 0;
      local_698 = 0;
      local_694 = 0;
      local_690 = 0;
      std::operator>>(local_580,&local_6a4);
      if (local_78 == 0) {
        if ((*(uint *)(this + 0x17c) & 2) == 0) {
          iVar8 = handleCommand(this,&local_6b0,&local_698,1);
        }
        else {
          iVar8 = handleCommand(this,&local_6b0,&local_698,7);
        }
      }
      else {
        iVar8 = handleCommand(this,&local_6b0,&local_698,7);
      }
      if (iVar8 == 2) {
        if ((param_7 == '\0') && (this[0x221] != (OldConsole)0x0)) {
          local_4bc[0] = &PTR__ios_00966b48;
          std::iostream::iostream((iostream *)local_500,local_70);
          local_500[0] = &PTR__stringstream_00968290;
          local_4bc[0] = &PTR__stringstream_009682b8;
          local_4f8[0] = &PTR__stringstream_009682a4;
          local_4f8[1] = &PTR__streambuf_00966b08;
          local_4f8[2] = (undefined **)0x0;
          local_4f8[3] = (undefined **)0x0;
          local_4f8[4] = (undefined **)0x0;
          local_4f8[5] = (undefined **)0x0;
          local_4f8[6] = (undefined **)0x0;
          local_4f8[7] = (undefined **)0x0;
          std::locale::locale(alStack_4d8);
          local_4f8[1] = &PTR__stringbuf_00966ac8;
          local_4d0 = 0x18;
          local_4cc = 0;
          local_4c8 = 0;
          local_4c4 = 0;
          local_4c0 = 0;
          poVar9 = std::operator<<((ostream *)local_4f8,"Error ");
          poVar9 = std::operator<<(poVar9,this + 0x224);
          poVar9 = std::operator<<(poVar9," (");
          poVar9 = (ostream *)std::ostream::operator<<(poVar9,*(int *)(this + 0x230));
          poVar9 = std::operator<<(poVar9,"): ");
          std::operator<<(poVar9,&local_6b0);
          std::stringstream::str();
          (**(code **)(*(int *)this + 0x10))(this,asStack_680);
          std::string::~string(asStack_680);
          std::string::string(asStack_674,"Error ");
          std::operator+(asStack_668,asStack_674,this + 0x224);
          std::operator+(asStack_65c,(char *)asStack_668);
          std::operator+(asStack_650,asStack_65c,&local_698);
          (**(code **)(*(int *)this + 0x10))(this,asStack_650);
          std::string::~string(asStack_650);
          std::string::~string(asStack_65c);
          std::string::~string(asStack_668);
          std::string::~string(asStack_674);
          local_500[0] = &PTR__stringstream_00968290;
          local_4bc[0] = &PTR__stringstream_009682b8;
          local_4f8[0] = &PTR__stringstream_009682a4;
          local_4f8[1] = &PTR__stringbuf_00966ac8;
          std::string::~string((string *)&local_4c8);
          local_4f8[1] = &PTR__streambuf_00966b08;
          std::locale::~locale(alStack_4d8);
          *(undefined **)((iostream *)local_500 + *(int *)(puVar1 + -0xc)) = local_6c;
          local_4f8[0] = (undefined **)puVar3;
          *(undefined **)((int)local_4f8 + *(int *)(puVar3 + -0xc)) = local_68;
          local_500[0] = (undefined **)puVar2;
          *(undefined **)((iostream *)local_500 + *(int *)(puVar2 + -0xc)) = local_64;
          local_4bc[0] = &PTR__ios_00966b48;
          std::ios_base::~ios_base((ios_base *)local_4bc);
        }
        else if (param_5 != '\0') {
          std::string::string(asStack_644,"Error: ");
          std::operator+(asStack_638,asStack_644,&local_698);
          (**(code **)(*(int *)this + 0x10))(this,asStack_638);
          std::string::~string(asStack_638);
          std::string::~string(asStack_644);
        }
      }
      else if (iVar8 < 2) {
        if ((iVar8 == 0) && (param_5 != '\0')) {
          (**(code **)(*(int *)this + 0x10))(this,&local_698);
        }
      }
      else if (iVar8 < 4) {
        if ((param_7 == '\0') && (this[0x222] != (OldConsole)0x0)) {
          std::string::string(asStack_62c,"Echo: ");
          std::operator+(asStack_620,asStack_62c,&local_698);
          (**(code **)(*(int *)this + 0x10))(this,asStack_620);
          std::string::~string(asStack_620);
          std::string::~string(asStack_62c);
        }
        else if (param_5 != '\0') {
          std::string::string(asStack_614,"Echo: ");
          std::operator+(asStack_608,asStack_614,&local_698);
          (**(code **)(*(int *)this + 0x10))(this,asStack_608);
          std::string::~string(asStack_608);
          std::string::~string(asStack_614);
        }
      }
      if (local_78 != 0) {
        *(int *)(this + 0x230) = *(int *)(this + 0x230) + 1;
      }
      std::string::append(psStack00000020);
      std::string::~string((string *)&local_698);
      std::string::~string((string *)&local_6a4);
      local_580[0] = &PTR__istringstream_009672ec;
      local_540[0] = &PTR__istringstream_00967300;
      local_578[0] = &PTR__stringbuf_00966ac8;
      std::string::~string(asStack_54c);
      local_578[0] = &PTR__streambuf_00966b08;
      std::locale::~locale(alStack_55c);
      local_580[0] = (undefined **)uVar14;
      *(undefined **)((istream *)local_580 + (int)local_580[0][-3]) = local_60;
      local_540[0] = &PTR__ios_00966b48;
      std::ios_base::~ios_base((ios_base *)local_540);
    }
  } while( true );
}


