// Function: FUN_004b6450
// Address: 004b6450


void __fastcall FUN_004b6450(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_64 [3];
  char cStack_61;
  int *local_60;
  int local_5c;
  int *local_58;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [16];
  undefined1 auStack_1c [28];
  
  piVar4 = param_1 + 0x17f;
  if ((undefined4 *)param_1[0x180] == (undefined4 *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = *(int **)param_1[0x180];
  }
  local_60 = piVar6;
  local_58 = piVar4;
  if (piVar6 != (int *)param_1[0x180]) {
    do {
      local_60 = piVar6;
      iVar2 = FUN_004891e0(piVar6[2]);
      local_5c = iVar2;
      if (iVar2 != 0) {
        pcVar3 = (char *)FUN_00473710();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_38,pcVar3);
        cStack_61 = (**(code **)(param_1[0x51] + 0x274))(local_38);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
        piVar4 = (int *)FUN_008373b0();
        if (piVar4 != (int *)0x0) {
          iVar2 = param_1[0x51];
          this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*piVar4 + 0x18))(0,1);
          pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::c_str(this);
          uVar5 = FUN_00580eb0(auStack_1c,"Player %s was kicked from the server.\n",pcVar3);
          (**(code **)(iVar2 + 0x178))(0xffffffff,uVar5);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
          if (*(char *)((int)piVar4 + 0xa9) != '\0') {
            FUN_004ae4a0(piVar4,0);
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=(abStack_64,
                    (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    (piVar4 + 0x7f));
          (**(code **)(*param_1 + 0x70))(piVar4,0);
          FUN_004876f0(*(undefined2 *)(*(int *)(piVar4[0x29] + 0x68) + 4));
          (**(code **)(param_1[0x51] + 0x18c))(piVar4);
          iVar2 = local_5c;
        }
        if (cStack_61 == '\0') {
          uVar5 = *(undefined4 *)(iVar2 + 0x88);
          uVar7 = 0x15;
        }
        else {
          uVar5 = *(undefined4 *)(iVar2 + 0x88);
          uVar7 = 0x16;
        }
        FUN_0048b7e0(uVar5,uVar7,abStack_54);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
        piVar6 = local_60;
        piVar4 = local_58;
      }
      piVar6 = (int *)*piVar6;
      local_60 = piVar6;
    } while (piVar6 != (int *)param_1[0x180]);
  }
  puVar1 = (undefined4 *)piVar4[1];
  if (puVar1 == (undefined4 *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *puVar1;
  }
  FUN_0078ffe0(&local_58,uVar5,puVar1);
  return;
}


