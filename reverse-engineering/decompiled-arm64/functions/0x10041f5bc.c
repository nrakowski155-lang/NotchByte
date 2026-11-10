// rea decompile_all
// name: FUN_10041f5bc
// address: 0x10041f5bc
// body: available
// range: 0x10041f5bc-0x10041f66b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10041f5bc(undefined8 param_1,Hasher param_2)

{
  long lVar1;
  code *pcVar2;
  long lVar3;
  long unaff_x20;
  ulong uVar4;
  __uint8 *p_Var5;
  long lVar6;
  
  lVar1 = *(long *)(unaff_x20 + 0x10);
  uVar4 = *(ulong *)(unaff_x20 + 0x18) >> 1;
  if (SBORROW8(uVar4,lVar1)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10041f660);
    (*pcVar2)();
  }
  lVar6 = *(long *)(unaff_x20 + 8);
  Swift::Hasher::_combine(uVar4 - lVar1,param_2);
  lVar3 = uVar4 - lVar1;
  if (lVar3 != 0) {
    if ((long)uVar4 < lVar1) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10041f668);
      (*pcVar2)();
    }
    p_Var5 = (__uint8 *)(lVar6 + lVar1);
    do {
      Swift::Hasher::_combine(*p_Var5,param_2);
      lVar3 = lVar3 + -1;
      p_Var5 = p_Var5 + 1;
    } while (lVar3 != 0);
  }
  lVar1 = *(long *)(unaff_x20 + 0x30);
  uVar4 = *(ulong *)(unaff_x20 + 0x38) >> 1;
  if (!SBORROW8(uVar4,lVar1)) {
    lVar6 = *(long *)(unaff_x20 + 0x28);
    Swift::Hasher::_combine(uVar4 - lVar1,param_2);
    lVar3 = uVar4 - lVar1;
    if (lVar3 != 0) {
      if ((long)uVar4 < lVar1) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10041f66c);
        (*pcVar2)();
      }
      p_Var5 = (__uint8 *)(lVar6 + lVar1);
      do {
        Swift::Hasher::_combine(*p_Var5,param_2);
        lVar3 = lVar3 + -1;
        p_Var5 = p_Var5 + 1;
      } while (lVar3 != 0);
    }
    return;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x10041f664);
  (*pcVar2)();
}

