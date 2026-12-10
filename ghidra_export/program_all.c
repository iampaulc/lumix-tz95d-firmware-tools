// Open Camera Firmware - Full Decompiled Program (03_program.bin)
// Total functions: 7

// === Reset @ 0x00000000 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void Reset(void)

{
  undefined4 unaff_r10;
  bool in_NG;
  undefined4 in_cr10;
  undefined4 in_cr11;
  
  coprocessor_moveto(4,5,0,unaff_r10,in_cr11,in_cr10);
  if (in_NG) {
    software_interrupt(0x74f9a6);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === UndefinedInstruction @ 0x00000004 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void UndefinedInstruction(void)

{
  undefined4 unaff_r10;
  bool in_NG;
  undefined4 in_cr10;
  undefined4 in_cr11;
  
  coprocessor_moveto(4,5,0,unaff_r10,in_cr11,in_cr10);
  if (in_NG) {
    software_interrupt(0x74f9a6);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === SupervisorCall @ 0x00000008 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void SupervisorCall(void)

{
  bool in_NG;
  
  if (in_NG) {
    software_interrupt(0x74f9a6);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === PrefetchAbort @ 0x0000000c (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void PrefetchAbort(void)

{
  bool in_NG;
  
  if (in_NG) {
    software_interrupt(0x74f9a6);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === NotUsed @ 0x00000014 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void NotUsed(undefined4 param_1,int param_2)

{
  bool in_NG;
  bool in_ZR;
  bool in_CY;
  undefined4 in_cr12;
  
  if (!in_NG) {
    software_interrupt(0xa6819e);
  }
  if (!in_CY) {
    coprocessor_load(8,in_cr12,param_2 + -0x338);
  }
  if (!in_CY || in_ZR) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === IRQ @ 0x00000018 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void IRQ(undefined4 param_1,int param_2)

{
  bool in_ZR;
  bool in_CY;
  undefined4 in_cr12;
  
  if (!in_CY) {
    coprocessor_load(8,in_cr12,param_2 + -0x338);
  }
  if (!in_CY || in_ZR) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FIQ @ 0x0000001c (size=8) ===

/* WARNING: Control flow encountered bad instruction data */

void FIQ(void)

{
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


