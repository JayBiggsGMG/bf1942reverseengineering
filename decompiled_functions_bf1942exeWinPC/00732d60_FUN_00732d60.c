// Function: FUN_00732d60
// Address: 00732d60


basic_istream<char,struct_std::char_traits<char>_> * __fastcall
FUN_00732d60(basic_istream<char,struct_std::char_traits<char>_> *param_1,int *param_2)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  std::operator>>(param_1,local_1c);
  bVar1 = std::operator==(local_1c,"Ticket");
  if (bVar1) {
    *param_2 = 0x11;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"ControlPoint");
  if (bVar1) {
    *param_2 = 0x12;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"Time");
  if (bVar1) {
    *param_2 = 0x13;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"StartTime");
  if (bVar1) {
    *param_2 = 0x14;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"Attacks");
  if (bVar1) {
    *param_2 = 0x15;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"Defences");
  if (bVar1) {
    *param_2 = 0x16;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"Carrier");
  if (bVar1) {
    *param_2 = 0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"HeavyNaval");
  if (bVar1) {
    *param_2 = 1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"Naval");
  if (bVar1) {
    *param_2 = 3;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"Bomber");
  if (bVar1) {
    *param_2 = 4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"Fighter");
  if (bVar1) {
    *param_2 = 5;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"AntiAir");
  if (bVar1) {
    *param_2 = 6;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,(char *)&PTR_LAB_008dead8);
  if (bVar1) {
    *param_2 = 7;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"LCVP");
  if (bVar1) {
    *param_2 = 2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"Infantry");
  if (!bVar1) {
    bVar1 = std::operator==(local_1c,"Infantery");
    if (!bVar1) {
      bVar1 = std::operator==(local_1c,"Artillery");
      if (bVar1) {
        *param_2 = 9;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"AntiTank");
      if (bVar1) {
        *param_2 = 10;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"HeavyAttack");
      if (bVar1) {
        *param_2 = 0xb;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"FastAttack");
      if (bVar1) {
        *param_2 = 0xc;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"Security");
      if (bVar1) {
        *param_2 = 0xd;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"AverageStrategicStrength");
      if (bVar1) {
        *param_2 = 0xe;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"AttackStrategicStrength");
      if (bVar1) {
        *param_2 = 0xf;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"DefenceStrategicStrength");
      if (bVar1) {
        *param_2 = 0x10;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"NumberOfFriendlyAreas");
      if (bVar1) {
        *param_2 = 0x17;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"NumberOfNeutralAreas");
      if (bVar1) {
        *param_2 = 0x18;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"NumberOfHostileAreas");
      if (bVar1) {
        *param_2 = 0x19;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"Flank");
      if (bVar1) {
        *param_2 = 0x1a;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"Base");
      if (bVar1) {
        *param_2 = 0x1b;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"Close");
      if (bVar1) {
        *param_2 = 0x1c;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"Centre");
      if (bVar1) {
        *param_2 = 0x1d;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"Remote");
      if (bVar1) {
        *param_2 = 0x1e;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"North");
      if (bVar1) {
        *param_2 = 0x21;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"East");
      if (bVar1) {
        *param_2 = 0x24;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"South");
      if (bVar1) {
        *param_2 = 0x23;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"West");
      if (bVar1) {
        *param_2 = 0x22;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"Route");
      if (bVar1) {
        *param_2 = 0x1f;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"Bridge");
      if (bVar1) {
        *param_2 = 0x20;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"FrontFlank");
      if (bVar1) {
        *param_2 = 0x25;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"FrontBase");
      if (bVar1) {
        *param_2 = 0x26;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"FrontClose");
      if (bVar1) {
        *param_2 = 0x27;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"FrontCentre");
      if (bVar1) {
        *param_2 = 0x28;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"FrontRemote");
      if (bVar1) {
        *param_2 = 0x29;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"FrontNeutral");
      if (bVar1) {
        *param_2 = 0x2a;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"Front");
      if (bVar1) {
        *param_2 = 0x2b;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"Safe");
      if (bVar1) {
        *param_2 = 0x2c;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"EnemyObject");
      if (bVar1) {
        *param_2 = 0x2d;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"UnReachable");
      if (bVar1) {
        *param_2 = 0x2e;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"UnitConstant");
      *param_2 = 0x30 - (uint)bVar1;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      return param_1;
    }
  }
  *param_2 = 8;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return param_1;
}


