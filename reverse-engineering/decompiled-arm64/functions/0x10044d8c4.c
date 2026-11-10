// rea decompile_all
// name: FUN_10044d8c4
// address: 0x10044d8c4
// body: available
// range: 0x10044d8c4-0x10044d947 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10044d8c4(uint param_1)

{
  ulong uVar1;
  byte bVar2;
  code *pcVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  uint uVar7;
  long unaff_x20;
  undefined1 auVar8 [16];
  
  uVar1 = *(ulong *)(unaff_x20 + 0x10);
  uVar6 = *(ulong *)(unaff_x20 + 0x18) >> 1;
  if (uVar1 != uVar6) {
    if ((long)uVar6 <= (long)uVar1) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x10044d948);
      (*pcVar3)();
    }
    bVar2 = *(byte *)(*(long *)(unaff_x20 + 8) + uVar1);
    *(ulong *)(unaff_x20 + 0x10) = uVar1 + 1;
    FUN_10042eb98();
    if ((((param_1 >> 8 & 1) == 0) && (uVar7 = (uint)bVar2, 0xfffffff5 < uVar7 - 0x3a)) &&
       (0xfffffff5 < (param_1 & 0xff) - 0x3a)) {
      uVar5 = 0;
      lVar4 = (ulong)uVar7 * 10 + (ulong)(param_1 & 0xff) + -0x210;
      goto LAB_10044d920;
    }
  }
  lVar4 = 0;
  uVar5 = 1;
LAB_10044d920:
  auVar8._8_8_ = uVar5;
  auVar8._0_8_ = lVar4;
  return auVar8;
}

