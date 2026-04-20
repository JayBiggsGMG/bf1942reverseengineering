/*
 * Program: BF1942_r.exe
 * Function: FUN_0081db7b
 * Entry: 0081db7b
 * Naming: address-based
 */


void FUN_0081db7b(void)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *in_ECX;
  undefined4 in_EDX;
  char *pcVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  switch(in_EDX) {
  case 0:
    pcVar2 = "ITProduction";
    break;
  case 1:
    pcVar2 = "ITAmmunition";
    break;
  case 2:
    pcVar2 = "ITRepair";
    break;
  case 3:
    pcVar2 = "ITUnit";
    break;
  case 4:
    pcVar2 = "ITAir";
    break;
  case 5:
    pcVar2 = "ITGround";
    break;
  case 6:
    pcVar2 = "ITNaval";
    break;
  case 7:
    pcVar2 = "ITControlpoint";
    break;
  case 8:
    pcVar2 = "ITRadar";
    break;
  case 9:
    pcVar2 = "ITAirfield";
    break;
  case 10:
    pcVar2 = "ITTransportation";
    break;
  case 0xb:
    pcVar2 = "ITArtillery";
    break;
  case 0xc:
    pcVar2 = "ITFixed";
    break;
  case 0xd:
    pcVar2 = "ITCover";
    break;
  case 0xe:
    pcVar2 = "ITMobile";
    break;
  case 0xf:
    pcVar2 = "ITEditors";
    break;
  case 0x10:
    pcVar2 = "ITTopography";
    break;
  case 0x11:
    pcVar2 = "ITUnmanned";
    break;
  case 0x12:
    pcVar2 = "ITLowPriority";
    break;
  case 0x13:
    pcVar2 = "ITStructure";
    break;
  case 0x14:
    pcVar2 = "ITBiological";
    break;
  case 0x15:
    pcVar2 = "ITVegetation";
    break;
  case 0x16:
    pcVar2 = "ITSoldier";
    break;
  case 0x17:
    pcVar2 = "ITObstructedView";
    break;
  case 0x18:
    pcVar2 = "ITNoTemperature";
    break;
  case 0x19:
    pcVar2 = "ITNoRender";
    break;
  case 0x1a:
    pcVar2 = "ITNoChildRender";
    break;
  case 0x1b:
    pcVar2 = "ITScaleRender";
    break;
  case 0x1c:
    pcVar2 = "ITSampling";
    break;
  case 0x1d:
    pcVar2 = "ITTargetTemperature";
    break;
  default:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AI\\AIStreamOperators.cpp");
    iVar1 = FUN_006018db(2,local_3c,0xd0,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Error: Unknown InformationType");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    return;
  }
  std::operator<<(in_ECX,pcVar2);
  return;
}


