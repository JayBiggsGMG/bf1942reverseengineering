/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Armor::update
 * Entry: 00534784
 * Naming: semantic
 */


/* dice::ref2::world::Armor::update(float) */

undefined8 __thiscall dice::ref2::world::Armor::update(Armor *this,float param_1)

{
  float fVar1;
  int *piVar2;
  char cVar6;
  float *pfVar3;
  int *piVar4;
  int iVar5;
  double dVar7;
  double dVar8;
  double dVar9;
  string asStack_128 [12];
  float local_11c;
  float local_118;
  float local_114;
  string asStack_110 [12];
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  Debug aDStack_d0 [32];
  ostream aoStack_b0 [176];
  
  dVar9 = (double)param_1;
  this[0x10] = this[0x11];
  piVar4 = *(int **)(*(int *)(this + 0x34) + 0x60);
  if (((piVar4 != (int *)0x0) && (cVar6 = (**(code **)(*piVar4 + 0xcc))(piVar4), cVar6 == '\0')) ||
     (piVar4 == (int *)0x0)) {
    this[0x11] = (Armor)0x0;
  }
  pfVar3 = (float *)(**(code **)(**(int **)(this + 0x34) + 0x30))();
  fVar1 = pfVar3[1];
  dVar7 = (double)(**(code **)(*geom::terrainBase + 0x5c))((double)*pfVar3,(double)pfVar3[2]);
  if (dVar7 <= (double)(fVar1 - *(float *)(this + 0x144))) {
    this[0x130] = (Armor)0x0;
  }
  else {
    this[0x10] = (Armor)0x1;
    this[0x130] = (Armor)0x1;
  }
  if (this[0x110] == (Armor)0x0) {
    piVar4 = (int *)(**(code **)(*bf::game + 8))(bf::game,0x1d4c1);
    if (piVar4 == (int *)0x0) {
      dVar7 = dVar9;
      if (this[0x128] == (Armor)0x0) {
        playEffect(this);
        dVar7 = dVar9;
      }
    }
    else {
      fVar1 = *(float *)(this + 0xe8);
      *(float *)(this + 0xe8) = (float)((double)fVar1 + dVar9);
      if (1.0 <= (float)((double)fVar1 + dVar9)) {
        iVar5 = (**(code **)(**(int **)(*(int *)(this + 0x34) + 0x4c) + 0xc))();
        if (iVar5 != 0x9493) {
          if ((*(float *)(this + 0x38) <= *(float *)(this + 0xf0)) &&
             (*(float *)(this + 0x11c) != 0.0)) {
            (**(code **)(*piVar4 + 0xec))(piVar4);
            local_11c = 0.0;
            local_118 = 0.0;
            local_114 = 0.0;
            (**(code **)(*piVar4 + 0xf4))
                      ((double)(*(float *)(this + 0x11c) * *(float *)(this + 0xe8)),piVar4,
                       *(undefined4 *)(this + 0x34),0.0,0xffffffffffffffff,0xffffffffffffffff,
                       0xffffffffffffffff);
          }
          if (0.01 < *(float *)(this + 0x120)) {
            piVar2 = *(int **)(*(int *)(this + 0x34) + 0x60);
            if (piVar2 == (int *)0x0) {
              std::string::string(asStack_110,"");
              std::string::string(asStack_128,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d0,4,asStack_110,0,asStack_128)
              ;
              std::operator<<(aoStack_b0,"No physicsNodeComp!");
              Debug::~Debug(aDStack_d0);
              std::string::~string(asStack_128);
              std::string::~string(asStack_110);
            }
            if ((this[0x129] == (Armor)0x1) ||
               (cVar6 = (**(code **)(*piVar2 + 0xcc))(piVar2), cVar6 == '\x01')) {
              iVar5 = (**(code **)(**(int **)(this + 0x34) + 0x38))();
              dVar7 = (double)(**(code **)(*geom::terrainBase + 0x54))
                                        ((double)*(float *)(iVar5 + 0x30),
                                         (double)*(float *)(iVar5 + 0x38));
              dVar8 = (double)(**(code **)(**(int **)(this + 0x34) + 0x40))();
              if (-(double)(float)(dVar8 * 2.0 - (double)*(float *)(iVar5 + 0x34)) < dVar7) {
                dVar8 = (double)(**(code **)(*(int *)this + 0xfc))(this);
                if ((double)(float)(dVar7 + 0.10000000149011612) <= dVar8) {
                  if (*(float *)(iVar5 + 0x14) < 0.3) {
                    (**(code **)(*piVar4 + 0xec))(piVar4);
                    local_f8 = 0.0;
                    local_f4 = 0.0;
                    local_f0 = 0.0;
                    (**(code **)(*piVar4 + 0xf4))
                              ((double)(*(float *)(this + 0x120) * *(float *)(this + 0xe8)),piVar4,
                               *(undefined4 *)(this + 0x34),0.0,0xffffffffffffffff,
                               0xffffffffffffffff,0xffffffffffffffff);
                    *(undefined4 *)(this + 300) = 0x14;
                  }
                }
                else if (*(float *)(iVar5 + 0x18) * 0.0 +
                         *(float *)(iVar5 + 0x10) * 0.0 + *(float *)(iVar5 + 0x14) * 0.0 < 0.3) {
                  (**(code **)(*piVar4 + 0xec))(piVar4);
                  local_104 = 0.0;
                  local_100 = 0.0;
                  local_fc = 0.0;
                  (**(code **)(*piVar4 + 0xf4))
                            ((double)(*(float *)(this + 0x120) * *(float *)(this + 0xe8)),piVar4,
                             *(undefined4 *)(this + 0x34),0.0,0xffffffffffffffff,0xffffffffffffffff,
                             0xffffffffffffffff);
                  *(undefined4 *)(this + 300) = 0x14;
                }
              }
            }
          }
        }
        *(float *)(this + 0xe8) = 0.0;
      }
      if ((this[0x10] == (Armor)0x0) || (this[0xe0] == (Armor)0x0)) {
        *(undefined4 *)(this + 0xe4) = *(undefined4 *)(this + 0xec);
      }
      else {
        fVar1 = *(float *)(this + 0xe4);
        *(float *)(this + 0xe4) = (float)((double)fVar1 - dVar9);
        if ((float)((double)fVar1 - dVar9) < 0.0) {
          (**(code **)(*piVar4 + 0xec))(piVar4);
          local_ec = 0.0;
          local_e8 = 0.0;
          local_e4 = 0.0;
          (**(code **)(*piVar4 + 0xf4))
                    ((double)*(float *)(this + 0x124),piVar4,*(undefined4 *)(this + 0x34),0.0,
                     0xffffffffffffffff,0xffffffffffffffff,0xffffffffffffffff);
          *(float *)(this + 0xe4) = 1.0;
        }
      }
      if ((this[0x130] == (Armor)0x0) || (this[0x138] == (Armor)0x0)) {
        *(undefined4 *)(this + 0x13c) = *(undefined4 *)(this + 0x140);
      }
      else {
        fVar1 = *(float *)(this + 0x13c);
        *(float *)(this + 0x13c) = (float)((double)fVar1 - dVar9);
        if ((float)((double)fVar1 - dVar9) < 0.0) {
          (**(code **)(*piVar4 + 0xec))(piVar4);
          local_e0 = 0.0;
          local_dc = 0.0;
          local_d8 = 0.0;
          (**(code **)(*piVar4 + 0xf4))
                    ((double)*(float *)(this + 0x134),piVar4,*(undefined4 *)(this + 0x34),0.0,
                     0xffffffffffffffff,0xffffffffffffffff,0xffffffffffffffff);
          *(float *)(this + 0x13c) = 1.0;
        }
      }
      dVar7 = dVar9;
      if (this[0x128] == (Armor)0x0) {
        playEffect(this);
        dVar7 = dVar9;
      }
    }
  }
  else {
    dVar7 = dVar9;
    if (this[0x128] == (Armor)0x0) {
      playEffect(this);
      dVar7 = dVar9;
    }
  }
  while (iVar5 = *(int *)(this + 0xd4), iVar5 != *(int *)(this + 0xd8)) {
    *(float *)(this + iVar5 * 4 + 0x94) =
         (float)((double)*(float *)(this + iVar5 * 4 + 0x94) - dVar9);
    if (0.0 <= (double)*(float *)(this + *(int *)(this + 0xd4) * 4 + 0x94)) break;
    dVar9 = -(double)*(float *)(this + *(int *)(this + 0xd4) * 4 + 0x94);
    *(uint *)(this + 0xd4) = *(int *)(this + 0xd4) + 1U & 0xf;
  }
  if ((this[0x129] == (Armor)0x0) &&
     (iVar5 = (**(code **)(**(int **)(this + 0x34) + 0x30))(),
     *(float *)(this + 0x28) < *(float *)(iVar5 + 4))) {
    iVar5 = (**(code **)(**(int **)(this + 0x34) + 0x30))();
    *(undefined4 *)(this + 0x28) = *(undefined4 *)(iVar5 + 4);
  }
  iVar5 = (**(code **)(**(int **)(*(int *)(this + 0x34) + 0x4c) + 0xc))();
  if (iVar5 == 0x9493) {
    if (this[0x129] != (Armor)0x0) {
      *(float *)(this + 0x2c) = (float)((double)*(float *)(this + 0x2c) - dVar7);
    }
  }
  else {
    *(float *)(this + 0x2c) = (float)((double)*(float *)(this + 0x2c) - dVar7);
  }
  if (*(float *)(this + 0x2c) < 0.0) {
    *(float *)(this + 0x2c) = 0.0;
    *(undefined4 *)(this + 0x14) = 0xffffffff;
    this[0x30] = (Armor)0x1;
  }
  this[0x129] = (Armor)0x0;
  return 1;
}


