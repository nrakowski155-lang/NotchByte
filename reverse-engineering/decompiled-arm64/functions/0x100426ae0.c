// rea decompile_all
// name: FUN_100426ae0
// address: 0x100426ae0
// body: available
// range: 0x100426ae0-0x100426c23 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100426ae0(long *param_1,Date param_2)

{
  long lVar1;
  code *pcVar2;
  undefined1 uVar3;
  long unaff_x21;
  double dVar4;
  undefined1 local_130;
  undefined7 uStack_12f;
  long lStack_128;
  long lStack_120;
  long lStack_118;
  long local_110;
  long lStack_108;
  long local_100;
  long lStack_f8;
  long lStack_f0;
  long lStack_e8;
  long local_e0;
  long lStack_d8;
  long lStack_d0;
  long lStack_c8;
  long local_c0;
  long lStack_b8;
  long local_b0;
  long lStack_98;
  long lStack_90;
  long lStack_88;
  long local_80;
  long lStack_78;
  long local_70;
  long lStack_68;
  long lStack_60;
  long lStack_58;
  long local_50;
  
  dVar4 = Foundation::Date::get_timeIntervalSince1970(param_2);
  dVar4 = (double)(long)dVar4;
  if (0x7fefffffffffffff < (ulong)ABS(dVar4)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x100426c1c);
    (*pcVar2)();
  }
  if (-9.223372036854778e+18 < dVar4) {
    if (9.223372036854776e+18 <= dVar4) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100426c24);
      (*pcVar2)();
    }
    FUN_100427018(&local_130,(long)dVar4);
    lVar1 = CONCAT71(uStack_12f,local_130);
    if (lVar1 - 0x79eU < 100) {
      lStack_98 = lStack_128;
      lStack_88 = lStack_118;
      lStack_90 = lStack_120;
      lStack_78 = lStack_108;
      local_80 = local_110;
      FUN_10044f9dc();
      if (unaff_x21 != 0) {
        return;
      }
      uVar3 = 0;
      local_100 = lVar1;
    }
    else {
      FUN_100279668(&local_100,0,lVar1,lStack_128,lStack_120,lStack_118,local_110,lStack_108);
      if (unaff_x21 != 0) {
        return;
      }
      lStack_68 = lStack_c8;
      local_70 = lStack_d0;
      lStack_58 = lStack_b8;
      lStack_60 = local_c0;
      local_50 = local_b0;
      uVar3 = 1;
      local_110 = local_e0;
      lStack_108 = lStack_d8;
      lStack_120 = lStack_f0;
      lStack_118 = lStack_e8;
      lStack_128 = lStack_f8;
    }
    param_1[1] = lStack_128;
    *param_1 = local_100;
    param_1[3] = lStack_118;
    param_1[2] = lStack_120;
    param_1[5] = lStack_108;
    param_1[4] = local_110;
    param_1[7] = lStack_68;
    param_1[6] = local_70;
    param_1[9] = lStack_58;
    param_1[8] = lStack_60;
    param_1[10] = local_50;
    *(undefined1 *)(param_1 + 0xb) = uVar3;
    return;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x100426c20);
  (*pcVar2)();
}

