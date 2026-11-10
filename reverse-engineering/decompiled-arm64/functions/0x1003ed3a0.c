// rea decompile_all
// name: FUN_1003ed3a0
// address: 0x1003ed3a0
// body: available
// range: 0x1003ed3a0-0x1003ed403 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1003ed3a0(undefined8 param_1,ulong *param_2)

{
  code *pcVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long *unaff_x20;
  long lVar5;
  undefined1 auVar6 [16];
  
  uVar4 = *param_2;
  if ((long)uVar4 < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1003ed400);
    (*pcVar1)();
  }
  lVar5 = *unaff_x20;
  if (uVar4 < *(ulong *)(lVar5 + 0x10)) {
    lVar2 = 0;
    FUN_100344010();
    uVar3 = (ulong)*(byte *)(*(long *)(lVar2 + -8) + 0x50);
    auVar6._8_8_ = lVar5 + (uVar3 + 0x20 & (uVar3 ^ 0xffffffffffffffff)) +
                   *(long *)(*(long *)(lVar2 + -8) + 0x48) * uVar4;
    auVar6._0_8_ = FUN_100003668;
    return auVar6;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1003ed404);
  (*pcVar1)();
}

