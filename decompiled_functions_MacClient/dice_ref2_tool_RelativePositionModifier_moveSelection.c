/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::RelativePositionModifier::moveSelection
 * Entry: 001ead84
 * Naming: semantic
 */


/* dice::ref2::tool::RelativePositionModifier::moveSelection(dice::ref2::Vec3&, float,
   std::list<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> >&) */

void dice::ref2::tool::RelativePositionModifier::moveSelection
               (Vec3 *param_1,float param_2,list *param_3)

{
  int iVar1;
  int *piVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int *piVar7;
  ICompositeObject *pIVar8;
  char cVar14;
  float *pfVar9;
  undefined4 *puVar10;
  ostream *poVar11;
  ostream *poVar12;
  ctype *pcVar13;
  undefined8 uVar6;
  int in_r6;
  ulonglong uVar15;
  bool bVar16;
  double dVar17;
  double dVar18;
  uint local_1e0;
  uint local_1dc;
  uint local_1d8 [2];
  locale alStack_1d0 [8];
  locale alStack_1c8 [8];
  float local_1c0;
  float local_1bc;
  float local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  string asStack_19c [12];
  string asStack_190 [16];
  undefined **local_180 [2];
  undefined **local_178 [8];
  locale alStack_158 [8];
  undefined1 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined **local_13c [15];
  undefined **local_100 [2];
  undefined **local_f8 [8];
  locale alStack_d8 [8];
  undefined1 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined **local_bc [15];
  int local_80;
  undefined *local_7c;
  undefined *local_78;
  undefined *local_74;
  undefined4 local_70;
  streambuf *local_6c;
  
  puVar5 = PTR_PTR_00968338;
  puVar4 = PTR_PTR_00968330;
  puVar3 = PTR_PTR_0096832c;
  dVar17 = (double)param_2;
  iVar1 = *(int *)(in_r6 + 8);
  local_7c = PTR_PTR_00968340;
  local_80 = in_r6 + 4;
  uVar15 = ZEXT48(&DAT_0000c378);
  local_78 = PTR_PTR_0096833c;
  local_74 = PTR_PTR_00968334;
  dVar18 = 0.0;
  local_6c = (streambuf *)&PTR_PTR_0096832c;
  while ((((iVar1 != local_80 &&
           (piVar7 = (int *)(**(code **)(**(int **)(iVar1 + 8) + 8))(*(int **)(iVar1 + 8),uVar15),
           piVar7 != (int *)0x0)) && (piVar2 = (int *)piVar7[0x14], piVar2 != (int *)0x0)) &&
         (pIVar8 = (ICompositeObject *)(**(code **)(*piVar2 + 8))(piVar2,uVar15),
         pIVar8 != (ICompositeObject *)0x0))) {
    ObjectTemplateAdm::setActiveObjectTemplate
              ((ObjectTemplateAdm *)&objectTemplateAdm,*(IObjectTemplate **)(pIVar8 + 0x4c));
    local_1d8[0] = 0;
    cVar14 = getChildPos(pIVar8,piVar7[0x12],local_1d8);
    if (cVar14 == '\0') {
      return;
    }
    bVar16 = dVar18 < dVar17;
    if (dVar18 <= dVar17) {
      dVar17 = dVar18;
      if (bVar16) {
        dVar17 = -(double)*(float *)(*(int *)(param_1 + 0x78) + *(int *)(param_1 + 0x6c) * 4);
      }
    }
    else {
      dVar17 = (double)*(float *)(*(int *)(param_1 + 0x78) + *(int *)(param_1 + 0x6c) * 4);
    }
    pfVar9 = (float *)(**(code **)(*piVar7 + 100))(piVar7);
    local_1b8 = pfVar9[2] + (float)((double)*(float *)(param_3 + 8) * dVar17);
    local_1bc = pfVar9[1] + (float)((double)*(float *)(param_3 + 4) * dVar17);
    local_1c0 = *pfVar9 + (float)((double)*(float *)param_3 * dVar17);
    (**(code **)(*piVar7 + 0x68))(piVar7,&local_1c0);
    local_13c[0] = &PTR__ios_00966b48;
    std::iostream::iostream((iostream *)local_180,local_6c);
    local_180[0] = &PTR__stringstream_00968290;
    local_13c[0] = &PTR__stringstream_009682b8;
    local_178[0] = &PTR__stringstream_009682a4;
    local_178[1] = &PTR__streambuf_00966b08;
    local_178[2] = (undefined **)0x0;
    local_178[3] = (undefined **)0x0;
    local_178[4] = (undefined **)0x0;
    local_178[5] = (undefined **)0x0;
    local_178[6] = (undefined **)0x0;
    local_178[7] = (undefined **)0x0;
    std::locale::locale(alStack_158);
    local_178[1] = &PTR__stringbuf_00966ac8;
    local_150 = 0x18;
    local_14c = 0;
    local_148 = 0;
    local_144 = 0;
    local_140 = 0;
    puVar10 = (undefined4 *)(**(code **)(*piVar7 + 100))(piVar7);
    roundVec3(0x3f847ae140000000,&local_1a8,*puVar10,puVar10[1],puVar10[2]);
    poVar11 = std::operator<<((ostream *)local_178,"ObjectTemplate.setPosition ");
    poVar12 = (ostream *)std::ostream::operator<<(poVar11,local_1a8);
    std::operator<<(poVar12,'/');
    poVar12 = (ostream *)std::ostream::operator<<(poVar11,local_1a4);
    std::operator<<(poVar12,'/');
    poVar11 = (ostream *)std::ostream::operator<<(poVar11,local_1a0);
    poVar11 = std::operator<<(poVar11," ");
    poVar11 = (ostream *)std::ostream::operator<<(poVar11,local_1d8[0]);
    std::ios_base::getloc();
    local_1e0 = local_1e0 & 0xffffff;
    pcVar13 = std::__use_facet<std::ctype<char>>(alStack_1d0,local_1e0);
    local_70 = (**(code **)(*(int *)pcVar13 + 0x18))(pcVar13,10);
    std::locale::~locale(alStack_1d0);
    poVar11 = (ostream *)std::ostream::put(poVar11,(char)local_70);
    std::ostream::flush(poVar11);
    local_1b4 = 0;
    local_1b0 = 0;
    local_1ac = 0;
    std::stringstream::str();
    (**(code **)(*io::mainConsole + 8))(io::mainConsole,asStack_19c,&local_1b4,0,0,0,0,0);
    std::string::~string(asStack_19c);
    local_bc[0] = &PTR__ios_00966b48;
    std::iostream::iostream((iostream *)local_100,local_6c);
    local_100[0] = &PTR__stringstream_00968290;
    local_bc[0] = &PTR__stringstream_009682b8;
    local_f8[0] = &PTR__stringstream_009682a4;
    local_f8[1] = &PTR__streambuf_00966b08;
    local_f8[2] = (undefined **)0x0;
    local_f8[3] = (undefined **)0x0;
    local_f8[4] = (undefined **)0x0;
    local_f8[5] = (undefined **)0x0;
    local_f8[6] = (undefined **)0x0;
    local_f8[7] = (undefined **)0x0;
    std::locale::locale(alStack_d8);
    local_f8[1] = &PTR__stringbuf_00966ac8;
    local_d0 = 0x18;
    local_cc = 0;
    local_c8 = 0;
    local_c4 = 0;
    local_c0 = 0;
    uVar6 = (**(code **)(**(int **)(pIVar8 + 0x4c) + 0x14))();
    poVar11 = std::operator<<((ostream *)local_f8,"objectAssembler.addModifiedTemplate ");
    poVar11 = std::operator<<(poVar11,uVar6);
    std::ios_base::getloc();
    local_1dc = local_1dc & 0xffffff;
    pcVar13 = std::__use_facet<std::ctype<char>>(alStack_1c8,local_1dc);
    cVar14 = (**(code **)(*(int *)pcVar13 + 0x18))(pcVar13,10);
    std::locale::~locale(alStack_1c8);
    poVar11 = (ostream *)std::ostream::put(poVar11,cVar14);
    std::ostream::flush(poVar11);
    std::stringstream::str();
    (**(code **)(*io::mainConsole + 8))
              (io::mainConsole,asStack_190,&io::Console::ignoredString_,0,0,0,0,0);
    std::string::~string(asStack_190);
    local_100[0] = &PTR__stringstream_00968290;
    local_bc[0] = &PTR__stringstream_009682b8;
    local_f8[0] = &PTR__stringstream_009682a4;
    local_f8[1] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_c8);
    local_f8[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_d8);
    *(undefined **)((iostream *)local_100 + *(int *)(puVar3 + -0xc)) = local_7c;
    local_f8[0] = (undefined **)puVar5;
    *(undefined **)((int)local_f8 + *(int *)(puVar5 + -0xc)) = local_78;
    local_100[0] = (undefined **)puVar4;
    *(undefined **)((iostream *)local_100 + *(int *)(puVar4 + -0xc)) = local_74;
    local_bc[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_bc);
    std::string::~string((string *)&local_1b4);
    local_180[0] = &PTR__stringstream_00968290;
    local_13c[0] = &PTR__stringstream_009682b8;
    local_178[0] = &PTR__stringstream_009682a4;
    local_178[1] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_148);
    local_178[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_158);
    *(undefined **)((iostream *)local_180 + *(int *)(puVar3 + -0xc)) = local_7c;
    local_178[0] = (undefined **)puVar5;
    *(undefined **)((int)local_178 + *(int *)(puVar5 + -0xc)) = local_78;
    local_180[0] = (undefined **)puVar4;
    *(undefined **)((iostream *)local_180 + *(int *)(puVar4 + -0xc)) = local_74;
    local_13c[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_13c);
    iVar1 = *(int *)(iVar1 + 4);
  }
  return;
}


