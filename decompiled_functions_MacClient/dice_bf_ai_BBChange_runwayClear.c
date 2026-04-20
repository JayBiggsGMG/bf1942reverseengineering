/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBChange::runwayClear
 * Entry: 006be010
 * Naming: semantic
 */


/* dice::bf::ai::BBChange::runwayClear(dice::bf::ai::Information*, int) const */

ulonglong __thiscall
dice::bf::ai::BBChange::runwayClear(BBChange *this,Information *param_1,int param_2)

{
  int *piVar1;
  float *pfVar2;
  undefined8 *puVar3;
  int iVar4;
  float *pfVar5;
  uint uVar6;
  AIMain *this_00;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined **local_260;
  Information *local_25c;
  undefined8 local_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 local_240;
  ulonglong local_238;
  undefined8 local_230;
  undefined8 local_228;
  undefined8 local_220;
  Frustum aFStack_218 [192];
  float local_158;
  float local_154;
  float local_150;
  float local_104 [24];
  float local_a4 [24];
  float afStack_44 [17];
  
  if (param_1 == (Information *)0xffffffdc) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = *(int **)(param_1 + 0x24);
  }
  pfVar2 = (float *)(**(code **)(*piVar1 + 0x24))();
  dVar8 = (double)(pfVar2[5] - pfVar2[2]);
  dVar9 = (double)(pfVar2[3] - *pfVar2);
  dVar7 = (double)(pfVar2[4] - pfVar2[1]);
  (**(code **)(*(int *)param_1 + 0x1c))(param_1);
  puVar3 = (undefined8 *)(**(code **)(*(int *)param_1 + 0x28))(param_1);
  local_258 = *puVar3;
  local_250 = puVar3[1];
  local_248 = puVar3[2];
  local_240 = puVar3[3];
  local_230 = puVar3[5];
  local_228 = puVar3[6];
  local_220 = puVar3[7];
  local_238 = puVar3[4] & 0xffffffff00000000;
  iVar4 = ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_238);
  if ((iVar4 == 0) &&
     (iVar4 = ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_258),
     iVar4 == 0)) {
    ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_248,
               (BaseVector3 *)&local_238,(BaseVector3 *)&local_258);
    iVar4 = ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_248);
    if (iVar4 == 0) {
      ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_258,
                 (BaseVector3 *)&local_248,(BaseVector3 *)&local_238);
      ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_258);
      ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_238,
                 (BaseVector3 *)&local_258,(BaseVector3 *)&local_248);
      ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_238);
    }
  }
  pfVar2 = local_104;
  pfVar5 = local_a4;
  local_158 = 0.0;
  local_154 = 0.0;
  local_150 = 0.0;
  do {
    *pfVar2 = 0.0;
    pfVar2[1] = 0.0;
    pfVar2[2] = 0.0;
    pfVar2 = pfVar2 + 3;
  } while (pfVar2 != local_a4);
  do {
    *pfVar5 = 0.0;
    pfVar5[1] = 0.0;
    pfVar5[2] = 0.0;
    pfVar5 = pfVar5 + 3;
  } while (pfVar5 != afStack_44);
  ref2::Frustum::setupOrtho
            ((float)(dVar8 * 1.5),(float)(dVar7 * 1.2999999523162842),
             (float)(dVar9 * -0.6000000238418579),(float)(dVar9 * 12.0));
  ref2::Frustum::transform(aFStack_218,(Mat4 *)&local_258);
  ref2::Frustum::calculatePoints(aFStack_218);
  uVar6 = (**(code **)(**(int **)(param_1 + 0x20) + 100))(*(int **)(param_1 + 0x20),param_1);
  this_00 = IAIMain::instance;
  if (IAIMain::instance != (AIMain *)0x0) {
    this_00 = IAIMain::instance + -4;
  }
  AIMain::addFrustumToDraw(this_00,uVar6,aFStack_218);
  piVar1 = IAIEnvironment::instance;
  if (*(int *)(this + 0x40) != 0) {
    *(undefined4 *)(this + 0x40) = 0;
  }
  local_260 = &PTR_LAB_00943d58;
  local_25c = param_1;
  (**(code **)(*piVar1 + 0x4c))(piVar1,(longlong)(int)this + 0x3c,aFStack_218,param_2,1,&local_260);
  return (ulonglong)(LZCOUNT(*(undefined4 *)(this + 0x40)) << 0x20) >> 0x25;
}


