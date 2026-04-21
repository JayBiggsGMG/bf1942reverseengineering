/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::PositionModifier::render
 * Entry: 001ddcdc
 * Naming: semantic
 */


/* dice::ref2::tool::PositionModifier::render(std::list<dice::ref2::world::IObject*,
   std::allocator<dice::ref2::world::IObject*> >&, dice::ref2::fx::IFont*,
   dice::ref2::rend::IRenderView*) */

void __thiscall
dice::ref2::tool::PositionModifier::render
          (PositionModifier *this,list *param_1,IFont *param_2,IRenderView *param_3)

{
  int *piVar1;
  int iVar2;
  undefined8 *puVar3;
  float *pfVar4;
  int iVar5;
  PositionModifier *pPVar6;
  double dVar7;
  string local_c8;
  char acStack_c7 [7];
  char *local_c0;
  string asStack_bc [12];
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (*(int *)param_1 != 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 8) + 8);
    puVar3 = (undefined8 *)(**(code **)(*(int *)param_3 + 0x60))(param_3);
    local_b0 = *puVar3;
    local_a8 = puVar3[1];
    local_a0 = puVar3[2];
    local_98 = puVar3[3];
    local_90 = puVar3[4];
    local_88 = puVar3[5];
    local_80 = puVar3[6];
    local_78 = puVar3[7];
    pfVar4 = (float *)(**(code **)(*piVar1 + 0x30))(piVar1);
    dVar7 = (double)(*(float *)(this + 0x40) *
                    (local_78._0_4_ +
                    local_88._0_4_ * pfVar4[2] +
                    local_a8._0_4_ * *pfVar4 + local_98._0_4_ * pfVar4[1]));
    puVar3 = (undefined8 *)(**(code **)(*piVar1 + 0x38))(piVar1);
    local_40._4_4_ = (float)(dVar7 * 0.0);
    local_70._0_4_ = (float)((ulonglong)*puVar3 >> 0x20);
    local_70._4_4_ = (float)*puVar3;
    local_68._0_4_ = (float)((ulonglong)puVar3[1] >> 0x20);
    local_60._0_4_ = (float)((ulonglong)puVar3[2] >> 0x20);
    local_60._4_4_ = (float)puVar3[2];
    local_58._0_4_ = (float)((ulonglong)puVar3[3] >> 0x20);
    local_50._0_4_ = (float)((ulonglong)puVar3[4] >> 0x20);
    local_50._4_4_ = (float)puVar3[4];
    local_48._0_4_ = (float)((ulonglong)puVar3[5] >> 0x20);
    local_70 = CONCAT44((float)((double)local_70._0_4_ * dVar7),
                        (float)((double)local_70._4_4_ * dVar7));
    local_60 = CONCAT44((float)((double)local_60._0_4_ * dVar7),
                        (float)((double)local_60._4_4_ * dVar7));
    local_50 = CONCAT44((float)((double)local_50._0_4_ * dVar7),
                        (float)((double)local_50._4_4_ * dVar7));
    local_68 = CONCAT44((float)((double)local_68._0_4_ * dVar7),(int)puVar3[1]);
    local_58 = CONCAT44((float)((double)local_58._0_4_ * dVar7),(int)puVar3[3]);
    local_48 = CONCAT44((float)((double)local_48._0_4_ * dVar7),(int)puVar3[5]);
    local_38._4_4_ = (undefined4)puVar3[7];
    local_38._0_4_ = local_40._4_4_;
    local_40._0_4_ = local_40._4_4_;
    pfVar4 = (float *)(**(code **)(*piVar1 + 0x30))(piVar1);
    local_40 = CONCAT44(local_40._0_4_ + *pfVar4,local_40._4_4_ + pfVar4[1]);
    local_38 = CONCAT44(local_38._0_4_ + pfVar4[2],local_38._4_4_);
    rend::States::push();
    iVar5 = rend::States::m_topStack;
    DAT_009ba9cb = 0;
    if (*(char *)(rend::States::m_topStack + 0x13) == '\0') {
      iVar2 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar2 * 4 + 0x80) = 0x13;
      *(int *)(iVar5 + 0x280) = iVar2 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x13) = 1;
    }
    iVar5 = rend::States::m_topStack;
    *(undefined8 *)(rend::States::m_topStack + 0x284) = local_70;
    *(undefined8 *)(iVar5 + 0x28c) = local_68;
    *(undefined8 *)(iVar5 + 0x294) = local_60;
    *(undefined8 *)(iVar5 + 0x29c) = local_58;
    *(undefined8 *)(iVar5 + 0x2a4) = local_50;
    *(undefined8 *)(iVar5 + 0x2ac) = local_48;
    *(undefined8 *)(iVar5 + 0x2b4) = local_40;
    *(undefined8 *)(iVar5 + 700) = local_38;
    (**(code **)(*rend::States::m_device + 0x94))(rend::States::m_device,0x100,&local_70);
    iVar5 = 0;
    pPVar6 = this;
    do {
      if (iVar5 == *(int *)(this + 0x48)) {
        (**(code **)(*rend::renderer + 0x78))(rend::renderer,*(undefined4 *)(pPVar6 + 0x20),0);
      }
      else {
        (**(code **)(*rend::renderer + 0x78))(rend::renderer,*(undefined4 *)(pPVar6 + 4),0);
      }
      (**(code **)(*rend::renderer + 0x84))(rend::renderer,6,0,0);
      iVar5 = iVar5 + 1;
      pPVar6 = pPVar6 + 4;
    } while (iVar5 < 3);
    if (*(int *)(this + 0x48) == 3) {
      (**(code **)(*rend::renderer + 0x78))(rend::renderer,*(undefined4 *)(this + 0x2c),0);
    }
    else {
      (**(code **)(*rend::renderer + 0x78))(rend::renderer,*(undefined4 *)(this + 0x10),0);
    }
    (**(code **)(*rend::renderer + 0x84))(rend::renderer,4,0,0);
    iVar5 = 4;
    pPVar6 = this + 0x10;
    do {
      if (iVar5 == *(int *)(this + 0x48) + 4) {
        (**(code **)(*rend::renderer + 0x78))(rend::renderer,*(undefined4 *)(pPVar6 + 0x20),0);
      }
      else {
        (**(code **)(*rend::renderer + 0x78))(rend::renderer,*(undefined4 *)(pPVar6 + 4),0);
      }
      (**(code **)(*rend::renderer + 0x84))(rend::renderer,2,0,0);
      iVar5 = iVar5 + 1;
      pPVar6 = pPVar6 + 4;
    } while (iVar5 < 7);
    std::string::string(&local_c8,"Stick To Ground : ");
    if (this[0x72] == (PositionModifier)0x0) {
      std::string::append(&local_c8,"Disabled");
    }
    else {
      std::string::append(&local_c8,"Enabled");
    }
    if (((ulonglong)(byte)local_c8 << 0x20) >> 0x27 == 0) {
      local_c0 = acStack_c7;
    }
    std::string::string(asStack_bc,local_c0);
    (**(code **)(*(int *)param_2 + 0x10))(0x4072c00000000000,0x4046000000000000,param_2);
    std::string::~string(asStack_bc);
    rend::States::pop();
    std::string::~string(&local_c8);
  }
  return;
}


