/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Armor::playEffect
 * Entry: 0053424c
 * Naming: semantic
 */


/* dice::ref2::world::Armor::playEffect() */

void __thiscall dice::ref2::world::Armor::playEffect(Armor *this)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  Armor *pAVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  string asStack_1a0 [12];
  string asStack_194 [12];
  float local_188;
  float fStack_184;
  float local_180;
  float fStack_17c;
  float local_178;
  float fStack_174;
  float local_170;
  float fStack_16c;
  float local_168;
  float fStack_164;
  float local_160;
  float fStack_15c;
  float local_158;
  float fStack_154;
  float local_150;
  float fStack_14c;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined4 local_110;
  undefined4 uStack_10c;
  Debug aDStack_108 [32];
  ostream aoStack_e8 [120];
  longlong local_70;
  
  if (**(int **)(this + 0x148) != 0) {
    if (*(float *)(this + 0x38) <= 0.001) {
      this[0x128] = (Armor)0x1;
      if (*(int *)(this + 8) == -1) {
        iVar2 = getEffect(this,0);
      }
      else if (this[0x10] == (Armor)0x0) {
        iVar2 = getEffect(this,-*(int *)(this + 8));
      }
      else {
        iVar2 = getEffect(this,-1);
      }
    }
    else {
      dVar8 = (double)_ceil();
      local_70 = (longlong)(int)dVar8;
      iVar2 = getEffect(this,(int)dVar8);
    }
    if (iVar2 != *(int *)(this + 0x50)) {
      if (*(int *)(this + 0x50) != 0) {
        pAVar5 = this;
        for (iVar6 = 0; iVar6 < *(int *)(this + 0x1cc); iVar6 = iVar6 + 1) {
          piVar3 = *(int **)(this + 0x34);
          if (piVar3 == (int *)0x0) {
            piVar3 = (int *)0x0;
          }
          else {
            piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
          }
          iVar1 = *(int *)(pAVar5 + 0x14c);
          piVar3 = (int *)(**(code **)(*piVar3 + 0x74))();
          if (piVar3 == (int *)0x0) {
            piVar3 = (int *)0x0;
          }
          else {
            piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
          }
          while (piVar3 != (int *)0x0) {
            if (iVar1 == piVar3[0x12]) goto LAB_005343d4;
            piVar3 = (int *)piVar3[0x15];
            if (piVar3 == (int *)0x0) {
              piVar3 = (int *)0x0;
            }
            else {
              piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
            }
          }
          piVar3 = (int *)0x0;
LAB_005343d4:
          if (piVar3 == (int *)0x0) {
            piVar3 = (int *)0x0;
          }
          else {
            piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
          }
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x10))();
          }
          pAVar5 = pAVar5 + 4;
        }
      }
      if (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0x14);
        dVar8 = 0.0;
        dVar9 = 1.0;
        iVar7 = 0;
        pAVar5 = this;
        for (iVar6 = *(int *)(iVar2 + 8); iVar6 != iVar2 + 4; iVar6 = *(int *)(iVar6 + 4)) {
          piVar3 = (int *)(**(code **)(**(int **)(iVar6 + 8) + 0x2c))();
          if (piVar3 == (int *)0x0) {
            piVar3 = (int *)0x0;
          }
          else {
            piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
          }
          if (piVar3 != (int *)0x0) {
            iVar7 = iVar7 + 1;
            *(int *)(pAVar5 + 0x14c) = piVar3[0x12];
            pAVar5 = pAVar5 + 4;
            if (0x1f < iVar7) {
              std::string::string(asStack_1a0,"");
              std::string::string(asStack_194,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_108,4,asStack_1a0,0,asStack_194);
              std::operator<<(aoStack_e8,
                              "TBM: can\'t have more then 32 damage Effects on the same damage level"
                             );
              Debug::~Debug(aDStack_108);
              std::string::~string(asStack_194);
              std::string::~string(asStack_1a0);
            }
            piVar4 = *(int **)(this + 0x34);
            if (piVar4 == (int *)0x0) {
              piVar4 = (int *)0x0;
            }
            else {
              piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
            }
            (**(code **)(*piVar4 + 0x78))(piVar4,piVar3);
            if (__ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity == '\0') {
              local_158 = (float)dVar8;
              fStack_154 = (float)dVar8;
              DAT_00975218 = CONCAT44(local_158,fStack_154);
              local_150 = (float)dVar8;
              fStack_14c = (float)dVar9;
              DAT_00975220 = CONCAT44(local_150,fStack_14c);
              local_168 = (float)dVar8;
              fStack_164 = (float)dVar8;
              DAT_00975208 = CONCAT44(local_168,fStack_164);
              local_160 = (float)dVar9;
              fStack_15c = (float)dVar8;
              DAT_00975210 = CONCAT44(local_160,fStack_15c);
              local_178 = (float)dVar8;
              fStack_174 = (float)dVar9;
              DAT_009751f8 = CONCAT44(local_178,fStack_174);
              local_170 = (float)dVar8;
              fStack_16c = (float)dVar8;
              DAT_00975200 = CONCAT44(local_170,fStack_16c);
              local_188 = (float)dVar9;
              fStack_184 = (float)dVar8;
              BaseMatrix4<float>::getIdentity()::identity = CONCAT44(local_188,fStack_184);
              local_180 = (float)dVar8;
              fStack_17c = (float)dVar8;
              DAT_009751f0 = CONCAT44(local_180,fStack_17c);
              __ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity = '\x01';
            }
            local_148 = BaseMatrix4<float>::getIdentity()::identity;
            local_140 = DAT_009751f0;
            local_138 = DAT_009751f8;
            local_130 = DAT_00975200;
            local_128 = DAT_00975208;
            local_120 = DAT_00975210;
            local_118 = *(undefined8 *)(iVar1 + 8);
            _local_110 = CONCAT44(*(undefined4 *)(iVar1 + 0x10),(int)DAT_00975220);
            (**(code **)(*piVar3 + 0x70))(piVar3,&local_148);
            (**(code **)(*piVar3 + 0xc))(piVar3);
            (**(code **)(*piVar3 + 0x94))(piVar3,0,0);
          }
          iVar1 = *(int *)(iVar1 + 4);
        }
        *(int *)(this + 0x1cc) = iVar7;
      }
      *(int *)(this + 0x50) = iVar2;
    }
  }
  return;
}


