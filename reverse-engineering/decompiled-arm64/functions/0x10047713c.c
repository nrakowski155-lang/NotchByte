// rea decompile_all
// name: FUN_10047713c
// address: 0x10047713c
// body: available
// range: 0x10047713c-0x10047730f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_10047713c(ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  char cVar3;
  code *pcVar4;
  bool bVar5;
  ulong uVar6;
  ulong *unaff_x20;
  
  uVar1 = *unaff_x20;
  uVar2 = unaff_x20[1];
  cVar3 = (char)unaff_x20[2];
  uVar6 = unaff_x20[3];
  if ((unaff_x20[4] & 1) == 0) {
    if ((long)param_1 < 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x1004772d8);
      (*pcVar4)();
    }
    if (cVar3 == '\0') {
      if (param_1 == 0) {
        return uVar1;
      }
      if (param_1 == 1) {
        return uVar2;
      }
    }
    else if (cVar3 == '\x01') {
      if (SBORROW8(uVar2,uVar1)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1004772e4);
        (*pcVar4)();
      }
      if ((long)param_1 < (long)(uVar2 - uVar1)) {
        uVar2 = uVar1 + param_1;
        if (SCARRY8(uVar1,param_1)) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x1004772f0);
          (*pcVar4)();
        }
        if (-1 < (long)uVar2) {
          if (uVar2 < *(ulong *)(uVar6 + 0x10)) {
            return *(ulong *)(uVar6 + uVar2 * 8 + 0x20);
          }
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x1004772f8);
          (*pcVar4)();
        }
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1004772f4);
        (*pcVar4)();
      }
    }
    else if (param_1 < *(ulong *)(uVar6 + 0x10)) {
      return *(ulong *)(uVar6 + param_1 * 8 + 0x20);
    }
    return 0;
  }
  if ((long)param_1 <= (long)unaff_x20[5]) {
    if ((long)param_1 < 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x1004772e0);
      (*pcVar4)();
    }
    if (cVar3 == '\0') {
      if (param_1 != 1) {
        uVar2 = 0;
      }
      if (param_1 != 0) {
        uVar1 = uVar2;
      }
      return -uVar1;
    }
    if (cVar3 == '\x01') {
      if (SBORROW8(uVar2,uVar1)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1004772ec);
        (*pcVar4)();
      }
      if ((long)(uVar2 - uVar1) <= (long)param_1) {
        return 0;
      }
      bVar5 = SCARRY8(uVar1,param_1);
      param_1 = uVar1 + param_1;
      if (bVar5) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x100477300);
        (*pcVar4)();
      }
      if ((long)param_1 < 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x100477308);
        (*pcVar4)();
      }
      if (*(ulong *)(uVar6 + 0x10) <= param_1) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x100477310);
        (*pcVar4)();
      }
    }
    else if (*(ulong *)(uVar6 + 0x10) <= param_1) {
      return 0;
    }
    return -*(long *)(uVar6 + param_1 * 8 + 0x20);
  }
  if ((long)param_1 < 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x1004772dc);
    (*pcVar4)();
  }
  if (cVar3 == '\0') {
    if (param_1 != 1) {
      uVar2 = 0;
    }
    if (param_1 != 0) {
      uVar1 = uVar2;
    }
    return ~uVar1;
  }
  if (cVar3 == '\x01') {
    if (SBORROW8(uVar2,uVar1)) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x1004772e8);
      (*pcVar4)();
    }
    if ((long)(uVar2 - uVar1) <= (long)param_1) {
      return 0xffffffffffffffff;
    }
    bVar5 = SCARRY8(uVar1,param_1);
    param_1 = uVar1 + param_1;
    if (bVar5) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x1004772fc);
      (*pcVar4)();
    }
    if ((long)param_1 < 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x100477304);
      (*pcVar4)();
    }
    if (*(ulong *)(uVar6 + 0x10) <= param_1) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x10047730c);
      (*pcVar4)();
    }
  }
  else if (*(ulong *)(uVar6 + 0x10) <= param_1) {
    return 0xffffffffffffffff;
  }
  return ~*(ulong *)(uVar6 + param_1 * 8 + 0x20);
}

