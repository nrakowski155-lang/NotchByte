// rea decompile_all
// name: FUN_100016240
// address: 0x100016240
// body: available
// range: 0x100016240-0x100016303 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double FUN_100016240(void)

{
  code *pcVar1;
  char *unaff_x20;
  double dVar2;
  double dVar3;
  long local_80 [4];
  undefined8 local_60;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined2 uStack_38;
  undefined6 local_36;
  undefined2 uStack_30;
  undefined8 uStack_2e;
  
  uStack_48 = *(undefined8 *)(unaff_x20 + 0x18);
  local_50 = *(undefined8 *)(unaff_x20 + 0x10);
  uStack_40 = *(undefined8 *)(unaff_x20 + 0x20);
  uStack_38 = (undefined2)*(undefined8 *)(unaff_x20 + 0x28);
  uStack_2e = *(undefined8 *)(unaff_x20 + 0x32);
  local_36 = (undefined6)*(undefined8 *)(unaff_x20 + 0x2a);
  uStack_30 = (undefined2)((ulong)*(undefined8 *)(unaff_x20 + 0x2a) >> 0x30);
  FUN_100018308(&local_50,FUN_1000152c8);
  FUN_1001874d0(local_80);
  FUN_100018308(&local_50,FUN_1000153a4);
  _swift_bridgeObjectRelease(local_60);
  if (SUB168(SEXT816(local_80[0]) * SEXT816(0x32),8) == local_80[0] * 0x32 >> 0x3f) {
    dVar2 = 2.0;
    if (*unaff_x20 != '\x01') {
      dVar2 = 1.0;
    }
    dVar3 = 0.0;
    if (*unaff_x20 != '\x03') {
      dVar3 = dVar2;
    }
    return ((double)(local_80[0] * 0x32) - *(double *)(unaff_x20 + 8) * dVar3) + -6.0 + -29.0;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x100016304);
  (*pcVar1)();
}

