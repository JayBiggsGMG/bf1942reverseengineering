/*
 * Program: BF1942_r.exe
 * Function: FUN_008b64ba
 * Entry: 008b64ba
 * Naming: address-based
 */


void FUN_008b64ba(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 char param_9,float param_10)

{
  float fVar1;
  int *piVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  undefined1 local_1c [12];
  undefined4 local_10;
  undefined4 local_c;
  int *local_8;
  
  FUN_008c2e5e();
  *in_ECX = &PTR_LAB_00bb1854;
  in_ECX[6] = &PTR_LAB_00bb1818;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0;
  in_ECX[0x24] = 0;
  in_ECX[0x25] = 0;
  *(undefined1 *)(in_ECX + 0x26) = 0;
  *(undefined1 *)((int)in_ECX + 0x99) = 0;
  in_ECX[0x27] = 1;
  in_ECX[0x28] = param_1;
  fVar1 = param_10;
  if (param_10 < 0.0) {
    fVar1 = -param_10;
  }
  in_ECX[0x29] = fVar1;
  local_10 = 0;
  local_c = 0;
  uVar5 = (**(code **)(*param_1 + 0xcc))();
  local_8 = (int *)FUN_007f13a4(uVar5);
  if (local_8 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"pInfo");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_54,"AIBotActionPlan\\BAPAMoveToFinding.cpp");
    FUN_006018db(3,local_54,0x48,local_38);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  }
  in_ECX[4] = param_8;
  in_ECX[0xf] = *param_2;
  in_ECX[0x10] = param_2[1];
  in_ECX[0x11] = param_2[2];
  in_ECX[0x12] = param_3;
  in_ECX[0x13] = param_4;
  in_ECX[0x14] = param_5;
  FUN_008ad0bb(in_ECX);
  piVar2 = local_8;
  in_ECX[0x16] = 0;
  *(undefined1 *)(in_ECX + 0x15) = 1;
  FUN_0082a68d();
  (**(code **)(*piVar2 + 0x18))();
  FUN_00847022();
  in_ECX[2] = param_6;
  in_ECX[3] = param_7;
  cVar3 = (**(code **)(*param_1 + 0xe8))(in_ECX + 0xf,param_9 == '\0',param_10);
  *(char *)(in_ECX + 0x15) = cVar3;
  if (cVar3 != '\0') {
    uVar4 = (**(code **)(*param_1 + 0xf0))((int)in_ECX + 0x99,local_1c);
    *(undefined1 *)(in_ECX + 0x15) = uVar4;
    FUN_0084714e();
  }
  return;
}


