/*
 * Program: BF1942_r.exe
 * Function: FUN_004e6c76
 * Entry: 004e6c76
 * Naming: address-based
 */


void FUN_004e6c76(int param_1,float param_2)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined4 local_c;
  undefined1 local_5;
  
  if (*(int **)(in_ECX + 0x178) != (int *)0x0) {
    cVar4 = (**(code **)(**(int **)(in_ECX + 0x178) + 100))(&local_c);
    if (cVar4 != '\0') {
      *(undefined4 *)(*(int *)(in_ECX + 0x158) + 0x148) = local_c;
    }
    while (cVar4 = (**(code **)(**(int **)(in_ECX + 0x178) + 0x28))(&local_5), cVar4 != '\0') {
      cVar4 = FUN_004f6d10(&local_5);
      if (cVar4 == '\0') {
        (**(code **)(**(int **)(in_ECX + 0x178) + 0x18))(0xd);
      }
    }
    *(float *)(*(int *)(in_ECX + 0x158) + 0x14) =
         *(float *)(*(int *)(in_ECX + 0x158) + 0x14) - param_2;
    fVar1 = *(float *)(*(int *)(in_ECX + 0x158) + 0x14);
    if ((fVar1 < 0.0 != (fVar1 == 0.0)) || ((0 < param_1 && (iVar5 = FUN_004f5d3d(), iVar5 != 0))))
    {
      *(float *)(*(int *)(in_ECX + 0x158) + 0x14) =
           1.0 / (float)*(int *)(*(int *)(in_ECX + 0x158) + 0xc);
      FUN_004f74c8();
      uVar2 = *(undefined4 *)(*(int *)(in_ECX + 0x158) + 0x80);
      iVar5 = FUN_0060382a();
      if (iVar5 != 0) {
        iVar5 = (**(code **)(**(int **)(in_ECX + 0x178) + 0x1c))(uVar2,0);
        if (iVar5 == 0) {
          *(undefined1 *)(*(int *)(in_ECX + 0x158) + 0x7c) = 0;
          *(undefined4 *)(in_ECX + 0x14c) = 0;
          if (*(char *)(DAT_00c1c248 + 0x2df) != '\0') {
            if (DAT_00c745f8 == (undefined4 *)0x0) {
              FUN_006a1d87();
            }
            puVar3 = (undefined4 *)*DAT_00c745f8;
            iVar5 = FUN_0060383e();
            fVar1 = (float)iVar5;
            if (iVar5 < 0) {
              fVar1 = fVar1 + 4.2949673e+09;
            }
            (*(code *)*puVar3)(fVar1);
          }
        }
        else if (iVar5 == 0xf) {
          *(undefined1 *)(*(int *)(in_ECX + 0x158) + 0x7c) = 1;
          *(undefined4 *)(in_ECX + 0x14c) = 1;
        }
        else {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_28,"BFMultiPlayer\\GameClient.cpp");
          iVar5 = FUN_006018db(2,local_28,0xb1e,local_44);
          pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00601cbf(local_60,"bufferPacket error");
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                          pbVar6);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        }
      }
    }
    (**(code **)(**(int **)(in_ECX + 0x178) + 0x24))();
  }
  return;
}


