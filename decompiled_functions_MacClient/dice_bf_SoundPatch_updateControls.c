/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatch::updateControls
 * Entry: 003cbed0
 * Naming: semantic
 */


/* dice::bf::SoundPatch::updateControls(unsigned int, float) */

void __thiscall dice::bf::SoundPatch::updateControls(SoundPatch *this,uint param_1,float param_2)

{
  BufferControl *this_00;
  int *piVar2;
  char cVar3;
  undefined8 uVar1;
  double dVar4;
  float local_60;
  float local_5c;
  float local_58;
  undefined1 auStack_54 [12];
  undefined1 auStack_48 [72];
  
  dVar4 = (double)param_2;
  this_00 = *(BufferControl **)(*(int *)(this + 0x20) + param_1 * 4);
  if (this_00 != (BufferControl *)0x0) {
    piVar2 = (int *)getToneControl(this,param_1);
    if (piVar2 != (int *)0x0) {
      if (this[0xa4] == (SoundPatch)0x0) {
        local_60 = 0.0;
        local_5c = 0.0;
        local_58 = 0.0;
        cVar3 = (**(code **)(*(int *)this + 0x38))((longlong)(int)this,param_1,&local_60);
        if (cVar3 != '\0') {
          (**(code **)(*piVar2 + 0x24))(piVar2,&local_60);
        }
      }
      else if (mills::IListener3d::m_listener != (int *)0x0) {
        (**(code **)(*mills::IListener3d::m_listener + 0x2c))(auStack_48);
        (**(code **)(*piVar2 + 0x24))(piVar2,auStack_48);
      }
      if (this_00[0x38] == (BufferControl)0x0) {
        (**(code **)(*mills::IListener3d::m_listener + 0x30))(auStack_54);
        (**(code **)(*piVar2 + 0x2c))(piVar2,auStack_54);
      }
      else {
        (**(code **)(*piVar2 + 0x2c))(piVar2,(longlong)(int)this + 0x94);
      }
      (**(code **)*piVar2)(dVar4,piVar2);
      (**(code **)(*piVar2 + 0x1c))((double)*(float *)(this_00 + 0x14),piVar2);
      uVar1 = BufferControl::getEffect(this_00,1);
      (**(code **)(*piVar2 + 8))(piVar2,uVar1);
      (**(code **)(*piVar2 + 4))
                ((double)*(float *)(this_00 + 0x1c),(double)*(float *)(this_00 + 0x20),piVar2);
      (**(code **)(*piVar2 + 0x30))((double)*(float *)(this_00 + 0x24),piVar2);
      (**(code **)(*piVar2 + 0x40))(piVar2,*(undefined4 *)(this_00 + 0x3c));
      (**(code **)(*piVar2 + 0x18))(piVar2,*(undefined4 *)(this_00 + 0x10));
    }
  }
  return;
}


