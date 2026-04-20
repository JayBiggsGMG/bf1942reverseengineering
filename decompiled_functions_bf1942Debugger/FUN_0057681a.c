/*
 * Program: BF1942_r.exe
 * Function: FUN_0057681a
 * Entry: 0057681a
 * Naming: address-based
 */


void FUN_0057681a(float *param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int in_ECX;
  float10 fVar4;
  char *pcVar5;
  float fVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  float local_34;
  undefined4 local_30;
  float local_2c;
  float local_28 [3];
  float local_1c;
  float local_14;
  float local_10;
  float local_8;
  
  local_14 = param_1[1];
  local_1c = *param_1;
  local_10 = *param_2 - local_1c;
  local_8 = param_2[1] - local_14;
  fVar4 = (float10)thunk_FUN_004273e3(local_10 * local_10 + local_8 * local_8);
  fVar1 = local_10 * 0.5;
  local_34 = fVar1 + local_1c;
  local_30 = 0;
  local_2c = local_8 * 0.5 + local_14;
  local_28[1] = 0.0;
  local_28[0] = local_34;
  local_28[2] = local_2c;
  if (local_10 != local_8) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_50,"Engine\\WorldObject\\ObjectManager.cpp");
    iVar2 = FUN_006018db(4,local_50,0x8d,local_6c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "grid not sqr");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
  }
  if (1000.0 < fVar1) {
    fVar1 = 1000.0;
  }
  fVar1 = fVar1 + (float)(fVar4 * (float10)0.5);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_6c,"Engine\\WorldObject\\ObjectManager.cpp");
  iVar2 = FUN_006018db(0,local_6c,0x92,local_50);
  pcVar5 = " radius:";
  fVar6 = fVar1;
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                  "initQuadTreeCuller(). mid:");
  pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
  pbVar3 = std::operator<<(pbVar3,pcVar5);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar6);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
  fVar6 = local_10 * 0.25;
  (**(code **)(**(int **)(in_ECX + 8) + 0x14))(local_28,fVar6,0x42000000,fVar1);
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x14))(local_28,fVar6,0x42000000,fVar1);
  return;
}


