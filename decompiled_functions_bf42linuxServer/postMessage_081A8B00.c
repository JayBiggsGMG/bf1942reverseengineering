// Original: postMessage
// Cleaned: postMessage
// Address: 0x081A8B00


/* dice::ref2::world::ObjectManager::postMessage(dice::ref2::world::IObject*,
   dice::ref2::world::TemplateMessage, float) */

void __thiscall
dice::ref2::world::ObjectManager::postMessage
          (ObjectManager *this,int *param_1,undefined4 param_3,float param_4)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined1 *puVar8;
  allocator *paVar9;
  undefined4 *local_14c [4];
  undefined4 *local_13c [4];
  float local_12c;
  int *local_128;
  undefined4 local_124;
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  uVar7 = 0;
  if (param_1 != (int *)0x0) {
    uVar7 = (**(code **)(*param_1 + 8))(param_1,IID_IPlayerObject);
  }
  uVar5 = (undefined4)((ulonglong)uVar7 >> 0x20);
  piVar6 = (int *)uVar7;
  if (piVar6 == (int *)0x0) {
    std::string::string((string *)local_11c,"",(allocator *)&local_12c);
    paVar9 = (allocator *)local_14c;
    puVar8 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar9);
    Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar8,paVar9,uVar5);
    std::operator<<(local_fc,"trying to postMessage to NULL object");
    Debug::~Debug(local_10c);
    LOCK();
    piVar1 = (int *)((int)local_13c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)((int)local_13c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_11c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
    }
  }
  cVar3 = (**(code **)(*piVar6 + 0x20))(piVar6);
  if (cVar3 == '\0') {
    local_14c[0] = *(undefined4 **)(this + 0x140);
    local_12c = param_4 + *(float *)(this + 0x138);
    for (local_13c[0] = (undefined4 *)**(undefined4 **)(this + 0x140);
        (local_13c[0] != local_14c[0] && ((float)local_13c[0][2] <= local_12c));
        local_13c[0] = (undefined4 *)*local_13c[0]) {
    }
    local_124 = param_3;
    local_128 = piVar6;
    puVar4 = (undefined4 *)
             std::allocator<std::_List_node<dice::ref2::world::ObjectManager::Message>>::allocate
                       ((uint)(this + 0x13c),(void *)0x1);
    if (puVar4 != (undefined4 *)0xfffffff8) {
      puVar4[2] = local_12c;
      puVar4[3] = local_128;
      puVar4[4] = local_124;
    }
    *puVar4 = local_13c[0];
    puVar4[1] = local_13c[0][1];
    *(undefined4 **)local_13c[0][1] = puVar4;
    local_13c[0][1] = puVar4;
  }
  return;
}

