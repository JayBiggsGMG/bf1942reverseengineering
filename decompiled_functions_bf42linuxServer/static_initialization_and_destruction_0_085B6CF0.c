// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x085B6CF0


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  
  if (param_2 == 0xffff) {
    if (param_1 == 1) {
      std::ios_base::Init::Init((Init *)&std::__ioinit);
      bVar2 = 0xfffffffe < dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>::s_pool;
      dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>::s_pool =
           dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>::s_pool + 1;
      DAT_0877595c = DAT_0877595c + (uint)bVar2;
      if (dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>::s_pool == 1 && DAT_0877595c == 0) {
        dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>::s_pool._0_4_ = 0x10;
        dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>::s_pool._4_4_ = 0x40;
        dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>::s_pool._8_4_ = 0xffffffff;
        dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>::s_pool._12_4_ = 0;
        dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>::s_pool._16_4_ = 0;
        dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>::s_pool._20_4_ = 0;
        dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>::s_pool._24_4_ = 0;
      }
    }
    if (param_1 == 1) {
      bVar2 = 0xfffffffe < dice::bf::ai::BAPVariable<unsigned_int>::s_pool;
      dice::bf::ai::BAPVariable<unsigned_int>::s_pool =
           dice::bf::ai::BAPVariable<unsigned_int>::s_pool + 1;
      DAT_08775964 = DAT_08775964 + (uint)bVar2;
      if (dice::bf::ai::BAPVariable<unsigned_int>::s_pool == 1 && DAT_08775964 == 0) {
        dice::bf::ai::BAPVariable<unsigned_int>::s_pool._0_4_ = 0x10;
        dice::bf::ai::BAPVariable<unsigned_int>::s_pool._4_4_ = 0x40;
        dice::bf::ai::BAPVariable<unsigned_int>::s_pool._8_4_ = 0xffffffff;
        dice::bf::ai::BAPVariable<unsigned_int>::s_pool._12_4_ = 0;
        dice::bf::ai::BAPVariable<unsigned_int>::s_pool._16_4_ = 0;
        dice::bf::ai::BAPVariable<unsigned_int>::s_pool._20_4_ = 0;
        dice::bf::ai::BAPVariable<unsigned_int>::s_pool._24_4_ = 0;
      }
    }
    if (param_1 == 1) {
      bVar2 = 0xfffffffe < dice::bf::ai::BAPVariable<bool>::s_pool;
      dice::bf::ai::BAPVariable<bool>::s_pool = dice::bf::ai::BAPVariable<bool>::s_pool + 1;
      DAT_08775a14 = DAT_08775a14 + (uint)bVar2;
      if (dice::bf::ai::BAPVariable<bool>::s_pool == 1 && DAT_08775a14 == 0) {
        dice::bf::ai::BAPVariable<bool>::s_pool._0_4_ = 0x10;
        dice::bf::ai::BAPVariable<bool>::s_pool._4_4_ = 0x40;
        dice::bf::ai::BAPVariable<bool>::s_pool._8_4_ = 0xffffffff;
        dice::bf::ai::BAPVariable<bool>::s_pool._12_4_ = 0;
        dice::bf::ai::BAPVariable<bool>::s_pool._16_4_ = 0;
        dice::bf::ai::BAPVariable<bool>::s_pool._20_4_ = 0;
        dice::bf::ai::BAPVariable<bool>::s_pool._24_4_ = 0;
      }
    }
    if (param_1 == 1) {
      bVar2 = 0xfffffffe < dice::bf::ai::BAPVariable<dice::ref2::Vec3>::s_pool;
      dice::bf::ai::BAPVariable<dice::ref2::Vec3>::s_pool =
           dice::bf::ai::BAPVariable<dice::ref2::Vec3>::s_pool + 1;
      DAT_08775a3c = DAT_08775a3c + (uint)bVar2;
      if (dice::bf::ai::BAPVariable<dice::ref2::Vec3>::s_pool == 1 && DAT_08775a3c == 0) {
        dice::bf::ai::BAPVariable<dice::ref2::Vec3>::s_pool._0_4_ = 0x18;
        dice::bf::ai::BAPVariable<dice::ref2::Vec3>::s_pool._4_4_ = 0x40;
        dice::bf::ai::BAPVariable<dice::ref2::Vec3>::s_pool._8_4_ = 0xffffffff;
        dice::bf::ai::BAPVariable<dice::ref2::Vec3>::s_pool._12_4_ = 0;
        dice::bf::ai::BAPVariable<dice::ref2::Vec3>::s_pool._16_4_ = 0;
        dice::bf::ai::BAPVariable<dice::ref2::Vec3>::s_pool._20_4_ = 0;
        dice::bf::ai::BAPVariable<dice::ref2::Vec3>::s_pool._24_4_ = 0;
      }
    }
    if (param_1 == 1) {
      bVar2 = 0xfffffffe < dice::bf::ai::BAPVariable<int>::s_pool;
      dice::bf::ai::BAPVariable<int>::s_pool = dice::bf::ai::BAPVariable<int>::s_pool + 1;
      DAT_08775a0c = DAT_08775a0c + (uint)bVar2;
      if (dice::bf::ai::BAPVariable<int>::s_pool == 1 && DAT_08775a0c == 0) {
        dice::bf::ai::BAPVariable<int>::s_pool._0_4_ = 0x10;
        dice::bf::ai::BAPVariable<int>::s_pool._4_4_ = 0x40;
        dice::bf::ai::BAPVariable<int>::s_pool._8_4_ = 0xffffffff;
        dice::bf::ai::BAPVariable<int>::s_pool._12_4_ = 0;
        dice::bf::ai::BAPVariable<int>::s_pool._16_4_ = 0;
        dice::bf::ai::BAPVariable<int>::s_pool._20_4_ = 0;
        dice::bf::ai::BAPVariable<int>::s_pool._24_4_ = 0;
      }
    }
    if (param_1 == 1) {
      bVar2 = 0xfffffffe < dice::bf::ai::BAPConOpLessThan<int>::s_pool;
      dice::bf::ai::BAPConOpLessThan<int>::s_pool = dice::bf::ai::BAPConOpLessThan<int>::s_pool + 1;
      DAT_08775aa4 = DAT_08775aa4 + (uint)bVar2;
      if (dice::bf::ai::BAPConOpLessThan<int>::s_pool == 1 && DAT_08775aa4 == 0) {
        dice::bf::ai::BAPConOpLessThan<int>::s_pool._0_4_ = 0x18;
        dice::bf::ai::BAPConOpLessThan<int>::s_pool._4_4_ = 0x40;
        dice::bf::ai::BAPConOpLessThan<int>::s_pool._8_4_ = 0xffffffff;
        dice::bf::ai::BAPConOpLessThan<int>::s_pool._12_4_ = 0;
        dice::bf::ai::BAPConOpLessThan<int>::s_pool._16_4_ = 0;
        dice::bf::ai::BAPConOpLessThan<int>::s_pool._20_4_ = 0;
        dice::bf::ai::BAPConOpLessThan<int>::s_pool._24_4_ = 0;
      }
    }
    if (param_1 == 1) {
      bVar2 = 0xfffffffe < dice::bf::ai::BAPOpAdd<int>::s_pool;
      dice::bf::ai::BAPOpAdd<int>::s_pool = dice::bf::ai::BAPOpAdd<int>::s_pool + 1;
      DAT_08775a64 = DAT_08775a64 + (uint)bVar2;
      if (dice::bf::ai::BAPOpAdd<int>::s_pool == 1 && DAT_08775a64 == 0) {
        dice::bf::ai::BAPOpAdd<int>::s_pool._0_4_ = 0x10;
        dice::bf::ai::BAPOpAdd<int>::s_pool._4_4_ = 0x40;
        dice::bf::ai::BAPOpAdd<int>::s_pool._8_4_ = 0xffffffff;
        dice::bf::ai::BAPOpAdd<int>::s_pool._12_4_ = 0;
        dice::bf::ai::BAPOpAdd<int>::s_pool._16_4_ = 0;
        dice::bf::ai::BAPOpAdd<int>::s_pool._20_4_ = 0;
        dice::bf::ai::BAPOpAdd<int>::s_pool._24_4_ = 0;
      }
    }
    if (param_1 == 0) {
      bVar2 = dice::bf::ai::BAPOpAdd<int>::s_pool != 0;
      dice::bf::ai::BAPOpAdd<int>::s_pool = dice::bf::ai::BAPOpAdd<int>::s_pool - 1;
      DAT_08775a64 = DAT_08775a64 + -1 + (uint)bVar2;
      puVar1 = (undefined4 *)dice::bf::ai::BAPOpAdd<int>::s_pool._16_4_;
      if (DAT_08775a64 == 0 && dice::bf::ai::BAPOpAdd<int>::s_pool == 0) {
        while (puVar1 != (undefined4 *)0x0) {
          dice::bf::ai::BAPOpAdd<int>::s_pool._16_4_ = *puVar1;
          operator_delete(puVar1);
          puVar1 = (undefined4 *)dice::bf::ai::BAPOpAdd<int>::s_pool._16_4_;
        }
        dice::bf::ai::BAPOpAdd<int>::s_pool._20_4_ = 0;
        dice::bf::ai::BAPOpAdd<int>::s_pool._24_4_ = 0;
        dice::bf::ai::BAPOpAdd<int>::s_pool._12_4_ = 0;
        dice::bf::ai::BAPOpAdd<int>::s_pool._16_4_ = 0;
      }
    }
    if (param_1 == 0) {
      bVar2 = dice::bf::ai::BAPConOpLessThan<int>::s_pool != 0;
      dice::bf::ai::BAPConOpLessThan<int>::s_pool = dice::bf::ai::BAPConOpLessThan<int>::s_pool - 1;
      DAT_08775aa4 = DAT_08775aa4 + -1 + (uint)bVar2;
      puVar1 = (undefined4 *)dice::bf::ai::BAPConOpLessThan<int>::s_pool._16_4_;
      if (DAT_08775aa4 == 0 && dice::bf::ai::BAPConOpLessThan<int>::s_pool == 0) {
        while (puVar1 != (undefined4 *)0x0) {
          dice::bf::ai::BAPConOpLessThan<int>::s_pool._16_4_ = *puVar1;
          operator_delete(puVar1);
          puVar1 = (undefined4 *)dice::bf::ai::BAPConOpLessThan<int>::s_pool._16_4_;
        }
        dice::bf::ai::BAPConOpLessThan<int>::s_pool._20_4_ = 0;
        dice::bf::ai::BAPConOpLessThan<int>::s_pool._24_4_ = 0;
        dice::bf::ai::BAPConOpLessThan<int>::s_pool._12_4_ = 0;
        dice::bf::ai::BAPConOpLessThan<int>::s_pool._16_4_ = 0;
      }
    }
    if (param_1 == 0) {
      bVar2 = dice::bf::ai::BAPVariable<int>::s_pool != 0;
      dice::bf::ai::BAPVariable<int>::s_pool = dice::bf::ai::BAPVariable<int>::s_pool - 1;
      DAT_08775a0c = DAT_08775a0c + -1 + (uint)bVar2;
      puVar1 = (undefined4 *)dice::bf::ai::BAPVariable<int>::s_pool._16_4_;
      if (DAT_08775a0c == 0 && dice::bf::ai::BAPVariable<int>::s_pool == 0) {
        while (puVar1 != (undefined4 *)0x0) {
          dice::bf::ai::BAPVariable<int>::s_pool._16_4_ = *puVar1;
          operator_delete(puVar1);
          puVar1 = (undefined4 *)dice::bf::ai::BAPVariable<int>::s_pool._16_4_;
        }
        dice::bf::ai::BAPVariable<int>::s_pool._20_4_ = 0;
        dice::bf::ai::BAPVariable<int>::s_pool._24_4_ = 0;
        dice::bf::ai::BAPVariable<int>::s_pool._12_4_ = 0;
        dice::bf::ai::BAPVariable<int>::s_pool._16_4_ = 0;
      }
    }
    if (param_1 == 0) {
      bVar2 = dice::bf::ai::BAPVariable<dice::ref2::Vec3>::s_pool != 0;
      dice::bf::ai::BAPVariable<dice::ref2::Vec3>::s_pool =
           dice::bf::ai::BAPVariable<dice::ref2::Vec3>::s_pool - 1;
      DAT_08775a3c = DAT_08775a3c + -1 + (uint)bVar2;
      puVar1 = (undefined4 *)dice::bf::ai::BAPVariable<dice::ref2::Vec3>::s_pool._16_4_;
      if (DAT_08775a3c == 0 && dice::bf::ai::BAPVariable<dice::ref2::Vec3>::s_pool == 0) {
        while (puVar1 != (undefined4 *)0x0) {
          dice::bf::ai::BAPVariable<dice::ref2::Vec3>::s_pool._16_4_ = *puVar1;
          operator_delete(puVar1);
          puVar1 = (undefined4 *)dice::bf::ai::BAPVariable<dice::ref2::Vec3>::s_pool._16_4_;
        }
        dice::bf::ai::BAPVariable<dice::ref2::Vec3>::s_pool._20_4_ = 0;
        dice::bf::ai::BAPVariable<dice::ref2::Vec3>::s_pool._24_4_ = 0;
        dice::bf::ai::BAPVariable<dice::ref2::Vec3>::s_pool._12_4_ = 0;
        dice::bf::ai::BAPVariable<dice::ref2::Vec3>::s_pool._16_4_ = 0;
      }
    }
    if (param_1 == 0) {
      bVar2 = dice::bf::ai::BAPVariable<bool>::s_pool != 0;
      dice::bf::ai::BAPVariable<bool>::s_pool = dice::bf::ai::BAPVariable<bool>::s_pool - 1;
      DAT_08775a14 = DAT_08775a14 + -1 + (uint)bVar2;
      puVar1 = (undefined4 *)dice::bf::ai::BAPVariable<bool>::s_pool._16_4_;
      if (DAT_08775a14 == 0 && dice::bf::ai::BAPVariable<bool>::s_pool == 0) {
        while (puVar1 != (undefined4 *)0x0) {
          dice::bf::ai::BAPVariable<bool>::s_pool._16_4_ = *puVar1;
          operator_delete(puVar1);
          puVar1 = (undefined4 *)dice::bf::ai::BAPVariable<bool>::s_pool._16_4_;
        }
        dice::bf::ai::BAPVariable<bool>::s_pool._20_4_ = 0;
        dice::bf::ai::BAPVariable<bool>::s_pool._24_4_ = 0;
        dice::bf::ai::BAPVariable<bool>::s_pool._12_4_ = 0;
        dice::bf::ai::BAPVariable<bool>::s_pool._16_4_ = 0;
      }
    }
    if (param_1 == 0) {
      bVar2 = dice::bf::ai::BAPVariable<unsigned_int>::s_pool != 0;
      dice::bf::ai::BAPVariable<unsigned_int>::s_pool =
           dice::bf::ai::BAPVariable<unsigned_int>::s_pool - 1;
      DAT_08775964 = DAT_08775964 + -1 + (uint)bVar2;
      puVar1 = (undefined4 *)dice::bf::ai::BAPVariable<unsigned_int>::s_pool._16_4_;
      if (DAT_08775964 == 0 && dice::bf::ai::BAPVariable<unsigned_int>::s_pool == 0) {
        while (puVar1 != (undefined4 *)0x0) {
          dice::bf::ai::BAPVariable<unsigned_int>::s_pool._16_4_ = *puVar1;
          operator_delete(puVar1);
          puVar1 = (undefined4 *)dice::bf::ai::BAPVariable<unsigned_int>::s_pool._16_4_;
        }
        dice::bf::ai::BAPVariable<unsigned_int>::s_pool._20_4_ = 0;
        dice::bf::ai::BAPVariable<unsigned_int>::s_pool._24_4_ = 0;
        dice::bf::ai::BAPVariable<unsigned_int>::s_pool._12_4_ = 0;
        dice::bf::ai::BAPVariable<unsigned_int>::s_pool._16_4_ = 0;
      }
    }
    if (param_1 == 0) {
      bVar2 = dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>::s_pool != 0;
      dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>::s_pool =
           dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>::s_pool - 1;
      DAT_0877595c = DAT_0877595c + -1 + (uint)bVar2;
      puVar1 = (undefined4 *)dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>::s_pool._16_4_;
      if (DAT_0877595c == 0 && dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>::s_pool == 0) {
        while (puVar1 != (undefined4 *)0x0) {
          dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>::s_pool._16_4_ = *puVar1;
          operator_delete(puVar1);
          puVar1 = (undefined4 *)dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>::s_pool._16_4_;
        }
        dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>::s_pool._20_4_ = 0;
        dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>::s_pool._24_4_ = 0;
        dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>::s_pool._12_4_ = 0;
        dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>::s_pool._16_4_ = 0;
      }
    }
    if (param_1 == 0) {
      std::ios_base::Init::~Init((Init *)&std::__ioinit);
      return;
    }
  }
  return;
}

