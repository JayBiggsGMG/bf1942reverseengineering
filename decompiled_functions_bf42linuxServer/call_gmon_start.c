// Original: call_gmon_start
// Cleaned: gmon::start
// Address: 0x08052AD4


void call_gmon_start(void)

{
  if (PTR___gmon_start___087123cc != (undefined *)0x0) {
    (*(code *)PTR___gmon_start___087123cc)();
  }
  return;
}

