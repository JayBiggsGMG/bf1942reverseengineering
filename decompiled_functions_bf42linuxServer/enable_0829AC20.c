// Original: enable
// Cleaned: enable
// Address: 0x0829AC20


/* dice::ref2::world::HandFireArms::enable() */

undefined4 __thiscall dice::ref2::world::HandFireArms::enable(HandFireArms *this)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  longdouble lVar7;
  
  if (this[0x2b8] == (HandFireArms)0x0) {
    iVar2 = *(int *)(this + 0x4c);
    if ((*(char *)(iVar2 + 0x360) != '\0') &&
       (iVar4 = (**(code **)(*(int *)this + 0xf8))(this), iVar4 == 0)) {
      return 0;
    }
    if (*(char *)(iVar2 + 0x261) != '\0') {
      this[0x20d] = (HandFireArms)0x1;
      *(undefined4 *)(this + 0x208) = *(undefined4 *)(this + 0x200);
    }
    if (*(char *)(iVar2 + 0x260) != '\0') {
      this[0x20c] = (HandFireArms)0x1;
      *(undefined4 *)(this + 0x204) = *(undefined4 *)(this + 0x200);
    }
    if (*(char *)(iVar2 + 0x333) != '\0') {
      *(undefined4 *)(this + 0x238) = 0;
    }
    this[0x2b8] = (HandFireArms)0x1;
    this[0x224] = (HandFireArms)0x0;
    this[0x294] = (HandFireArms)0x0;
    if (0.0 < *(float *)(this + 0x1f8)) {
      *(undefined4 *)(this + 0x1f8) = 0;
      iVar4 = (**(code **)(*(int *)this + 0x7c))(this);
      if (iVar4 != 0) {
        piVar5 = (int *)(**(code **)(*(int *)this + 0x7c))(this);
        (**(code **)(*piVar5 + 0x2c))(piVar5,0,1);
      }
    }
    uVar6 = *(undefined4 *)(iVar2 + 0x1dc);
    *(undefined4 *)(this + 500) = uVar6;
    this[0x226] = (HandFireArms)0x1;
    (**(code **)(*(int *)this + 0x2c))(this,0,0x1001,uVar6);
    *(undefined4 *)(this + 0x210) = 0;
    if (*(int *)(iVar2 + 0x230) == 1) {
      lVar7 = (longdouble)io::System::getExactTime();
      fVar1 = *(float *)(this + 0x2c8);
      puVar3 = (undefined4 *)FireArms::mags((FireArms *)this);
      *(int *)*puVar3 =
           *(int *)*puVar3 +
           (int)ROUND((float)(lVar7 - (longdouble)fVar1) * *(float *)(iVar2 + 0x23c) *
                      g_simulationFps);
      puVar3 = (undefined4 *)FireArms::mags((FireArms *)this);
      if (*(int *)(iVar2 + 0x228) < *(int *)*puVar3) {
        puVar3 = (undefined4 *)FireArms::mags((FireArms *)this);
        *(undefined4 *)*puVar3 = *(undefined4 *)(iVar2 + 0x228);
      }
    }
    this[0x1fc] = (HandFireArms)0x1;
    (**(code **)(*objectManager + 200))(objectManager,this,0x16,0x3dcccccd);
    uVar6 = 1;
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}

