// rea decompile_all
// name: FUN_1001135e0
// address: 0x1001135e0
// body: available
// range: 0x1001135e0-0x1001136bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double FUN_1001135e0(void)

{
  undefined8 uVar1;
  code *pcVar2;
  Binding BVar3;
  undefined8 *unaff_x20;
  double dVar4;
  double dVar5;
  double local_50;
  undefined8 local_48;
  
  dVar5 = (double)unaff_x20[5];
  dVar4 = (double)unaff_x20[6];
  if ((*(byte *)(unaff_x20 + 7) & 1) != 0) {
    return dVar5;
  }
  if (0.0 <= dVar5) {
    if (dVar4 <= dVar5) goto LAB_10011362c;
  }
  else {
    dVar5 = 0.0;
    if (0.0 < dVar4) goto LAB_100113694;
LAB_10011362c:
    local_48 = *unaff_x20;
    uVar1 = unaff_x20[1];
    FUN_100043788();
    BVar3.unknown = &DAT_100760650;
    FUN_1000025c4();
    SwiftUI::Binding::get_wrappedValue(BVar3);
    FUN_10001b3f0(&local_48);
    _swift_release(uVar1);
    dVar4 = dVar5;
    if (dVar5 < local_50) {
      dVar4 = local_50;
    }
  }
  if (dVar4 <= dVar5) {
    dVar4 = dVar4 + 1.0;
  }
LAB_100113694:
  if (dVar5 <= dVar4) {
    return dVar5;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x1001136c0);
  (*pcVar2)();
}

