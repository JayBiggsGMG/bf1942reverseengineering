/*
 * Program: BF1942_r.exe
 * Function: FUN_0072e48b
 * Entry: 0072e48b
 * Naming: address-based
 */


int * FUN_0072e48b(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  int *in_ECX;
  undefined4 uVar8;
  undefined4 uVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int *local_8;
  
  if (in_ECX[0x24] == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"m_pDevice!=0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"Engine\\RendPCDX8\\PCDX8RendererDraw.cpp");
    iVar2 = FUN_006018db(3,local_40,0x18d,local_24);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "copyFrame(): No d3d device!!!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  local_8 = (int *)0x0;
  uVar3 = FUN_0073ba85(in_ECX[0x31]);
  cVar1 = FUN_0073bc2f(uVar3,param_4);
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"Engine\\RendPCDX8\\PCDX8RendererDraw.cpp");
    iVar2 = FUN_006018db(2,local_24,0x196,local_40);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "format not supported");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  else if ((in_ECX[2] != 0) && (in_ECX[0x3f] != 0)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
    iVar2 = *in_ECX;
    uVar9 = 0;
    pbVar7 = local_24;
    uVar8 = 8;
    uVar3 = FUN_0073ba85(in_ECX[0x31]);
    piVar4 = (int *)(**(code **)(iVar2 + 0xb4))(param_1,param_2,1,uVar3,uVar8,pbVar7,uVar9);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    if ((piVar4 != (int *)0x0) &&
       (piVar5 = (int *)(**(code **)(*piVar4 + 8))(0x10c908), piVar5 != (int *)0x0)) {
      piVar6 = (int *)(**(code **)(*piVar5 + 0x24))();
      iVar2 = (**(code **)(*piVar6 + 0x3c))(piVar6,0,&local_8);
      if (iVar2 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_24,"Engine\\RendPCDX8\\PCDX8RendererDraw.cpp");
        piVar5 = (int *)(**(code **)(*piVar5 + 0x24))();
        iVar2 = FUN_006018db(0,local_24,0x1ab,local_40);
        uVar3 = (**(code **)(*piVar5 + 0x3c))(piVar5,0,&local_8);
        uVar3 = FUN_004b299a(uVar3);
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_5c,uVar3);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar7)
        ;
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      }
      if (local_8 != (int *)0x0) {
        iVar2 = FUN_0092a720(local_8,0,0,in_ECX[2],0,0,0xffffffff,0xff000000);
        if (iVar2 < 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_24,"Engine\\RendPCDX8\\PCDX8RendererDraw.cpp");
          iVar2 = FUN_006018db(0,local_24,0x1b3,local_40);
          uVar3 = FUN_0092a720(local_8,0,0,in_ECX[2],0,0,0xffffffff,0xff000000);
          uVar3 = FUN_004b299a(uVar3);
          pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00601cbf(local_5c,uVar3);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                          pbVar7);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
        }
        (**(code **)(*local_8 + 8))(local_8);
        return piVar4;
      }
    }
  }
  return (int *)0x0;
}


