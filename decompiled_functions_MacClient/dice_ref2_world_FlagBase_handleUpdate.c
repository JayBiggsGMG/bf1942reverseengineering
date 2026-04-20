/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FlagBase::handleUpdate
 * Entry: 000f04e0
 * Naming: semantic
 */


/* dice::ref2::world::FlagBase::handleUpdate(float, unsigned int) */

void __thiscall dice::ref2::world::FlagBase::handleUpdate(FlagBase *this,float param_1,uint param_2)

{
  int iVar1;
  int iVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  undefined8 uVar2;
  int *piVar8;
  int *piVar9;
  float *pfVar10;
  int iVar11;
  undefined8 uVar3;
  ulonglong in_r5;
  double dVar12;
  double dVar13;
  string asStack_1d0 [12];
  string asStack_1c4 [12];
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  string asStack_1a0 [12];
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  Debug aDStack_178 [32];
  ostream aoStack_158 [120];
  Debug aDStack_e0 [32];
  ostream aoStack_c0 [192];
  
  if ((in_r5 & 4) == 0) {
    iVar1 = *(int *)(this + 0x4c);
    iVar4 = (**(code **)(*playerManager + 0x2c))((double)param_1,playerManager,param_2);
    if ((*(int *)(this + 0x114) == 0) &&
       (iVar5 = (**(code **)(*bf::game + 8))(bf::game,0x1d4c1), iVar5 != 0)) {
      piVar6 = (int *)(**(code **)(*objectTemplateManager + 0x1c))
                                (objectTemplateManager,iVar1 + 0x198);
      iVar5 = (**(code **)(*piVar6 + 0x2c))();
      iVar5 = (**(code **)(**(int **)(iVar5 + 0x4c) + 0xc))();
      if (iVar5 != 0x949a) {
        std::string::string(asStack_1d0,"");
        std::string::string(asStack_1c4,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_178,4,asStack_1d0,0,asStack_1c4);
        std::operator<<(aoStack_158,"Unable to create FLAG!");
        Debug::~Debug(aDStack_178);
        std::string::~string(asStack_1c4);
        std::string::~string(asStack_1d0);
      }
      pfVar7 = (float *)(**(code **)(*(int *)this + 0x30))(this);
      local_1b8 = *pfVar7 + *(float *)(iVar1 + 0x178);
      local_1b4 = pfVar7[1] + *(float *)(iVar1 + 0x17c);
      local_1b0 = pfVar7[2] + *(float *)(iVar1 + 0x180);
      local_1ac = local_1b8;
      local_1a8 = local_1b4;
      local_1a4 = local_1b0;
      iVar5 = (**(code **)(*bf::game + 0x50))(bf::game,piVar6);
      *(int *)(this + 0x114) = iVar5;
      if (iVar5 == 0) {
        std::string::string(asStack_1a0,"");
        std::string::string(asStack_1c4,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_e0,4,asStack_1a0,0,asStack_1c4);
        std::operator<<(aoStack_c0,"Unable to create FLAG!");
        Debug::~Debug(aDStack_e0);
        std::string::~string(asStack_1c4);
        std::string::~string(asStack_1a0);
      }
      *(FlagBase **)(*(int *)(this + 0x114) + 0x128) = this;
      (**(code **)(**(int **)(this + 0x114) + 0x120))
                (*(int **)(this + 0x114),*(undefined4 *)(iVar1 + 400));
    }
    if (this[0x110] == (FlagBase)0x1) {
      for (iVar5 = *(int *)(iVar4 + 8); iVar5 != iVar4 + 4; iVar5 = *(int *)(iVar5 + 4)) {
        piVar6 = (int *)bf::getBFPlayer(*(IPlayer **)(iVar5 + 8));
        if ((*(int *)(iVar1 + 400) == piVar6[0x23]) && (*(char *)(piVar6 + 0x53) == '\x01')) {
          piVar8 = (int *)(**(code **)(*piVar6 + 0x3c))();
          pfVar7 = (float *)(**(code **)(*piVar8 + 0x30))();
          pfVar10 = (float *)(**(code **)(*(int *)this + 0x30))(this);
          local_190 = pfVar7[1] - pfVar10[1];
          local_194 = *pfVar7 - *pfVar10;
          local_18c = pfVar7[2] - pfVar10[2];
          dVar13 = (double)_sqrt((double)(local_18c * local_18c +
                                         local_194 * local_194 + local_190 * local_190));
          if ((float)dVar13 < *(float *)(iVar1 + 0x194)) {
            iVar11 = (**(code **)(*piVar6 + 0x3c))(piVar6);
            iVar11 = (**(code **)(**(int **)(iVar11 + 0x4c) + 0xc))();
            if (iVar11 == 0x9493) {
              piVar8 = (int *)(**(code **)(*piVar6 + 0x3c))(piVar6);
              if (piVar8 == (int *)0x0) {
                piVar8 = (int *)0x0;
              }
              else {
                piVar8 = (int *)(**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c49d);
              }
              uVar3 = (**(code **)(*piVar8 + 0x14))(piVar8,7);
              uVar2 = (**(code **)(*piVar6 + 0x3c))(piVar6);
              (**(code **)(*bf::game + 0x44))(bf::game,uVar3,piVar6,uVar2,1);
            }
          }
        }
      }
      dVar13 = (double)*(float *)(iVar1 + 0x194);
      piVar6 = (int *)0x0;
      for (iVar5 = *(int *)(iVar4 + 8); iVar5 != iVar4 + 4; iVar5 = *(int *)(iVar5 + 4)) {
        piVar8 = (int *)bf::getBFPlayer(*(IPlayer **)(iVar5 + 8));
        if (*(int *)(iVar1 + 400) != piVar8[0x23]) {
          piVar9 = (int *)(**(code **)(*piVar8 + 0x3c))();
          pfVar7 = (float *)(**(code **)(*piVar9 + 0x30))();
          pfVar10 = (float *)(**(code **)(*(int *)this + 0x30))(this);
          local_184 = pfVar7[1] - pfVar10[1];
          local_188 = *pfVar7 - *pfVar10;
          local_180 = pfVar7[2] - pfVar10[2];
          dVar12 = (double)_sqrt((double)(local_180 * local_180 +
                                         local_188 * local_188 + local_184 * local_184));
          dVar12 = (double)(float)dVar12;
          if (dVar12 < dVar13) {
            iVar11 = (**(code **)(*piVar8 + 0x3c))(piVar8);
            iVar11 = (**(code **)(**(int **)(iVar11 + 0x4c) + 0xc))();
            if (iVar11 == 0x9493) {
              dVar13 = dVar12;
              piVar6 = piVar8;
            }
          }
        }
      }
      if (piVar6 != (int *)0x0) {
        uVar3 = (**(code **)(*piVar6 + 0x3c))(piVar6);
        (**(code **)(*bf::game + 0x40))(bf::game,*(undefined4 *)(this + 0x114),piVar6,uVar3,1);
      }
    }
  }
  return;
}


