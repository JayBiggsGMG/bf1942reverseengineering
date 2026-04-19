// Function: FUN_00629820
// Address: 00629820


void __fastcall FUN_00629820(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  *param_1 = &PTR_LAB_00916544;
  if (param_1[9] != 0) {
    puVar2 = (undefined4 *)FUN_0045baf0(param_1[6] * param_1[7]);
    iVar5 = param_1[6];
    iVar1 = param_1[7];
    puVar4 = (undefined4 *)param_1[9];
    puVar6 = puVar2;
    for (uVar3 = (uint)(iVar5 * iVar1) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    for (uVar3 = iVar5 * iVar1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar6 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    iVar5 = 3;
    do {
      FUN_00628fb0(param_1[6],param_1[7]);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    uVar7 = param_1[7];
    puVar4 = puVar2;
    std::operator+(local_1c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)&DAT_0097321c);
    FUN_00629120(uVar7,puVar4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    FUN_0045bb60(puVar2);
    FUN_0045bb60(param_1[9]);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0xe));
  if (param_1[3] != 0) {
    FUN_0045bb60(param_1[3]);
  }
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}


