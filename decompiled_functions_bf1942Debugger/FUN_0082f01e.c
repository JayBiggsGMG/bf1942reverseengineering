/*
 * Program: BF1942_r.exe
 * Function: FUN_0082f01e
 * Entry: 0082f01e
 * Naming: address-based
 */


void FUN_0082f01e(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int *in_ECX;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  float10 fVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  int *local_48;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [12];
  undefined4 local_38;
  float fStack_34;
  undefined4 uStack_30;
  int local_2c;
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_24 = FUN_0082c01b();
  local_10 = 1.0;
  local_c = 0;
  iVar6 = 0;
  local_20 = 0;
  local_8 = 0;
  local_48 = (int *)(**(code **)(*DAT_00d34a3c + 0x18))(param_3);
  (**(code **)(*local_48 + 0xcc))();
  if (*(int *)(param_2 + 8) == 0) {
    (**(code **)(*in_ECX + 8))(param_1);
    FUN_008310e0(param_1,0x3f4ccccd,&local_c);
    cVar2 = FUN_0082d088(&local_c);
    if (cVar2 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_64,"this->isInside(randomizedPos)");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"AIStrategicEntity\\AIStrategicArea.cpp");
      FUN_006018db(3,local_44,0x756,local_64);
      FUN_005518fe();
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
    }
    uVar3 = local_8;
    fVar7 = (float10)(**(code **)(*DAT_00d35248 + 0x98))(local_c,local_8);
    local_1c = local_c;
    local_14 = uVar3;
    fStack_34 = (float)(fVar7 + (float10)25.0);
    local_2c = in_ECX[0x3b];
    local_38 = local_c;
    uStack_30 = uVar3;
    local_18 = fStack_34;
    FUN_0082cafc(local_24,&local_38);
    local_10 = (float)in_ECX[param_1 + 0x25];
  }
  else {
    piVar1 = *(int **)(param_2 + 4);
    if (*(int *)(param_2 + 8) != 1) {
      if (piVar1 == (int *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4 = (undefined4 *)*piVar1;
      }
      piVar5 = (int *)*puVar4;
      if (piVar5 != piVar1) {
        do {
          FUN_008310e0(param_1,0x3f4ccccd,&local_c);
          cVar2 = FUN_0082d088(&local_c);
          if (cVar2 == '\0') {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_80,"static_cast<AIStrategicArea*>(*chainIter)->isInside(randomizedPos)"
                      );
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_64,"AIStrategicEntity\\AIStrategicArea.cpp");
            FUN_006018db(3,local_64,0x772,local_80);
            FUN_005518fe();
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
          }
          uVar3 = local_8;
          local_10 = *(float *)(piVar5[2] + 0xec);
          fVar7 = (float10)(**(code **)(*DAT_00d35248 + 0x98))(local_c,local_8);
          local_1c = local_c;
          local_14 = uVar3;
          fStack_34 = (float)(fVar7 + (float10)25.0);
          local_38 = local_c;
          uStack_30 = uVar3;
          local_2c = (int)local_10;
          local_18 = fStack_34;
          FUN_0082cafc(local_24,&local_38);
          piVar1 = piVar5 + 2;
          piVar5 = (int *)*piVar5;
          local_10 = *(float *)(*piVar1 + 0x94 + param_1 * 4) * 0.25;
        } while (piVar5 != *(int **)(param_2 + 4));
      }
      goto LAB_0082f3b2;
    }
    if (piVar1 != (int *)0x0) {
      iVar6 = *piVar1;
    }
    (**(code **)(**(int **)(iVar6 + 8) + 8))(param_1);
    FUN_008310e0(param_1,0x3f4ccccd,&local_c);
    cVar2 = FUN_0082d088(&local_c);
    if (cVar2 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"static_cast<AIStrategicArea*>(*chainIter)->isInside(randomizedPos)");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_64,"AIStrategicEntity\\AIStrategicArea.cpp");
      FUN_006018db(3,local_64,0x763,local_44);
      FUN_005518fe();
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    }
    uVar3 = local_8;
    fVar7 = (float10)(**(code **)(*DAT_00d35248 + 0x98))(local_c,local_8);
    local_1c = local_c;
    local_14 = uVar3;
    fStack_34 = (float)(fVar7 + (float10)25.0);
    local_2c = in_ECX[0x3b];
    local_38 = local_c;
    uStack_30 = uVar3;
    local_18 = fStack_34;
    FUN_0082cafc(local_24,&local_38);
    iVar6 = 0;
    if (*(int **)(param_2 + 4) != (int *)0x0) {
      iVar6 = **(int **)(param_2 + 4);
    }
    local_10 = *(float *)(*(int *)(iVar6 + 8) + 0x94 + param_1 * 4);
  }
  local_10 = local_10 * 0.25;
LAB_0082f3b2:
  iVar6 = thunk_FUN_00494e6c(0x20);
  if (iVar6 != 0) {
    FUN_0087e996(local_10,2,local_28);
  }
  uVar3 = FUN_0082b35a();
  (**(code **)(*local_48 + 0x40))(uVar3);
  FUN_0082d32e();
  return;
}


