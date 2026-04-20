/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf16addMultipleLinesERiPNS_4meme13BfListBoxDataERKSsS7_fff
 * Entry: 00543424
 * Naming: semantic
 */


void __ZN4dice2bf16addMultipleLinesERiPNS_4meme13BfListBoxDataERKSsS7_fff
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,string *param_6,undefined8 param_7)

{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  istream *piVar5;
  BfListBoxData *pBVar7;
  BfListBoxData *pBVar8;
  undefined8 uVar6;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  string asStack_104 [12];
  string asStack_f8 [12];
  string asStack_ec [12];
  undefined **local_e0 [3];
  undefined **local_d4 [7];
  locale alStack_b8 [16];
  string asStack_a8 [12];
  undefined **local_9c [39];
  
  piVar4 = (int *)FUN_007a44cc();
  local_9c[0] = &PTR__ios_00966b48;
  _pBVar8 = _pBVar7;
  std::iostream::iostream((iostream *)local_e0,(streambuf *)&PTR_PTR_0096832c);
  local_e0[0] = &PTR__stringstream_00968290;
  local_9c[0] = &PTR__stringstream_009682b8;
  local_e0[2] = &PTR__stringstream_009682a4;
  std::stringbuf::stringbuf((stringbuf *)local_d4,param_7,0x18);
  local_110 = 0;
  local_10c = 0;
  bVar1 = true;
  local_108 = 0;
  while( true ) {
    piVar5 = std::operator>>(local_e0,&local_110);
    if (piVar5 != (istream *)0x0) {
      piVar5 = piVar5 + *(int *)(*(int *)piVar5 + -0xc);
    }
    if (((byte)piVar5[0x32] & 5) == 0) {
      iVar3 = *(int *)(piVar5 + 0x24);
    }
    else {
      iVar3 = 0;
    }
    if (iVar3 == 0) break;
    if (bVar1) {
      std::string::string(asStack_104,param_6);
      uVar6 = 0x3ff0000000000000;
      dice::meme::BfListBoxData::replaceCellData
                ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                 0x3ff0000000000000,param_5,0,*piVar4,asStack_104);
      std::string::~string(asStack_104);
      bVar1 = false;
    }
    else {
      std::string::string(asStack_f8,"");
      uVar6 = 0x3ff0000000000000;
      dice::meme::BfListBoxData::replaceCellData
                ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                 0x3ff0000000000000,param_5,0,*piVar4,asStack_f8);
      std::string::~string(asStack_f8);
    }
    std::string::string(asStack_ec,(string *)&local_110);
    dice::meme::BfListBoxData::replaceCellData
              (_pBVar8,param_2,param_3,uVar6,param_5,2,*piVar4,asStack_ec);
    std::string::~string(asStack_ec);
    *piVar4 = *piVar4 + 1;
  }
  std::string::~string((string *)&local_110);
  local_e0[0] = &PTR__stringstream_00968290;
  local_9c[0] = &PTR__stringstream_009682b8;
  local_e0[2] = &PTR__stringstream_009682a4;
  local_d4[0] = &PTR__stringbuf_00966ac8;
  std::string::~string(asStack_a8);
  local_d4[0] = &PTR__streambuf_00966b08;
  std::locale::~locale(alStack_b8);
  local_e0[2] = (undefined **)PTR_PTR_00968338;
  *(undefined **)((int)local_e0 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
  puVar2 = PTR_PTR_00968334;
  local_e0[0] = (undefined **)PTR_PTR_00968330;
  *(undefined **)((int)local_d4 + *(int *)((int)local_e0[2] + -0xc) + -4) = PTR_PTR_0096833c;
  *(undefined **)((int)local_e0 + *(int *)((int)local_e0[0] + -0xc)) = puVar2;
  local_9c[0] = &PTR__ios_00966b48;
  std::ios_base::~ios_base((ios_base *)local_9c);
  FUN_007a4518();
  return;
}


