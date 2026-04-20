/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectEditor2::renderSpawnPointInfo
 * Entry: 001da9b0
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectEditor2::renderSpawnPointInfo(dice::ref2::fx::IFont*) */

void __thiscall
dice::ref2::tool::ObjectEditor2::renderSpawnPointInfo(ObjectEditor2 *this,IFont *param_1)

{
  int *piVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar5;
  undefined8 uVar4;
  ostream *poVar6;
  ostream *poVar7;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  string asStack_224 [12];
  string asStack_218 [12];
  string asStack_20c [12];
  string asStack_200 [12];
  string asStack_1f4 [12];
  string asStack_1e8 [12];
  string asStack_1dc [12];
  string asStack_1d0 [12];
  string asStack_1c4 [12];
  string asStack_1b8 [16];
  undefined **local_1a8 [8];
  locale alStack_188 [8];
  undefined1 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined **local_16c [15];
  undefined **local_130 [8];
  locale alStack_110 [8];
  undefined1 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined **local_f4 [15];
  undefined **local_b8 [8];
  locale alStack_98 [8];
  undefined1 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined **local_7c [31];
  
  if ((*(int *)(this + 0x14) != 0) &&
     (piVar1 = *(int **)(*(int *)(*(int *)(this + 0x1c) + 8) + 0x4c), piVar1 != (int *)0x0)) {
    iVar5 = (**(code **)(*piVar1 + 0xc))();
    if (iVar5 == 0x94a1) {
      iVar5 = *(int *)(*(int *)(this + 0x1c) + 8);
      piVar1 = *(int **)(iVar5 + 0x4c);
      local_16c[0] = &PTR__ios_00966b48;
      std::ostream::ostream((ostream *)local_1a8,(streambuf *)&PTR_PTR_00966ab4);
      local_1a8[2] = (undefined **)0x0;
      local_1a8[0] = &PTR__ostringstream_00966a6c;
      local_16c[0] = &PTR__ostringstream_00966a80;
      local_1a8[1] = &PTR__streambuf_00966b08;
      local_1a8[3] = (undefined **)0x0;
      local_1a8[4] = (undefined **)0x0;
      local_1a8[5] = (undefined **)0x0;
      local_1a8[6] = (undefined **)0x0;
      local_1a8[7] = (undefined **)0x0;
      std::locale::locale(alStack_188);
      local_f4[0] = &PTR__ios_00966b48;
      local_1a8[1] = &PTR__stringbuf_00966ac8;
      local_180 = 0x10;
      local_17c = 0;
      local_178 = 0;
      local_174 = 0;
      local_170 = 0;
      std::ostream::ostream((ostream *)local_130,(streambuf *)&PTR_PTR_00966ab4);
      local_130[0] = &PTR__ostringstream_00966a6c;
      local_f4[0] = &PTR__ostringstream_00966a80;
      local_130[1] = &PTR__streambuf_00966b08;
      local_130[2] = (undefined **)0x0;
      local_130[3] = (undefined **)0x0;
      local_130[4] = (undefined **)0x0;
      local_130[5] = (undefined **)0x0;
      local_130[6] = (undefined **)0x0;
      local_130[7] = (undefined **)0x0;
      std::locale::locale(alStack_110);
      local_130[1] = &PTR__stringbuf_00966ac8;
      local_108 = 0x10;
      local_104 = 0;
      local_100 = 0;
      local_fc = 0;
      local_f8 = 0;
      local_7c[0] = &PTR__ios_00966b48;
      std::ostream::ostream((ostream *)local_b8,(streambuf *)&PTR_PTR_00966ab4);
      local_b8[0] = &PTR__ostringstream_00966a6c;
      local_7c[0] = &PTR__ostringstream_00966a80;
      local_b8[1] = &PTR__streambuf_00966b08;
      local_b8[2] = (undefined **)0x0;
      local_b8[3] = (undefined **)0x0;
      local_b8[4] = (undefined **)0x0;
      local_b8[5] = (undefined **)0x0;
      local_b8[6] = (undefined **)0x0;
      local_b8[7] = (undefined **)0x0;
      std::locale::locale(alStack_98);
      local_b8[1] = &PTR__stringbuf_00966ac8;
      local_90 = 0x10;
      local_8c = 0;
      local_88 = 0;
      local_84 = 0;
      local_80 = 0;
      uVar4 = (**(code **)(*piVar1 + 0x14))(piVar1);
      poVar6 = std::operator<<((ostream *)local_1a8,"ObjectSpawner: ");
      std::operator<<(poVar6,uVar4);
      std::ostringstream::str();
      (**(code **)(*(int *)param_1 + 0x10))(0x4020000000000000,0x4074400000000000,param_1);
      std::string::~string(asStack_224);
      poVar6 = std::operator<<((ostream *)local_130,"Team: ");
      std::ostream::operator<<(poVar6,*(int *)(iVar5 + 0x13c));
      std::ostringstream::str();
      (**(code **)(*(int *)param_1 + 0x10))(0x4020000000000000,0x4075800000000000,param_1);
      std::string::~string(asStack_218);
      poVar6 = std::operator<<((ostream *)local_b8,"OSId: ");
      std::ostream::operator<<(poVar6,*(int *)(iVar5 + 0x114));
      std::ostringstream::str();
      (**(code **)(*(int *)param_1 + 0x10))(0x4020000000000000,0x4076c00000000000,param_1);
      std::string::~string(asStack_20c);
      local_b8[0] = &PTR__ostringstream_00966a6c;
      local_7c[0] = &PTR__ostringstream_00966a80;
      local_b8[1] = &PTR__stringbuf_00966ac8;
      std::string::~string((string *)&local_88);
      local_b8[1] = &PTR__streambuf_00966b08;
      std::locale::~locale(alStack_98);
      puVar3 = PTR_PTR_00966ab8;
      puVar2 = PTR_PTR_00966ab4;
      local_b8[0] = (undefined **)PTR_PTR_00966ab4;
      *(undefined **)((int)local_b8 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
      local_7c[0] = &PTR__ios_00966b48;
      std::ios_base::~ios_base((ios_base *)local_7c);
      local_130[0] = &PTR__ostringstream_00966a6c;
      local_f4[0] = &PTR__ostringstream_00966a80;
      local_130[1] = &PTR__stringbuf_00966ac8;
      std::string::~string((string *)&local_100);
      local_130[1] = &PTR__streambuf_00966b08;
      std::locale::~locale(alStack_110);
      local_130[0] = (undefined **)puVar2;
      *(undefined **)((int)local_130 + *(int *)(puVar2 + -0xc)) = puVar3;
      local_f4[0] = &PTR__ios_00966b48;
      std::ios_base::~ios_base((ios_base *)local_f4);
      local_1a8[0] = &PTR__ostringstream_00966a6c;
      local_16c[0] = &PTR__ostringstream_00966a80;
      local_1a8[1] = &PTR__stringbuf_00966ac8;
      std::string::~string((string *)&local_178);
      local_1a8[1] = &PTR__streambuf_00966b08;
      std::locale::~locale(alStack_188);
      local_1a8[0] = (undefined **)puVar2;
      *(undefined **)((int)local_1a8 + *(int *)(puVar2 + -0xc)) = puVar3;
      local_16c[0] = &PTR__ios_00966b48;
      std::ios_base::~ios_base((ios_base *)local_16c);
    }
    else {
      iVar5 = (**(code **)(**(int **)(*(int *)(*(int *)(this + 0x1c) + 8) + 0x4c) + 0xc))();
      if (iVar5 == 0x94a5) {
        piVar1 = *(int **)(*(int *)(*(int *)(this + 0x1c) + 8) + 0x4c);
        poVar6 = operator_new(0x78);
        if (poVar6 != (ostream *)0x0) {
          *(undefined ***)(poVar6 + 0x3c) = &PTR__ios_00966b48;
          std::ostream::ostream(poVar6,(streambuf *)&PTR_PTR_00966ab4);
          *(undefined ***)poVar6 = &PTR__ostringstream_00966a6c;
          *(undefined ***)(poVar6 + 0x3c) = &PTR__ostringstream_00966a80;
          *(undefined ***)(poVar6 + 4) = &PTR__streambuf_00966b08;
          *(undefined4 *)(poVar6 + 8) = 0;
          *(undefined4 *)(poVar6 + 0xc) = 0;
          *(undefined4 *)(poVar6 + 0x10) = 0;
          *(undefined4 *)(poVar6 + 0x14) = 0;
          *(undefined4 *)(poVar6 + 0x18) = 0;
          *(undefined4 *)(poVar6 + 0x1c) = 0;
          std::locale::locale((locale *)(poVar6 + 0x20));
          *(undefined ***)(poVar6 + 4) = &PTR__stringbuf_00966ac8;
          poVar6[0x28] = (ostream)0x10;
          *(undefined4 *)(poVar6 + 0x2c) = 0;
          *(undefined4 *)(poVar6 + 0x30) = 0;
          *(undefined4 *)(poVar6 + 0x34) = 0;
          *(undefined4 *)(poVar6 + 0x38) = 0;
        }
        uVar4 = (**(code **)(*piVar1 + 0x14))(piVar1);
        poVar7 = std::operator<<(poVar6,"ControlPoint: ");
        std::operator<<(poVar7,uVar4);
        std::ostringstream::str();
        (**(code **)(*(int *)param_1 + 0x10))(0x4020000000000000,0x4074400000000000,param_1);
        std::string::~string(asStack_200);
        if (poVar6 != (ostream *)0x0) {
          (**(code **)(*(int *)poVar6 + 4))(poVar6);
        }
        poVar6 = operator_new(0x78);
        if (poVar6 != (ostream *)0x0) {
          *(undefined ***)(poVar6 + 0x3c) = &PTR__ios_00966b48;
          std::ostream::ostream(poVar6,(streambuf *)&PTR_PTR_00966ab4);
          *(undefined ***)poVar6 = &PTR__ostringstream_00966a6c;
          *(undefined ***)(poVar6 + 0x3c) = &PTR__ostringstream_00966a80;
          *(undefined ***)(poVar6 + 4) = &PTR__streambuf_00966b08;
          *(undefined4 *)(poVar6 + 8) = 0;
          *(undefined4 *)(poVar6 + 0xc) = 0;
          *(undefined4 *)(poVar6 + 0x10) = 0;
          *(undefined4 *)(poVar6 + 0x14) = 0;
          *(undefined4 *)(poVar6 + 0x18) = 0;
          *(undefined4 *)(poVar6 + 0x1c) = 0;
          std::locale::locale((locale *)(poVar6 + 0x20));
          *(undefined ***)(poVar6 + 4) = &PTR__stringbuf_00966ac8;
          poVar6[0x28] = (ostream)0x10;
          *(undefined4 *)(poVar6 + 0x2c) = 0;
          *(undefined4 *)(poVar6 + 0x30) = 0;
          *(undefined4 *)(poVar6 + 0x34) = 0;
          *(undefined4 *)(poVar6 + 0x38) = 0;
        }
        poVar7 = std::operator<<(poVar6,"Team: ");
        std::ostream::operator<<(poVar7,piVar1[0x8c]);
        std::ostringstream::str();
        (**(code **)(*(int *)param_1 + 0x10))(0x4020000000000000,0x4075800000000000,param_1);
        std::string::~string(asStack_1f4);
        if (poVar6 != (ostream *)0x0) {
          (**(code **)(*(int *)poVar6 + 4))(poVar6);
        }
        poVar6 = operator_new(0x78);
        if (poVar6 != (ostream *)0x0) {
          *(undefined ***)(poVar6 + 0x3c) = &PTR__ios_00966b48;
          std::ostream::ostream(poVar6,(streambuf *)&PTR_PTR_00966ab4);
          *(undefined ***)poVar6 = &PTR__ostringstream_00966a6c;
          *(undefined ***)(poVar6 + 0x3c) = &PTR__ostringstream_00966a80;
          *(undefined ***)(poVar6 + 4) = &PTR__streambuf_00966b08;
          *(undefined4 *)(poVar6 + 8) = 0;
          *(undefined4 *)(poVar6 + 0xc) = 0;
          *(undefined4 *)(poVar6 + 0x10) = 0;
          *(undefined4 *)(poVar6 + 0x14) = 0;
          *(undefined4 *)(poVar6 + 0x18) = 0;
          *(undefined4 *)(poVar6 + 0x1c) = 0;
          std::locale::locale((locale *)(poVar6 + 0x20));
          *(undefined ***)(poVar6 + 4) = &PTR__stringbuf_00966ac8;
          poVar6[0x28] = (ostream)0x10;
          *(undefined4 *)(poVar6 + 0x2c) = 0;
          *(undefined4 *)(poVar6 + 0x30) = 0;
          *(undefined4 *)(poVar6 + 0x34) = 0;
          *(undefined4 *)(poVar6 + 0x38) = 0;
        }
        poVar7 = std::operator<<(poVar6,"ObjectSpawnerId: ");
        std::ostream::operator<<(poVar7,piVar1[0x9a]);
        std::ostringstream::str();
        (**(code **)(*(int *)param_1 + 0x10))(0x4020000000000000,0x4076c00000000000,param_1);
        std::string::~string(asStack_1e8);
        if (poVar6 != (ostream *)0x0) {
          (**(code **)(*(int *)poVar6 + 4))(poVar6);
        }
        poVar6 = operator_new(0x78);
        if (poVar6 != (ostream *)0x0) {
          *(undefined ***)(poVar6 + 0x3c) = &PTR__ios_00966b48;
          std::ostream::ostream(poVar6,(streambuf *)&PTR_PTR_00966ab4);
          *(undefined ***)poVar6 = &PTR__ostringstream_00966a6c;
          *(undefined ***)(poVar6 + 0x3c) = &PTR__ostringstream_00966a80;
          *(undefined ***)(poVar6 + 4) = &PTR__streambuf_00966b08;
          *(undefined4 *)(poVar6 + 8) = 0;
          *(undefined4 *)(poVar6 + 0xc) = 0;
          *(undefined4 *)(poVar6 + 0x10) = 0;
          *(undefined4 *)(poVar6 + 0x14) = 0;
          *(undefined4 *)(poVar6 + 0x18) = 0;
          *(undefined4 *)(poVar6 + 0x1c) = 0;
          std::locale::locale((locale *)(poVar6 + 0x20));
          *(undefined ***)(poVar6 + 4) = &PTR__stringbuf_00966ac8;
          poVar6[0x28] = (ostream)0x10;
          *(undefined4 *)(poVar6 + 0x2c) = 0;
          *(undefined4 *)(poVar6 + 0x30) = 0;
          *(undefined4 *)(poVar6 + 0x34) = 0;
          *(undefined4 *)(poVar6 + 0x38) = 0;
        }
        poVar6 = std::operator<<(poVar6,"SpawnGroupId: ");
        std::ostream::operator<<(poVar6,piVar1[0x98]);
        std::ostringstream::str();
        (**(code **)(*(int *)param_1 + 0x10))(0x4020000000000000,0x4078000000000000,param_1);
        std::string::~string(asStack_1dc);
      }
      else {
        iVar5 = (**(code **)(**(int **)(*(int *)(*(int *)(this + 0x1c) + 8) + 0x4c) + 0xc))();
        if (iVar5 == 0x949d) {
          piVar1 = *(int **)(*(int *)(*(int *)(this + 0x1c) + 8) + 0x4c);
          poVar6 = operator_new(0x78);
          if (poVar6 != (ostream *)0x0) {
            *(undefined ***)(poVar6 + 0x3c) = &PTR__ios_00966b48;
            std::ostream::ostream(poVar6,(streambuf *)&PTR_PTR_00966ab4);
            *(undefined ***)poVar6 = &PTR__ostringstream_00966a6c;
            *(undefined ***)(poVar6 + 0x3c) = &PTR__ostringstream_00966a80;
            *(undefined ***)(poVar6 + 4) = &PTR__streambuf_00966b08;
            *(undefined4 *)(poVar6 + 8) = 0;
            *(undefined4 *)(poVar6 + 0xc) = 0;
            *(undefined4 *)(poVar6 + 0x10) = 0;
            *(undefined4 *)(poVar6 + 0x14) = 0;
            *(undefined4 *)(poVar6 + 0x18) = 0;
            *(undefined4 *)(poVar6 + 0x1c) = 0;
            std::locale::locale((locale *)(poVar6 + 0x20));
            *(undefined ***)(poVar6 + 4) = &PTR__stringbuf_00966ac8;
            poVar6[0x28] = (ostream)0x10;
            *(undefined4 *)(poVar6 + 0x2c) = 0;
            *(undefined4 *)(poVar6 + 0x30) = 0;
            *(undefined4 *)(poVar6 + 0x34) = 0;
            *(undefined4 *)(poVar6 + 0x38) = 0;
          }
          local_230 = 0;
          local_22c = 0;
          local_228 = 0;
          uVar4 = (**(code **)(*piVar1 + 0x14))(piVar1);
          poVar7 = std::operator<<(poVar6,"SpawnPoint: ");
          std::operator<<(poVar7,uVar4);
          std::ostringstream::str();
          (**(code **)(*(int *)param_1 + 0x10))(0x4020000000000000,0x4074400000000000,param_1);
          std::string::~string(asStack_1d0);
          if (poVar6 != (ostream *)0x0) {
            (**(code **)(*(int *)poVar6 + 4))(poVar6);
          }
          poVar6 = operator_new(0x78);
          if (poVar6 != (ostream *)0x0) {
            *(undefined ***)(poVar6 + 0x3c) = &PTR__ios_00966b48;
            std::ostream::ostream(poVar6,(streambuf *)&PTR_PTR_00966ab4);
            *(undefined ***)poVar6 = &PTR__ostringstream_00966a6c;
            *(undefined ***)(poVar6 + 0x3c) = &PTR__ostringstream_00966a80;
            *(undefined ***)(poVar6 + 4) = &PTR__streambuf_00966b08;
            *(undefined4 *)(poVar6 + 8) = 0;
            *(undefined4 *)(poVar6 + 0xc) = 0;
            *(undefined4 *)(poVar6 + 0x10) = 0;
            *(undefined4 *)(poVar6 + 0x14) = 0;
            *(undefined4 *)(poVar6 + 0x18) = 0;
            *(undefined4 *)(poVar6 + 0x1c) = 0;
            std::locale::locale((locale *)(poVar6 + 0x20));
            *(undefined ***)(poVar6 + 4) = &PTR__stringbuf_00966ac8;
            poVar6[0x28] = (ostream)0x10;
            *(undefined4 *)(poVar6 + 0x2c) = 0;
            *(undefined4 *)(poVar6 + 0x30) = 0;
            *(undefined4 *)(poVar6 + 0x34) = 0;
            *(undefined4 *)(poVar6 + 0x38) = 0;
          }
          poVar7 = std::operator<<(poVar6,"Group: ");
          std::ostream::operator<<(poVar7,piVar1[0x67]);
          std::ostringstream::str();
          (**(code **)(*(int *)param_1 + 0x10))(0x4020000000000000,0x4075800000000000,param_1);
          std::string::~string(asStack_1c4);
          if (poVar6 != (ostream *)0x0) {
            (**(code **)(*(int *)poVar6 + 4))(poVar6);
          }
          poVar6 = operator_new(0x78);
          if (poVar6 != (ostream *)0x0) {
            *(undefined ***)(poVar6 + 0x3c) = &PTR__ios_00966b48;
            std::ostream::ostream(poVar6,(streambuf *)&PTR_PTR_00966ab4);
            *(undefined ***)poVar6 = &PTR__ostringstream_00966a6c;
            *(undefined ***)(poVar6 + 0x3c) = &PTR__ostringstream_00966a80;
            *(undefined ***)(poVar6 + 4) = &PTR__streambuf_00966b08;
            *(undefined4 *)(poVar6 + 8) = 0;
            *(undefined4 *)(poVar6 + 0xc) = 0;
            *(undefined4 *)(poVar6 + 0x10) = 0;
            *(undefined4 *)(poVar6 + 0x14) = 0;
            *(undefined4 *)(poVar6 + 0x18) = 0;
            *(undefined4 *)(poVar6 + 0x1c) = 0;
            std::locale::locale((locale *)(poVar6 + 0x20));
            *(undefined ***)(poVar6 + 4) = &PTR__stringbuf_00966ac8;
            poVar6[0x28] = (ostream)0x10;
            *(undefined4 *)(poVar6 + 0x2c) = 0;
            *(undefined4 *)(poVar6 + 0x30) = 0;
            *(undefined4 *)(poVar6 + 0x34) = 0;
            *(undefined4 *)(poVar6 + 0x38) = 0;
          }
          poVar6 = std::operator<<(poVar6,"SpawnId: ");
          std::ostream::operator<<(poVar6,piVar1[0x66]);
          std::ostringstream::str();
          (**(code **)(*(int *)param_1 + 0x10))(0x4020000000000000,0x4076c00000000000,param_1);
          std::string::~string(asStack_1b8);
          std::string::~string((string *)&local_230);
        }
      }
    }
  }
  return;
}


