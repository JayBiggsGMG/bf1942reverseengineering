// Original: cpu_Has_MMX
// Cleaned: Has::MMX
// Address: 0x0841FEB0


/* dice::ref2::io::System::cpu_Has_MMX() */

uint dice::ref2::io::System::cpu_Has_MMX(void)

{
  return m_CPU_Features >> 0x17 & 1;
}

