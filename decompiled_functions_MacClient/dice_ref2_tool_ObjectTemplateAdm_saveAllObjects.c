/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::saveAllObjects
 * Entry: 00214ee0
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::saveAllObjects(std::string const&, __bool8, __bool8,
   __bool8) */

undefined8 __thiscall
dice::ref2::tool::ObjectTemplateAdm::saveAllObjects
          (ObjectTemplateAdm *this,undefined8 param_2,char param_3,char param_4,char param_5)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  IObject *pIVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar8;
  int iVar9;
  string *psVar10;
  ObjectEditor *this_00;
  char cVar14;
  undefined8 uVar7;
  int iVar11;
  ostream *poVar12;
  IStream *pIVar13;
  ulonglong uVar15;
  undefined4 *puVar16;
  double dVar17;
  ObjectTemplateAdm *pOStack00000018;
  __tree_node_base *local_1a0;
  __tree_node_base *local_19c;
  File aFStack_198 [4];
  __tree_node_base *local_194;
  __tree_node_base *local_190;
  string asStack_18c [12];
  string asStack_180 [12];
  string asStack_174 [12];
  float local_168;
  float local_164;
  float local_160;
  undefined **local_158;
  undefined **local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  locale alStack_138 [8];
  undefined1 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined **local_11c [15];
  undefined **local_e0;
  undefined **local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  locale alStack_c0 [8];
  undefined1 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined **local_a4 [15];
  undefined4 local_68;
  float local_64;
  
  uVar15 = ZEXT48(&world::IID_IObject);
  pOStack00000018 = this;
  iVar8 = (**(code **)(*world::objectManager + 0x28))();
  local_1a0 = *(__tree_node_base **)(iVar8 + 8);
  dVar17 = 0.09000000357627869;
  while( true ) {
    puVar16 = (undefined4 *)uVar15;
    if (local_1a0 == (__tree_node_base *)(iVar8 + 4)) break;
    piVar1 = *(int **)(local_1a0 + 0x10);
    local_19c = local_1a0;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_19c);
    while (local_19c != (__tree_node_base *)(iVar8 + 4)) {
      piVar2 = *(int **)(local_19c + 0x10);
      if ((piVar1 != piVar2) && (piVar1[0x13] == piVar2[0x13])) {
        iVar11 = (**(code **)(*piVar2 + 0x38))(piVar2);
        iVar9 = (**(code **)(*piVar1 + 0x38))(piVar1);
        local_164 = *(float *)(iVar9 + 0x34) - *(float *)(iVar11 + 0x34);
        local_168 = *(float *)(iVar9 + 0x30) - *(float *)(iVar11 + 0x30);
        local_160 = *(float *)(iVar9 + 0x38) - *(float *)(iVar11 + 0x38);
        if ((double)(local_160 * local_160 + local_168 * local_168 + local_164 * local_164) < dVar17
           ) {
          (**(code **)(*piVar2 + 0x10))(piVar2);
        }
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_19c);
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_1a0);
  }
  (**(code **)(*world::objectManager + 0x60))();
  psVar10 = (string *)(**(code **)(*bf::game + 0x7c))();
  std::string::string(asStack_18c,psVar10);
  std::string::append(asStack_18c);
  this_00 = (ObjectEditor *)getObjectEditor();
  ObjectEditor::deactivateAllObjects(this_00);
  io::File::File(aFStack_198);
  cVar14 = io::File::open(aFStack_198,asStack_18c,0,2,0);
  if (cVar14 == '\0') {
    io::File::~File(aFStack_198);
    std::string::~string(asStack_18c);
    uVar7 = 0;
  }
  else {
    iVar8 = (**(code **)(*world::objectManager + 0x2c))();
    puVar5 = PTR_PTR_00966ab4;
    local_194 = *(__tree_node_base **)(iVar8 + 8);
    local_68 = *puVar16;
    uVar3 = *puVar16;
    local_64 = 7.00972e-41;
    uVar15 = ZEXT48(PTR_PTR_00966ab8);
    while (local_194 != (__tree_node_base *)(iVar8 + 4)) {
      pIVar4 = *(IObject **)(local_194 + 0x10);
      psVar10 = (string *)(**(code **)(**(int **)(pIVar4 + 0x4c) + 0x14))();
      std::string::string(asStack_180,psVar10);
      if ((pIVar4 == (IObject *)0x0) || ((*(uint *)(pIVar4 + 4) & 0x40000) == 0)) {
LAB_00215340:
        std::string::~string(asStack_180);
      }
      else {
        cVar14 = isSpawnPoint(pIVar4);
        if (param_3 != cVar14) goto LAB_00215340;
        cVar14 = isObjectSpawner(pIVar4);
        if ((param_4 != cVar14) || (cVar14 = isControlPoint(pIVar4), param_5 != cVar14))
        goto LAB_00215340;
        if (pIVar4 == (IObject *)0x0) {
          iVar11 = 0;
        }
        else {
          iVar11 = (**(code **)(*(int *)pIVar4 + 8))(pIVar4,uVar3);
        }
        if ((iVar11 == 0) || (*(int *)(iVar11 + 0x50) == 0)) {
          iVar11 = (**(code **)(*(int *)pIVar4 + 8))(pIVar4,&DAT_0000c367);
          if (iVar11 == 0) {
            local_11c[0] = &PTR__ios_00966b48;
            std::ostream::ostream((ostream *)&local_158,(streambuf *)&PTR_PTR_00966ab4);
            local_158 = &PTR__ostringstream_00966a6c;
            local_11c[0] = &PTR__ostringstream_00966a80;
            local_154 = &PTR__streambuf_00966b08;
            local_150 = 0;
            local_14c = 0;
            local_148 = 0;
            local_144 = 0;
            local_140 = 0;
            local_13c = 0;
            std::locale::locale(alStack_138);
            local_154 = &PTR__stringbuf_00966ac8;
            local_130 = 0x10;
            local_12c = 0;
            local_128 = 0;
            local_124 = 0;
            local_120 = 0;
            uVar7 = (**(code **)(*(int *)pIVar4 + 0x28))(pIVar4);
            poVar12 = std::operator<<((ostream *)&local_158,"rem\nrem *** ");
            poVar12 = std::operator<<(poVar12,uVar7);
            std::operator<<(poVar12," ***\nrem\n");
            io::File::write((ostringstream *)aFStack_198);
            pIVar13 = (IStream *)io::File::getStream(aFStack_198);
            makeConsoleScript((IBase *)pIVar4,pIVar13);
            local_158 = &PTR__ostringstream_00966a6c;
            local_11c[0] = &PTR__ostringstream_00966a80;
            local_154 = &PTR__stringbuf_00966ac8;
            std::string::~string((string *)&local_128);
            local_154 = &PTR__streambuf_00966b08;
            std::locale::~locale(alStack_138);
            local_158 = (undefined **)puVar5;
            *(int *)((ostream *)&local_158 + *(int *)(puVar5 + -0xc)) = (int)uVar15;
            local_11c[0] = &PTR__ios_00966b48;
            std::ios_base::~ios_base((ios_base *)local_11c);
            goto LAB_00215340;
          }
          std::string::~string(asStack_180);
        }
        else {
          std::string::~string(asStack_180);
        }
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_194);
    }
    iVar8 = (**(code **)(*world::objectManager + 0x28))();
    puVar6 = PTR_PTR_00966ab8;
    puVar5 = PTR_PTR_00966ab4;
    local_190 = *(__tree_node_base **)(iVar8 + 8);
    while (local_190 != (__tree_node_base *)(iVar8 + 4)) {
      pIVar4 = *(IObject **)(local_190 + 0x10);
      psVar10 = (string *)(**(code **)(**(int **)(pIVar4 + 0x4c) + 0x14))();
      std::string::string(asStack_174,psVar10);
      if ((pIVar4 == (IObject *)0x0) || ((*(uint *)(pIVar4 + 4) & 0x40000) == 0)) {
LAB_002155c0:
        std::string::~string(asStack_174);
      }
      else {
        cVar14 = isSpawnPoint(pIVar4);
        if (param_3 != cVar14) goto LAB_002155c0;
        cVar14 = isObjectSpawner(pIVar4);
        if ((param_4 != cVar14) || (cVar14 = isControlPoint(pIVar4), param_5 != cVar14))
        goto LAB_002155c0;
        if (pIVar4 == (IObject *)0x0) {
          iVar11 = 0;
        }
        else {
          iVar11 = (**(code **)(*(int *)pIVar4 + 8))(pIVar4,local_68);
        }
        if ((iVar11 == 0) || (*(int *)(iVar11 + 0x50) == 0)) {
          iVar11 = (**(code **)(*(int *)pIVar4 + 8))(pIVar4,local_64);
          if (iVar11 == 0) {
            if ((pOStack00000018[1] != (ObjectTemplateAdm)0x0) ||
               (iVar11 = (**(code **)(*(int *)pIVar4 + 8))(pIVar4,&DAT_0000c4c5), iVar11 == 0)) {
              local_a4[0] = &PTR__ios_00966b48;
              std::ostream::ostream((ostream *)&local_e0,(streambuf *)&PTR_PTR_00966ab4);
              local_e0 = &PTR__ostringstream_00966a6c;
              local_a4[0] = &PTR__ostringstream_00966a80;
              local_dc = &PTR__streambuf_00966b08;
              local_d8 = 0;
              local_d4 = 0;
              local_d0 = 0;
              local_cc = 0;
              local_c8 = 0;
              local_c4 = 0;
              std::locale::locale(alStack_c0);
              local_dc = &PTR__stringbuf_00966ac8;
              local_b8 = 0x10;
              local_b4 = 0;
              local_b0 = 0;
              local_ac = 0;
              local_a8 = 0;
              uVar7 = (**(code **)(*(int *)pIVar4 + 0x28))(pIVar4);
              poVar12 = std::operator<<((ostream *)&local_e0,"rem\nrem *** ");
              poVar12 = std::operator<<(poVar12,uVar7);
              std::operator<<(poVar12," ***\nrem\n");
              io::File::write((ostringstream *)aFStack_198);
              pIVar13 = (IStream *)io::File::getStream(aFStack_198);
              makeConsoleScript((IBase *)pIVar4,pIVar13);
              local_e0 = &PTR__ostringstream_00966a6c;
              local_a4[0] = &PTR__ostringstream_00966a80;
              local_dc = &PTR__stringbuf_00966ac8;
              std::string::~string((string *)&local_b0);
              local_dc = &PTR__streambuf_00966b08;
              std::locale::~locale(alStack_c0);
              local_e0 = (undefined **)puVar5;
              *(undefined **)((ostream *)&local_e0 + *(int *)(puVar5 + -0xc)) = puVar6;
              local_a4[0] = &PTR__ios_00966b48;
              std::ios_base::~ios_base((ios_base *)local_a4);
              goto LAB_002155c0;
            }
            std::string::~string(asStack_174);
          }
          else {
            std::string::~string(asStack_174);
          }
        }
        else {
          std::string::~string(asStack_174);
        }
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_190);
    }
    io::File::~File(aFStack_198);
    std::string::~string(asStack_18c);
    uVar7 = 1;
  }
  return uVar7;
}


