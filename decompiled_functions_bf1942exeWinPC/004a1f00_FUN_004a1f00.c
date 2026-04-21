// Function: FUN_004a1f00
// Address: 004a1f00


undefined4 * __thiscall FUN_004a1f00(undefined4 *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  FUN_00537010(param_2);
  param_1[0x47] = &PTR_LAB_008daf6c;
  *param_1 = &PTR_LAB_008daff0;
  param_1[0x1b] = &PTR_LAB_008dafdc;
  param_1[0x47] = &PTR_LAB_008dafc4;
  param_1[0x48] = 1;
  param_1[0x49] = *(undefined4 *)(param_2 + 0x1e8);
  param_1[0x4a] = *(undefined4 *)(param_2 + 0x1ec);
  param_1[0x4b] = *(undefined4 *)(param_2 + 0x1f0);
  if ((param_1[1] & 0x110000) == 0x100000) {
    uVar3 = (**(code **)(*(int *)param_1[0x14] + 0x3c))();
    FUN_0040d2e0(param_1[0x3d],uVar3);
    param_1[1] = param_1[1] & 0xffefffff;
  }
  fVar1 = *(float *)(param_2 + 0x1f8);
  fVar2 = *(float *)(param_2 + 0x1fc);
  param_1[0x4c] = *(float *)(param_2 + 500) + (float)param_1[0x29];
  param_1[0x4d] = (float)param_1[0x2a] + fVar1;
  param_1[0x4e] = (float)param_1[0x2b] + fVar2;
  param_1[0x4f] = *(undefined4 *)(param_2 + 500);
  param_1[0x50] = *(undefined4 *)(param_2 + 0x1f8);
  param_1[0x51] = *(undefined4 *)(param_2 + 0x1fc);
  param_1[0x52] = *(undefined4 *)(param_2 + 0x200);
  uVar3 = *(undefined4 *)(param_2 + 0x204);
  param_1[0x54] = -(float)param_1[0x52];
  param_1[0x53] = uVar3;
  *(undefined1 *)(param_1 + 0x55) = *(undefined1 *)(param_2 + 0x20c);
  iVar4 = FUN_00484960();
  if (*(char *)(iVar4 + 0x70) != '\0') {
    iVar4 = FUN_00484960();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_1c,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (iVar4 + 0x74));
    FUN_00508d40();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
  }
  return param_1;
}


