// Function: FUN_00734630
// Address: 00734630


basic_istream<char,struct_std::char_traits<char>_> * __fastcall
FUN_00734630(basic_istream<char,struct_std::char_traits<char>_> *param_1,uint *param_2)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  std::operator>>(param_1,local_1c);
  bVar1 = std::operator==(local_1c,"RMRoger");
  if (bVar1) {
    *param_2 = 1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"RMNegative");
  if (bVar1) {
    *param_2 = 2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"RMPickup");
  if (bVar1) {
    *param_2 = 8;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"RMReinforcement");
  if (bVar1) {
    *param_2 = 9;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"RMAntitankSupport");
  if (bVar1) {
    *param_2 = 10;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"RMNavalSupport");
  if (bVar1) {
    *param_2 = 0xb;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"RMAirSupport");
  if (bVar1) {
    *param_2 = 0xc;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"RMArtilleryReady");
  if (bVar1) {
    *param_2 = 0xd;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"RMArtillerySupport");
  if (bVar1) {
    *param_2 = 0x3b;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"RMArmorSpotted");
  if (bVar1) {
    *param_2 = 0xf;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"RMInfantrySpotted");
  if (bVar1) {
    *param_2 = 0x10;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"RMUnitSpotted");
  if (!bVar1) {
    bVar1 = std::operator==(local_1c,"RMShipSpotted");
    if (!bVar1) {
      bVar1 = std::operator==(local_1c,"RMSubmarineSpotted");
      if (bVar1) {
        *param_2 = 0x13;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"RMAirplaneSpotted");
      if (bVar1) {
        *param_2 = 0x14;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"RMScoutSpotted");
      if (bVar1) {
        *param_2 = 0x15;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"RMControlPoint1");
      if (bVar1) {
        *param_2 = 0x16;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"RMControlPoint2");
      if (bVar1) {
        *param_2 = 0x17;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"RMControlPoint3");
      if (bVar1) {
        *param_2 = 0x18;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"RMControlPoint4");
      if (bVar1) {
        *param_2 = 0x19;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"RMControlPoint5");
      if (bVar1) {
        *param_2 = 0x1a;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"RMControlPoint6");
      if (bVar1) {
        *param_2 = 0x1b;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"RMControlPoint7");
      if (bVar1) {
        *param_2 = 0x1c;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"RMControlPointAuto");
      if (bVar1) {
        *param_2 = 0x32;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"RMLocalDefending");
      if (bVar1) {
        *param_2 = 0x1d;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"RMLocalAttacking");
      if (bVar1) {
        *param_2 = 0x1e;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"RMLocalRoger");
      if (bVar1) {
        *param_2 = 0x1f;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"RMLocalNegative");
      if (bVar1) {
        *param_2 = 0x20;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"RMLocalWait");
      if (bVar1) {
        *param_2 = 0x24;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"RMLocalGo");
      if (bVar1) {
        *param_2 = 0x31;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"RMLocalFollowMe");
      if (bVar1) {
        *param_2 = 0x30;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"RMLocalStickTogether");
      if (bVar1) {
        *param_2 = 0x2f;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"RMLocalGetIn");
      if (bVar1) {
        *param_2 = 0x33;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"RMLocalFireInHole");
      if (bVar1) {
        *param_2 = 0x27;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"RMLocalTakeCover");
      if (bVar1) {
        *param_2 = 0x29;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"RMLocalCheckYourSix");
      if (bVar1) {
        *param_2 = 0x34;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"RMLocalAbandonShip");
      if (bVar1) {
        *param_2 = 0x35;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"RMLocalBailOut");
      if (bVar1) {
        *param_2 = 0x2a;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"RMLocalCoverMe");
      if (bVar1) {
        *param_2 = 0x2b;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"RMLocalHoldPosition");
      if (bVar1) {
        *param_2 = 0x2c;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"RMLocalYouTakePoint");
      if (bVar1) {
        *param_2 = 0x2d;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"RMLocalFallBack");
      if (bVar1) {
        *param_2 = 0x2e;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"RMLocalHoldFire");
      if (bVar1) {
        *param_2 = 0x26;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"RMLocalFire");
      if (bVar1) {
        *param_2 = 0x25;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"RMLocalMedic");
      if (bVar1) {
        *param_2 = 0x28;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"RMLocalNeedRepairs");
      if (bVar1) {
        *param_2 = 0x36;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"RMNumberOfRadioMessages");
      *param_2 = -(uint)bVar1 & 0x3c;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      return param_1;
    }
  }
  *param_2 = 0x11;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return param_1;
}


