/*
 * Program: Battlefield 1942
 * Function: FUN_001b9c00
 * Entry: 001b9c00
 * Naming: address-based
 */


void FUN_001b9c00(void)

{
  undefined *puVar1;
  string *this;
  IObject *pIVar2;
  float *pfVar3;
  int *piVar4;
  int iVar5;
  ostream *poVar6;
  ostream *poVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  string asStack_f0 [16];
  undefined **local_e0 [2];
  undefined **local_d8;
  undefined **local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  locale alStack_b8 [8];
  undefined1 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined **local_9c [39];
  
  this = (string *)FUN_007a44c4();
  std::string::string(asStack_f0,"track");
  pIVar2 = (IObject *)
           (**(code **)(*dice::ref2::world::objectManager + 0x10))
                     (dice::ref2::world::objectManager,asStack_f0);
  std::string::~string(asStack_f0);
  if (pIVar2 == (IObject *)0x0) {
    std::string::string(this,"No Track");
  }
  else {
    pfVar3 = (float *)(**(code **)(*(int *)pIVar2 + 0x30))(pIVar2);
    dVar12 = (double)pfVar3[2];
    dVar8 = (double)pfVar3[1];
    dVar13 = (double)*pfVar3;
    piVar4 = (int *)dice::ref2::world::getGeometry(pIVar2,(IObject **)0x0);
    local_9c[0] = &PTR__ios_00966b48;
    std::iostream::iostream((iostream *)local_e0,(streambuf *)&PTR_PTR_0096832c);
    local_d0 = 0;
    local_e0[0] = &PTR__stringstream_00968290;
    local_9c[0] = &PTR__stringstream_009682b8;
    local_d8 = &PTR__stringstream_009682a4;
    local_d4 = &PTR__streambuf_00966b08;
    local_cc = 0;
    local_c8 = 0;
    local_c4 = 0;
    local_c0 = 0;
    local_bc = 0;
    std::locale::locale(alStack_b8);
    local_ac = 0;
    local_d4 = &PTR__stringbuf_00966ac8;
    local_b0 = 0x18;
    local_a8 = 0;
    local_a4 = 0;
    local_a0 = 0;
    iVar5 = (**(code **)(*piVar4 + 0x1c))(piVar4);
    dVar11 = (double)(float)((double)*(float *)(iVar5 + 0x14) + dVar12);
    dVar10 = (double)(float)((double)*(float *)(iVar5 + 0x10) + dVar8);
    dVar9 = (double)(float)((double)*(float *)(iVar5 + 0xc) + dVar13);
    pfVar3 = (float *)(**(code **)(*piVar4 + 0x1c))(piVar4);
    dVar12 = (double)(float)((double)pfVar3[2] + dVar12);
    dVar8 = (double)(float)((double)pfVar3[1] + dVar8);
    poVar6 = (ostream *)
             std::ostream::operator<<((ostream *)&local_d8,(float)((double)*pfVar3 + dVar13));
    std::operator<<(poVar6,'/');
    poVar6 = (ostream *)std::ostream::operator<<((ostream *)&local_d8,(float)dVar8);
    std::operator<<(poVar6,'/');
    poVar6 = (ostream *)std::ostream::operator<<((ostream *)&local_d8,(float)dVar12);
    poVar6 = std::operator<<(poVar6," ");
    poVar7 = (ostream *)std::ostream::operator<<(poVar6,(float)dVar9);
    std::operator<<(poVar7,'/');
    poVar7 = (ostream *)std::ostream::operator<<(poVar6,(float)dVar10);
    std::operator<<(poVar7,'/');
    std::ostream::operator<<(poVar6,(float)dVar11);
    std::stringstream::str();
    local_e0[0] = &PTR__stringstream_00968290;
    local_9c[0] = &PTR__stringstream_009682b8;
    local_d8 = &PTR__stringstream_009682a4;
    local_d4 = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_a8);
    local_d4 = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_b8);
    local_d8 = (undefined **)PTR_PTR_00968338;
    *(undefined **)((int)local_e0 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
    puVar1 = PTR_PTR_00968334;
    local_e0[0] = (undefined **)PTR_PTR_00968330;
    *(undefined **)((ostream *)&local_d8 + *(int *)((int)local_d8 + -0xc)) = PTR_PTR_0096833c;
    *(undefined **)((int)local_e0 + *(int *)((int)local_e0[0] + -0xc)) = puVar1;
    local_9c[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_9c);
  }
  FUN_007a4510();
  return;
}


