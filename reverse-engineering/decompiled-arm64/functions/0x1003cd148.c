// rea decompile_all
// name: FUN_1003cd148
// address: 0x1003cd148
// body: available
// range: 0x1003cd148-0x1003cd1d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003cd148(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  code *pcVar3;
  long lVar4;
  long *unaff_x20;
  long lVar5;
  long lVar6;
  long local_60;
  long lStack_58;
  long lStack_50;
  long lStack_48;
  long local_40;
  long lStack_38;
  long lStack_30;
  long lStack_28;
  ushort local_20;
  
  lVar1 = *param_2;
  lVar2 = param_2[1];
  local_20 = *(ushort *)(unaff_x20 + 8);
  lStack_38 = unaff_x20[5];
  local_40 = unaff_x20[4];
  lStack_28 = unaff_x20[7];
  lStack_30 = unaff_x20[6];
  lStack_58 = unaff_x20[1];
  local_60 = *unaff_x20;
  lStack_48 = unaff_x20[3];
  lStack_50 = unaff_x20[2];
  if (local_20 >> 8 == 1) {
    lVar4 = *(long *)(local_60 + 0x10);
  }
  else {
    lVar4 = 1;
  }
  if (-1 < lVar1) {
    if (lVar2 <= lVar4) {
      lVar4 = unaff_x20[4];
      lVar6 = unaff_x20[7];
      lVar5 = unaff_x20[6];
      param_1[7] = unaff_x20[5];
      param_1[6] = lVar4;
      param_1[9] = lVar6;
      param_1[8] = lVar5;
      *(short *)(param_1 + 10) = (short)unaff_x20[8];
      lVar6 = *unaff_x20;
      lVar5 = unaff_x20[3];
      lVar4 = unaff_x20[2];
      param_1[3] = unaff_x20[1];
      param_1[2] = lVar6;
      param_1[5] = lVar5;
      param_1[4] = lVar4;
      *param_1 = lVar1;
      param_1[1] = lVar2;
      FUN_10033c8e8(&local_60,FUN_10033b85c);
      return;
    }
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x1003cd1d8);
    (*pcVar3)();
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1,0x1003cd1d4);
  (*pcVar3)();
}

