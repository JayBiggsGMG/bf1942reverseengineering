/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureHandlerRTX::save
 * Entry: 0022b16c
 * Naming: semantic
 */


/* dice::ref2::rend::TextureHandlerRTX::save(dice::ref2::io::IStream*, dice::ref2::rend::ITexture*)
    */

undefined8 __thiscall
dice::ref2::rend::TextureHandlerRTX::save
          (TextureHandlerRTX *this,IStream *param_1,ITexture *param_2)

{
  uint uVar3;
  undefined8 uVar1;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar2;
  int iVar7;
  char cVar9;
  int *piVar8;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  
  uVar3 = (**(code **)(*(int *)param_2 + 0xc))(param_2);
  uVar1 = (**(code **)(*(int *)param_2 + 0x10))(param_2);
  io::write(param_1,uVar3);
  io::write(param_1,(uint)uVar1);
  if (uVar3 == 0x7a126) {
    piVar4 = (int *)(**(code **)(*(int *)param_2 + 8))(param_2,0x7a126);
    uVar3 = (**(code **)(*piVar4 + 0x30))();
    uVar5 = (**(code **)(*piVar4 + 0x34))(piVar4);
    uVar6 = (**(code **)(*piVar4 + 0x38))(piVar4);
    uVar2 = (**(code **)(*piVar4 + 0x20))(piVar4);
    io::write(param_1,uVar3);
    io::write(param_1,uVar5);
    io::write(param_1,uVar6);
    io::write(param_1,(uint)uVar2);
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    iVar7 = getBitSize(uVar1);
    for (uVar10 = 0; (uVar10 & 0xffffffff) < (uVar2 & 0xffffffff); uVar10 = uVar10 + 1) {
      cVar9 = (**(code **)(*piVar4 + 0x28))(piVar4,0,uVar1,uVar10,&local_38,0);
      if (cVar9 == '\0') {
        return 0;
      }
      (**(code **)(*(int *)param_1 + 0x10))
                (param_1,local_38,(uVar6 * uVar3 * uVar5 * iVar7 >> 3) >> ((uint)uVar10 & 0x3f));
      cVar9 = (**(code **)(*piVar4 + 0x2c))(piVar4,uVar10);
      if (cVar9 == '\0') {
        return 0;
      }
    }
  }
  else {
    if (uVar3 != 0x7a127) {
      return 0;
    }
    piVar4 = (int *)(**(code **)(*(int *)param_2 + 8))(param_2,0x7a127);
    uVar3 = (**(code **)(*piVar4 + 0x2c))();
    uVar2 = (**(code **)(*piVar4 + 0x20))(piVar4);
    io::write(param_1,uVar3);
    io::write(param_1,(uint)uVar2);
    local_40 = 0;
    local_3c = 0;
    iVar7 = getBitSize(uVar1);
    uVar10 = 0;
    do {
      piVar8 = (int *)(**(code **)(*piVar4 + 0x28))(piVar4,uVar10);
      for (uVar11 = 0; (uVar11 & 0xffffffff) < (uVar2 & 0xffffffff); uVar11 = uVar11 + 1) {
        cVar9 = (**(code **)(*piVar8 + 0x28))(piVar8,0,uVar1,uVar11,&local_40,1);
        if (cVar9 == '\0') {
          return 0;
        }
        (**(code **)(*(int *)param_1 + 0x10))
                  (param_1,local_40,(uVar3 * uVar3 * iVar7 >> 3) >> ((uint)uVar11 & 0x3f));
        cVar9 = (**(code **)(*piVar8 + 0x2c))(piVar8,uVar11);
        if (cVar9 == '\0') {
          return 0;
        }
      }
      uVar10 = uVar10 + 1;
    } while ((uVar10 & 0xffffffff) < 6);
  }
  return 1;
}


