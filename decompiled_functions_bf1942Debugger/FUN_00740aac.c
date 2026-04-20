/*
 * Program: BF1942_r.exe
 * Function: FUN_00740aac
 * Entry: 00740aac
 * Naming: address-based
 */


int * FUN_00740aac(uint param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *in_ECX;
  uint uVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [31];
  char local_5;
  
  if (0x10000 < param_3) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"numVertices <= 65536");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"Engine\\RendDX8\\DX8BlockManager.cpp");
    iVar3 = FUN_006018db(3,local_24,0xe9,local_40);
    uVar7 = (uint)param_3;
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                           "Only 65536 vertices possible / vertexblock. createVertexBlock#:");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,uVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  if (((param_1 & 2) == 0) && (param_3 == (int *)0x0)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"numVertices > 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"Engine\\RendDX8\\DX8BlockManager.cpp");
    iVar3 = FUN_006018db(3,local_40,0xed,local_24);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "Can\'t create a static vertexblock with 0 vertices");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  if (*(char *)(in_ECX + 7) == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"Engine\\RendDX8\\DX8BlockManager.cpp");
    iVar3 = FUN_006018db(4,local_40,0xf3,local_24);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "beginBlockCluster() was called before");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  else {
    piVar4 = (int *)(**(code **)(*(int *)*in_ECX + 8))(1100000);
    if (piVar4 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"pRendImpl != 0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"Engine\\RendDX8\\DX8BlockManager.cpp");
      FUN_006018db(3,local_40,0xfa,local_24);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
    local_5 = '\0';
    piVar5 = (int *)(**(code **)(*piVar4 + 0x1e4))();
    if (piVar5 != (int *)0x0) {
      iVar3 = (**(code **)(*piVar5 + 8))(0x10c8ea);
      if (iVar3 == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_24,"pNewBlockImpl != 0");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_40,"Engine\\RendDX8\\DX8BlockManager.cpp");
        FUN_006018db(3,local_40,0x107,local_24);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      }
      param_3 = (int *)(**(code **)(*(int *)in_ECX[5] + 0x54))(piVar5);
      if (param_3 == (int *)0x0) {
        iVar1 = *piVar4;
        uVar6 = (**(code **)(*piVar5 + 0x1c))();
        (**(code **)(*piVar5 + 0x18))(uVar6);
        param_3 = (int *)(**(code **)(iVar1 + 0x1dc))();
        local_5 = '\x01';
      }
      cVar2 = (**(code **)(*param_3 + 0x30))(piVar5);
      if (cVar2 != '\0') {
        if (local_5 != '\0') {
          (**(code **)(*(int *)in_ECX[5] + 100))(param_3);
        }
        (**(code **)(*(int *)in_ECX[5] + 0x3c))(iVar3);
        if ((param_1 & 5) == 0) {
          return piVar5;
        }
        *(undefined1 *)(in_ECX + 0x1a) = 1;
        return piVar5;
      }
      if (local_5 != '\0') {
        (**(code **)(*param_3 + 4))();
      }
      (**(code **)(*piVar5 + 4))();
    }
  }
  return (int *)0x0;
}


