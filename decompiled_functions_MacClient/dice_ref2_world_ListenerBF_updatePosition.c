/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ListenerBF::updatePosition
 * Entry: 000585d8
 * Naming: semantic
 */


/* dice::ref2::world::ListenerBF::updatePosition() */

void dice::ref2::world::ListenerBF::updatePosition(void)

{
  int *piVar1;
  int iVar2;
  ICompositeObject *pIVar3;
  float *pfVar4;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  float local_84;
  float local_80;
  float local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  if (mills::IListener3d::m_listener != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*playerManager + 0x20))();
    if ((piVar1 != (int *)0x0) &&
       (piVar1 = (int *)(**(code **)(*piVar1 + 0x38))(), piVar1 != (int *)0x0)) {
      (**(code **)(*piVar1 + 0xc))(0);
      iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1);
      if (iVar2 == 0xe) {
        local_6c = 0.0;
        local_68 = 0.0;
        m_speed = 0.0;
        local_64 = 0.0;
        DAT_009819e4 = 0.0;
        DAT_009819e8 = 0.0;
      }
      else {
        if (piVar1 == (int *)0x0) {
          pIVar3 = (ICompositeObject *)0x0;
        }
        else {
          pIVar3 = (ICompositeObject *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c378);
        }
        if ((pIVar3 != (ICompositeObject *)0x0) && (iVar2 = getRootParent(pIVar3), iVar2 != 0)) {
          if (*(int **)(iVar2 + 0x60) == (int *)0x0) {
            local_60 = 0.0;
            local_5c = 0.0;
            m_speed = 0.0;
            local_58 = 0.0;
            DAT_009819e4 = 0.0;
            DAT_009819e8 = 0.0;
          }
          else {
            pfVar4 = (float *)(**(code **)(**(int **)(iVar2 + 0x60) + 0x38))();
            m_speed = *pfVar4;
            DAT_009819e4 = pfVar4[1];
            DAT_009819e8 = pfVar4[2];
          }
        }
      }
    }
    local_84 = local_30;
    local_90 = local_20;
    local_8c = local_1c;
    local_88 = local_18;
    local_80 = local_2c;
    local_7c = local_28;
    local_78 = local_40;
    local_74 = local_3c;
    local_70 = local_38;
    if (((local_30 == 0.0) && (local_2c == 0.0)) && (local_28 == 0.0)) {
      local_84 = 0.1;
    }
    (**(code **)(*mills::IListener3d::m_listener + 0x14))(mills::IListener3d::m_listener,&local_90);
    (**(code **)(*mills::IListener3d::m_listener + 0x18))(mills::IListener3d::m_listener,&m_speed);
    (**(code **)(*mills::IListener3d::m_listener + 0x10))
              (mills::IListener3d::m_listener,&local_84,&local_78);
  }
  return;
}


